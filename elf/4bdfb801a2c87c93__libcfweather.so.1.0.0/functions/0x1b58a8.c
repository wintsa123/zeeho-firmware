// 功能：optional：执行赋值操作。
// rea decompile_all
// name: std::optional<mmi::weather::LocationInfo>::operator=
// address: 0x1b58a8
// body: available
// range: 0x1b58a8-0x1b5927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__and_<std::__not_<std::is_same<std::optional<mmi::weather::LocationInfo>,
   std::decay<mmi::weather::LocationInfo>::type> >,
   std::is_constructible<mmi::weather::LocationInfo, mmi::weather::LocationInfo>,
   std::__not_<std::__and_<std::is_scalar<mmi::weather::LocationInfo>,
   std::is_same<mmi::weather::LocationInfo, std::decay<mmi::weather::LocationInfo>::type> > >,
   std::is_assignable<mmi::weather::LocationInfo&, mmi::weather::LocationInfo> >::value,
   std::optional<mmi::weather::LocationInfo>&>::type
   std::optional<mmi::weather::LocationInfo>::TEMPNAMEPLACEHOLDERVALUE(mmi::weather::LocationInfo&&)
    */

optional<mmi::weather::LocationInfo> * __thiscall
std::optional<mmi::weather::LocationInfo>::operator=
          (optional<mmi::weather::LocationInfo> *this,LocationInfo *param_1)

{
  undefined8 uVar1;
  char cVar2;
  LocationInfo *pLVar3;
  undefined8 *puVar4;
  
  cVar2 = _Optional_base<mmi::weather::LocationInfo>::_M_is_engaged
                    ((_Optional_base<mmi::weather::LocationInfo> *)this);
  if (cVar2 == '\0') {
    pLVar3 = forward<mmi::weather::LocationInfo>((type *)param_1);
    _Optional_base<mmi::weather::LocationInfo>::_M_construct<mmi::weather::LocationInfo>
              ((_Optional_base<mmi::weather::LocationInfo> *)this,pLVar3);
  }
  else {
    pLVar3 = forward<mmi::weather::LocationInfo>((type *)param_1);
    puVar4 = (undefined8 *)
             _Optional_base<mmi::weather::LocationInfo>::_M_get
                       ((_Optional_base<mmi::weather::LocationInfo> *)this);
    uVar1 = *(undefined8 *)(pLVar3 + 8);
    *puVar4 = *(undefined8 *)pLVar3;
    puVar4[1] = uVar1;
    puVar4[2] = *(undefined8 *)(pLVar3 + 0x10);
  }
  return this;
}

