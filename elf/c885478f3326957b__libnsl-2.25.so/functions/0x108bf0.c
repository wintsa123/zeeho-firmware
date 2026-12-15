// 功能：功能未能确认；可见对 __nisbind_create、__nisbind_connect 的调用。
// rea decompile_all
// name: FUN_00108bf0
// address: 0x108bf0
// body: available
// range: 0x108bf0-0x108cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108bf0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,
                undefined8 param_9)

{
  int iVar1;
  undefined1 auStack_48 [72];
  
  if ((param_8 & 0x20) != 0) {
    param_2 = 1;
  }
  iVar1 = __nisbind_create(auStack_48,param_1,param_2,0xffffffff,0xffffffff,param_8);
  if (iVar1 == 0) {
    while (iVar1 = __nisbind_connect(auStack_48), iVar1 != 0) {
      iVar1 = __nisbind_next(auStack_48);
      if (iVar1 != 0) {
        return 5;
      }
    }
    iVar1 = FUN_00108a08(auStack_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    __nisbind_destroy(auStack_48);
  }
  return iVar1;
}

