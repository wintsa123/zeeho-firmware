// 功能：iter_impl：比较两个值是否相等。
// rea decompile_all
// name: nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::operator==
// address: 0x1bdb38
// body: available
// range: 0x1bdb38-0x1bdc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bdc10 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bdc3c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::iter_impl<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::TEMPNAMEPLACEHOLDERVALUE(nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > const&) const */

bool __thiscall
nlohmann::detail::
iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::operator==(iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
             *this,iter_impl *param_1)

{
  undefined8 uVar1;
  string *psVar2;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  psVar2 = *(string **)this;
  if (psVar2 != *(string **)param_1) {
    uVar1 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001bdbd0 to 001bdbd3 has its CatchHandler @ 001bdc70 */
    FUN_001ba970(local_20,"cannot compare iterators of different containers");
                    /* try { // try from 001bdbe0 to 001bdbe3 has its CatchHandler @ 001bdc40 */
    invalid_iterator::create((invalid_iterator *)0xd4,(int)local_20,psVar2);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
  }
  if (psVar2 == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_object != nullptr","./include/nlohmann/json.hpp",0x13a4,
                  "bool nlohmann::detail::iter_impl<BasicJsonType>::operator==(const nlohmann::detail::iter_impl<BasicJsonType>&) const [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  if (*psVar2 == (string)0x1) {
    return *(long *)(this + 8) == *(long *)(param_1 + 8);
  }
  if (*psVar2 == (string)0x2) {
    return *(long *)(this + 0x10) == *(long *)(param_1 + 0x10);
  }
  return *(long *)(param_1 + 0x18) == *(long *)(this + 0x18);
}

