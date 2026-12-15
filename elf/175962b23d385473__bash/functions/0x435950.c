// 功能：设置 pipestatus_array。
// rea decompile_all
// name: set_pipestatus_array
// address: 0x435950
// body: available
// range: 0x435950-0x435ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_pipestatus_array(int *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_10 [16];
  
  lVar2 = find_variable("PIPESTATUS");
  if (lVar2 == 0) {
    lVar2 = make_new_array_variable("PIPESTATUS");
  }
  if ((*(uint *)(lVar2 + 0x28) >> 2 & 1) != 0) {
    lVar2 = *(long *)(lVar2 + 8);
    if ((lVar2 == 0) || (iVar1 = *(int *)(lVar2 + 0x10), iVar1 == 0)) {
      for (lVar5 = 0; (int)lVar5 < param_2; lVar5 = lVar5 + 1) {
        uVar3 = inttostr((long)param_1[lVar5],auStack_10,0xc);
        array_insert(lVar2,lVar5,uVar3);
      }
    }
    else {
      if (iVar1 == param_2) {
        if (param_2 == 1) {
          lVar2 = *(long *)(*(long *)(lVar2 + 0x18) + 0x10);
          free(*(void **)(lVar2 + 8));
          uVar3 = itos((long)*param_1);
          *(undefined8 *)(lVar2 + 8) = uVar3;
          return;
        }
      }
      else if (param_2 < iVar1) {
        array_flush(lVar2);
        for (lVar5 = 0; param_1[lVar5] != -1; lVar5 = lVar5 + 1) {
          uVar3 = inttostr((long)param_1[lVar5],auStack_10,0xc);
          array_insert(lVar2,lVar5,uVar3);
        }
        return;
      }
      lVar6 = *(long *)(lVar2 + 0x18);
      for (lVar5 = 0; lVar4 = (long)(int)lVar5, (int)lVar5 < *(int *)(lVar2 + 0x10);
          lVar5 = lVar5 + 1) {
        lVar6 = *(long *)(lVar6 + 0x10);
        free(*(void **)(lVar6 + 8));
        uVar3 = itos((long)param_1[lVar5]);
        *(undefined8 *)(lVar6 + 8) = uVar3;
      }
      for (; (int)lVar4 < param_2; lVar4 = lVar4 + 1) {
        uVar3 = inttostr((long)param_1[lVar4],auStack_10,0xc);
        array_insert(lVar2,lVar4,uVar3);
      }
    }
  }
  return;
}

