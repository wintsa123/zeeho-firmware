// 功能：功能未能确认；可见对 lseek64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012eaf4
// address: 0x12eaf4
// body: available
// range: 0x12eaf4-0x12ebef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012eaf4(long param_1,long param_2,int param_3)

{
  int __fd;
  long lVar1;
  int *piVar2;
  __off64_t _Var3;
  int __whence;
  
  if (*(int *)(param_1 + 0x3140) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0012eb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = (**(code **)(param_1 + 0x3150))(param_2,param_3,*(undefined8 *)(param_1 + 0x3170));
    return lVar1;
  }
  lVar1 = FUN_0012ea78();
  if (param_3 == 1) {
    param_2 = lVar1 + param_2;
LAB_0012eb5c:
    if (param_2 == lVar1) goto LAB_0012eb90;
    __whence = 0;
    __fd = *(int *)(param_1 + 0x1210);
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 0) {
        FUN_0012b2d0(param_1,"psf_fseek : whence is %d *****.\n",param_3);
        return 0;
      }
      param_2 = param_2 + *(long *)(param_1 + 0x3020);
      goto LAB_0012eb5c;
    }
    __fd = *(int *)(param_1 + 0x1210);
    if (*(int *)(param_1 + 0x121c) != 0x20) {
      _Var3 = lseek64(__fd,0,2);
      param_2 = _Var3 + param_2;
      goto LAB_0012eb5c;
    }
    __whence = 2;
  }
  lVar1 = lseek64(__fd,param_2,__whence);
LAB_0012eb90:
  if (lVar1 < 0) {
    piVar2 = __errno_location();
    FUN_0012e484(param_1,*piVar2);
  }
  return lVar1 - *(long *)(param_1 + 0x3020);
}

