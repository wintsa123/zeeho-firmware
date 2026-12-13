// 功能：功能未能确认；可见对 _mcount、regulator_enable 的调用。
// rea decompile_all
// name: FUN_001003a0
// address: 0x1003a0
// body: available
// range: 0x1003a0-0x10040b inclusive
// range: 0x100410-0x100443 inclusive
// range: 0x100448-0x10046b inclusive
// range: 0x100470-0x10049b inclusive
// range: 0x1004a0-0x1004e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001003a0(long param_1,int param_2)

{
  int iVar1;
  
  _mcount();
  if (param_2 != 0) {
    suspend_condition = 1;
  }
  *(char *)(param_1 + 0x1a0) = (char)param_2;
  if ((*(long *)(param_1 + 0x160) == 0) || (*(long *)(param_1 + 0x178) == 0)) {
    if ((*(int *)(param_1 + 0x1c4) != 0) && (*(long *)(param_1 + 0x1c8) != 0)) goto LAB_00100478;
LAB_00100458:
    if (param_2 != 0) {
LAB_001003f4:
      iVar1 = regulator_enable(*(undefined8 *)(param_1 + 0x1a8));
      if (iVar1 != 0) {
        printk(&DAT_001024b0,param_1 + 8);
      }
      return;
    }
    iVar1 = regulator_disable(*(undefined8 *)(param_1 + 0x1a8));
  }
  else {
    if (param_2 == 0) {
      iVar1 = regulator_disable();
      if (iVar1 < 0) {
        printk("%s: regulator_disable fail\n",param_1 + 8);
      }
      if ((*(int *)(param_1 + 0x1c4) != 0) && (*(long *)(param_1 + 0x1c8) != 0)) goto LAB_00100478;
    }
    else {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        printk("%s: regulator_enable fail\n",param_1 + 8);
      }
      if ((*(int *)(param_1 + 0x1c4) == 0) || (*(long *)(param_1 + 0x1c8) == 0)) goto LAB_001003f4;
LAB_00100478:
      if (*(long *)(param_1 + 0x1d0) == 0) goto LAB_00100458;
      if (param_2 != 0) {
        iVar1 = regulator_enable();
        if (iVar1 < 0) {
          printk("%s: hsic_regulator_enable fail\n",param_1 + 8);
        }
        goto LAB_001003f4;
      }
      iVar1 = regulator_disable();
      if (iVar1 < 0) {
        printk("%s: hsic_regulator_disable fail\n",param_1 + 8);
      }
    }
    iVar1 = regulator_disable(*(undefined8 *)(param_1 + 0x1a8));
  }
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_001024d8,param_1 + 8);
  return;
}

