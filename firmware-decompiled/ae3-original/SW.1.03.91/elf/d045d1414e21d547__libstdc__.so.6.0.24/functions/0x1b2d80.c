// 功能：功能未能确认；可见对 complex、wios::setstate 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1b2d80
// body: available
// range: 0x1b2d80-0x1b2f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::complex<long double>&) */

wistream * std::operator>>(wistream *param_1,complex *param_2)

{
  wistream *pwVar1;
  void *pvVar2;
  long *plVar3;
  wchar_t local_44;
  longdouble local_40 [2];
  longdouble local_30 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_44 = L'\0';
  operator>>(param_1,&local_44);
  if (local_44 == L'(') {
    pwVar1 = (wistream *)wistream::operator>>(param_1,local_30);
    operator>>(pwVar1,&local_44);
    if (local_44 == L',') {
      pwVar1 = (wistream *)wistream::operator>>(param_1,local_40);
      operator>>(pwVar1,&local_44);
      if (local_44 == L')') {
        complex<long_double>::complex((complex<long_double> *)&local_20,local_30[0],local_40[0]);
        *(undefined8 *)(param_2 + 8) = uStack_18;
        *(undefined8 *)param_2 = local_20;
        *(undefined8 *)(param_2 + 0x18) = uStack_8;
        *(undefined8 *)(param_2 + 0x10) = local_10;
      }
      else {
        wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),4);
      }
    }
    else if (local_44 == L')') {
      complex<long_double>::operator=((complex<long_double> *)param_2,local_30[0]);
    }
    else {
      wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),4);
    }
  }
  else {
    pvVar2 = wios::operator_cast_to_void_((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    if (pvVar2 != (void *)0x0) {
      wistream::putback(param_1,local_44);
      plVar3 = (long *)wistream::operator>>(param_1,local_30);
      pvVar2 = wios::operator_cast_to_void_((wios *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      if (pvVar2 == (void *)0x0) {
        wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),4);
      }
      else {
        complex<long_double>::operator=((complex<long_double> *)param_2,local_30[0]);
      }
    }
  }
  return param_1;
}

