// 功能：功能未能确认；可见对 hash_create、xmalloc 的调用。
// rea decompile_all
// name: hash_copy
// address: 0x44abb0
// body: available
// range: 0x44abb0-0x44acdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * hash_copy(long *param_1,code *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *unaff_x27;
  long lVar10;
  
  plVar2 = (long *)0x0;
  if (param_1 != (long *)0x0) {
    plVar2 = (long *)hash_create((int)param_1[1]);
    for (lVar9 = 0; (int)lVar9 < (int)param_1[1]; lVar9 = lVar9 + 1) {
      lVar10 = *plVar2;
      plVar7 = *(long **)(*param_1 + lVar9 * 8);
      puVar8 = (undefined8 *)0x0;
      if (plVar7 != (long *)0x0) {
        puVar6 = (undefined8 *)0x0;
        while( true ) {
          if (puVar6 == (undefined8 *)0x0) {
            puVar3 = (undefined8 *)xmalloc(0x20);
            puVar8 = puVar3;
          }
          else {
            puVar3 = (undefined8 *)xmalloc(0x20);
            *puVar6 = puVar3;
            puVar8 = unaff_x27;
          }
          sVar4 = strlen((char *)plVar7[1]);
          pcVar5 = (char *)xmalloc(sVar4 + 1);
          pcVar5 = strcpy(pcVar5,(char *)plVar7[1]);
          puVar3[1] = pcVar5;
          pcVar5 = (char *)0x0;
          if ((char *)plVar7[2] != (char *)0x0) {
            if (param_2 == (code *)0x0) {
              sVar4 = strlen((char *)plVar7[2]);
              pcVar5 = (char *)xmalloc(sVar4 + 1);
              pcVar5 = strcpy(pcVar5,(char *)plVar7[2]);
            }
            else {
              pcVar5 = (char *)(*param_2)();
            }
          }
          puVar3[2] = pcVar5;
          *(int *)(puVar3 + 3) = (int)plVar7[3];
          uVar1 = *(undefined4 *)((long)plVar7 + 0x1c);
          *puVar3 = 0;
          *(undefined4 *)((long)puVar3 + 0x1c) = uVar1;
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) break;
          puVar6 = puVar3;
          unaff_x27 = puVar8;
        }
      }
      *(undefined8 **)(lVar10 + lVar9 * 8) = puVar8;
    }
    *(undefined4 *)((long)plVar2 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
  }
  return plVar2;
}

