// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_aux_pm_state 的调用。
// rea decompile_all
// name: FUN_001372a0
// address: 0x1372a0
// body: available
// range: 0x1372a0-0x13730b inclusive
// range: 0x137310-0x137393 inclusive
// range: 0x137398-0x1373c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001372a0(long param_1,int param_2,ulong param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  
  _mcount();
  iVar1 = FUN_00136928(param_2,param_4);
  if (param_3 == 0) goto LAB_001372e4;
  uVar2 = FUN_001369d8(param_1,param_2,0x40);
  if (param_4 == 0x80) {
    uVar2 = uVar2 | param_3;
LAB_00137330:
    if ((*(int *)(param_1 + 0x2ac8) < 0) &&
       (__kbase_tlstream_aux_pm_state(*(long *)(param_1 + 0x2ad0) + 0x40140,param_2,uVar2),
       param_4 == 0xc0)) goto LAB_00137374;
  }
  else {
    if (param_4 != 0xc0) goto LAB_00137330;
    if (*(int *)(param_1 + 0x2ac8) < 0) {
      __kbase_tlstream_aux_pm_state
                (*(long *)(param_1 + 0x2ad0) + 0x40140,param_2,
                 uVar2 & (param_3 ^ 0xffffffffffffffff));
    }
LAB_00137374:
    if ((param_2 == 0x120) && (*(char *)(param_1 + 0x2f60) != '\0')) {
      FUN_001371e0(param_1);
    }
  }
  if ((int)param_3 != 0) {
    kbase_reg_write(param_1,iVar1,param_3 & 0xffffffff);
  }
LAB_001372e4:
  if (param_3 >> 0x20 != 0) {
    kbase_reg_write(param_1,iVar1 + 4,param_3 >> 0x20);
  }
  return;
}

