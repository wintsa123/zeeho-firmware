// 功能：功能未能确认；可见对 wios::setstate、operator_new__ 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x233c80
// body: available
// range: 0x233c80-0x233da3 inclusive
// range: 0x233e48-0x233e53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char const*) */

wostream * std::operator<<(wostream *param_1,char *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  void *pvVar3;
  undefined1 auStack_28 [16];
  wchar_t *local_18;
  ulong local_10;
  ulong local_8;
  
  if (param_2 == (char *)0x0) {
    wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),1);
  }
  else {
    local_10 = FUN_001cd9e4(param_2);
    if (local_10 < 0x1fffffffffffffff) {
                    /* try { // try from 00233cec to 00233cf7 has its CatchHandler @ 00233dc0 */
      pvVar3 = operator_new__(local_10 << 2);
    }
    else {
      pvVar3 = (void *)__cxa_throw_bad_array_new_length();
    }
    FUN_00235154(auStack_28,pvVar3);
    local_18 = (wchar_t *)FUN_002351ac(auStack_28);
    for (local_8 = 0; local_8 < local_10; local_8 = local_8 + 1) {
      pwVar1 = local_18 + local_8;
                    /* try { // try from 00233d68 to 00233d93 has its CatchHandler @ 00233da4 */
      wVar2 = wios::widen((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),param_2[local_8]);
      *pwVar1 = wVar2;
    }
    __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,local_18,local_10);
    FUN_00235178(auStack_28);
  }
  return param_1;
}

