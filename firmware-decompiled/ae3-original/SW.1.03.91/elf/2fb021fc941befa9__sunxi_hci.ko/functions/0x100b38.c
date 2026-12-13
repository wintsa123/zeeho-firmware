// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00100b38
// address: 0x100b38
// body: available
// range: 0x100b38-0x100c33 inclusive
// range: 0x100c38-0x100d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100b38(int *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  _mcount();
  mutex_lock(&DAT_00102fd8);
  if (*param_1 == 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 0x10) + 0x420) =
         *(uint *)(*(long *)(param_1 + 0x10) + 0x420) & 0xfffffffe;
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 0xe) + 0x818) =
       *(uint *)(*(long *)(param_1 + 0xe) + 0x818) ^
       (*(uint *)(*(long *)(param_1 + 0xe) + 0x818) ^ 2) & 3;
  lVar2 = *(long *)(param_1 + 0x3e);
  if (((lVar2 == 0) || (*(long *)(param_1 + 0x42) == 0)) || (param_1[0x52] != 0)) {
    printk(&DAT_00102530,param_1 + 2,lVar2,*(long *)(param_1 + 0x42),param_1[0x52],
           *(undefined8 *)(param_1 + 0x40));
    goto LAB_00100bf4;
  }
  param_1[0x52] = 1;
  iVar1 = clk_prepare(lVar2);
  if (iVar1 == 0) {
    iVar1 = clk_enable(lVar2);
    if (iVar1 != 0) {
      clk_unprepare(lVar2);
      goto LAB_00100bc0;
    }
  }
  else {
LAB_00100bc0:
    printk(&DAT_00102570,param_1 + 2);
  }
  __const_udelay(0xa7c6);
  if (param_1[0x71] == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x42);
    iVar1 = clk_prepare(uVar3);
    if (iVar1 == 0) {
      iVar1 = clk_enable(uVar3);
      if (iVar1 == 0) goto LAB_00100bec;
      clk_unprepare(uVar3);
    }
    printk(&DAT_00102660,param_1 + 2);
  }
  else if ((param_1[0x7c] == 0) || (param_1[0x7d] != 0)) {
    uVar3 = *(undefined8 *)(param_1 + 0x46);
    iVar1 = clk_prepare(uVar3);
    if (iVar1 == 0) {
      iVar1 = clk_enable(uVar3);
      if (iVar1 != 0) {
        clk_unprepare(uVar3);
        goto LAB_00100c48;
      }
    }
    else {
LAB_00100c48:
      printk(&DAT_001025a8,param_1 + 2);
    }
    uVar3 = *(undefined8 *)(param_1 + 0x48);
    iVar1 = clk_prepare(uVar3);
    if (iVar1 == 0) {
      iVar1 = clk_enable(uVar3);
      if (iVar1 != 0) {
        clk_unprepare(uVar3);
        goto LAB_00100c64;
      }
    }
    else {
LAB_00100c64:
      printk(&DAT_001025e0,param_1 + 2);
    }
    uVar3 = *(undefined8 *)(param_1 + 0x44);
    iVar1 = clk_prepare(uVar3);
    if (iVar1 == 0) {
      iVar1 = clk_enable(uVar3);
      if (iVar1 == 0) goto LAB_00100bec;
      clk_unprepare(uVar3);
    }
    printk(&DAT_00102620,param_1 + 2);
  }
LAB_00100bec:
  __const_udelay(0xa7c6);
LAB_00100bf4:
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 0xe) + 0x810) =
       *(uint *)(*(long *)(param_1 + 0xe) + 0x810) & 0xfffffff7;
  mutex_unlock(&DAT_00102fd8);
  return 0;
}

