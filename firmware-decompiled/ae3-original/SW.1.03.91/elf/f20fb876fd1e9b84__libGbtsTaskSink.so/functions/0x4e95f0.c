// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkDestroy 的调用。
// rea decompile_all
// name: FUN_004e95f0
// address: 0x4e95f0
// body: available
// range: 0x4e95f0-0x4e970b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004e95f0(long param_1,byte param_2,undefined1 param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  long *plVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  bVar3 = *(byte *)(param_1 + 0x6a);
  plVar2 = *(long **)(param_1 + 0x40);
  plVar4 = (long *)(param_1 + 0x40);
  do {
    plVar1 = plVar2;
    if (plVar1 == (long *)0x0) {
      plVar1 = (long *)CsrPmemAlloc(0x20);
      plVar1[2] = 0;
      plVar1[3] = 0;
      *plVar1 = 0;
      plVar1[1] = 0;
      *(byte *)((long)plVar1 + 0x15) = bVar3;
      *(undefined2 *)(plVar1 + 2) = 1;
      *plVar4 = (long)plVar1;
      if (param_2 == bVar3) {
LAB_004e9650:
        if (*(byte *)((long)plVar1 + 0x15) == param_2) {
          CsrMblkDestroy(plVar1[1]);
          plVar1[1] = param_4;
          *(undefined1 *)((long)plVar1 + 0x14) = param_3;
          *(undefined2 *)(plVar1 + 2) = 4;
          if (*plVar1 == 0) {
            *(byte *)(param_1 + 0x6b) = param_2;
          }
          else {
            for (plVar2 = *(long **)(param_1 + 0x40); plVar2 != plVar1; plVar2 = (long *)*plVar2) {
              if ((short)plVar2[2] == 2) {
                *(undefined2 *)(plVar2 + 2) = 1;
                uVar5 = 1;
              }
            }
          }
        }
        return uVar5;
      }
      uVar5 = 1;
    }
    else if (bVar3 == param_2) goto LAB_004e9650;
    bVar3 = bVar3 + 1 & 0x3f;
    plVar2 = (long *)*plVar1;
    plVar4 = plVar1;
  } while( true );
}

