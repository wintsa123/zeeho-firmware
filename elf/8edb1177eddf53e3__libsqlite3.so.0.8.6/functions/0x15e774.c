// 功能：功能未能确认；函数体调用了 FUN_001299f4、FUN_0015e734。
// rea decompile_all
// name: FUN_0015e774
// address: 0x15e774
// body: available
// range: 0x15e774-0x15e867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015e774(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x10) != '\x02')) {
    return 0;
  }
  plVar5 = *(long **)(param_1 + 8);
  FUN_001299f4();
  if ((param_2 != 2) || (iVar3 = FUN_0015e734(plVar5[2],0,0), iVar3 == 0)) {
    lVar4 = *plVar5;
    iVar1 = *(int *)(lVar4 + 0x2c);
    if (iVar1 == 0) {
      if ((param_3 < *(int *)(lVar4 + 0x80)) &&
         (iVar3 = FUN_001589d4(lVar4,param_2,param_3), iVar3 != 0)) goto LAB_0015e7e0;
      if ((param_3 < 0) && ((*(ushort *)((long)plVar5 + 0x26) >> 4 & 1) != 0)) {
        *(undefined4 *)((long)plVar5 + 0x3c) = 0;
      }
      if (*(int *)((long)plVar5 + 0x3c) == 0) {
        iVar1 = FUN_0015a864(plVar5);
      }
      uVar2 = FUN_0011349c(*(long *)(plVar5[3] + 0x50) + 0x1c);
      *(undefined4 *)((long)plVar5 + 0x3c) = uVar2;
    }
    iVar3 = iVar1;
  }
LAB_0015e7e0:
  FUN_0011d968(param_1);
  return iVar3;
}

