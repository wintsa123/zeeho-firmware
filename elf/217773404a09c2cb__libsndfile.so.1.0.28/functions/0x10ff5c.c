// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_0010ff5c
// address: 0x10ff5c
// body: available
// range: 0x10ff5c-0x1100c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ff5c(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  
  if (0 < *(long *)(param_1 + 0x2fa8)) {
    return 0;
  }
  lVar4 = FUN_0012ea78();
  uVar2 = (*(uint *)(param_1 + 0x2fc8) & 0xffff) - 2;
  if ((uVar2 < 0x10) && (iVar3 = *(int *)(&DAT_00143a10 + (ulong)uVar2 * 4), iVar3 != 0)) {
    **(undefined1 **)(param_1 + 0x2d38) = 0;
    *(undefined8 *)(param_1 + 0x2d40) = 0;
    if (*(int *)(param_1 + 0x2fa0) == 0) {
      FUN_0012eaf4(param_1,0,0);
    }
    if (*(int *)(param_1 + 0x2f8c) == 0x10000000) {
      FUN_0012bc80((double)*(int *)(param_1 + 0x2fc0),param_1,&DAT_00143a5b,0x3a364);
      puVar5 = &DAT_00143a5f;
      uVar1 = *(undefined4 *)(param_1 + 0x2fc4);
    }
    else {
      if (*(int *)(param_1 + 0x2f8c) != 0x20000000) goto LAB_001100c0;
      FUN_0012bc80((double)*(int *)(param_1 + 0x2fc0),param_1,&DAT_00143a57,0x2a364);
      uVar1 = *(undefined4 *)(param_1 + 0x2fc4);
      puVar5 = &DAT_0014277a;
    }
    FUN_0012bc80(param_1,puVar5,uVar1,iVar3);
    FUN_0012bc80(param_1,&DAT_00146904,0x400 - *(long *)(param_1 + 0x2d40));
    FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
    iVar3 = *(int *)(param_1 + 0x2f88);
    if (iVar3 == 0) {
      if (0 < lVar4) {
        FUN_0012eaf4(param_1,lVar4,0);
      }
      iVar3 = *(int *)(param_1 + 0x2f88);
    }
  }
  else {
LAB_001100c0:
    iVar3 = 1;
  }
  return iVar3;
}

