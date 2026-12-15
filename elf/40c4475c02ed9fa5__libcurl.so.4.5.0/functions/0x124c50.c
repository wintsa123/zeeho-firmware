// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 0x260 处的操作。
// rea decompile_all
// name: FUN_00124c50
// address: 0x124c50
// body: available
// range: 0x124c50-0x124d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124c50(long param_1,int param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  lVar4 = (long)(int)param_3;
  lVar1 = param_1 + lVar4 * 4;
  iVar2 = *(int *)(lVar1 + 0x260);
  *(undefined4 *)(lVar1 + 0x260) = 0xffffffff;
  if (param_2 == 0) {
    lVar1 = param_1 + lVar4 * 8;
    lVar5 = *(long *)(lVar1 + 0x78);
    if (lVar5 == 0) {
      lVar5 = *(long *)(param_1 + 0x78);
      if (lVar5 == 0) goto LAB_00124c84;
      iVar6 = 10;
      if (*(int *)(lVar5 + 4) != 2) {
        iVar6 = 2;
      }
    }
    else {
      iVar6 = *(int *)(lVar5 + 4);
    }
    for (lVar5 = *(long *)(lVar5 + 0x28); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x28)) {
      if (*(long *)(param_1 + (long)(int)(param_3 ^ 1) * 8 + 0x78) != 0) {
        while (*(int *)(lVar5 + 4) != iVar6) {
          lVar5 = *(long *)(lVar5 + 0x28);
          if (lVar5 == 0) goto LAB_00124c84;
        }
      }
      iVar3 = FUN_00124610(param_1,lVar5,param_1 + (lVar4 + 0x98) * 4);
      if (iVar3 != 7) {
        *(long *)(lVar1 + 0x78) = lVar5;
        goto LAB_00124c88;
      }
    }
  }
LAB_00124c84:
  iVar3 = 7;
LAB_00124c88:
  if (iVar2 != -1) {
    FUN_00124464(param_1,iVar2);
  }
  return iVar3;
}

