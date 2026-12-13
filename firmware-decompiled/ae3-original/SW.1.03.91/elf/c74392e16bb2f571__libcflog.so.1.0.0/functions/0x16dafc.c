// 功能：功能未能确认；可见对 count 的调用。
// rea decompile_all
// name: std::chrono::operator%
// address: 0x16dafc
// body: available
// range: 0x16dafc-0x16db57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::chrono::duration<std::chrono::__common_rep_type<long,
   std::enable_if<!std::chrono::__is_duration<int>::value, int>::type,
   std::is_convertible<std::enable_if<!std::chrono::__is_duration<int>::value, int>::type const&,
   std::common_type<long, std::enable_if<!std::chrono::__is_duration<int>::value,
   int>::type>::type>::value>::type, std::ratio<1l, 1000l> >
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long, std::ratio<1l, 1000l> > const&,
   int const&) */

undefined8 std::chrono::operator%(duration_conflict *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)param_1;
  local_10 = duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_8);
  lVar2 = (long)*param_2;
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = local_10 / lVar2;
  }
  local_10 = local_10 - lVar1 * lVar2;
  duration<long,std::ratio<1l,1000l>>::duration<long,void>
            ((duration<long,std::ratio<1l,1000l>> *)&local_18,&local_10);
  return local_18;
}

