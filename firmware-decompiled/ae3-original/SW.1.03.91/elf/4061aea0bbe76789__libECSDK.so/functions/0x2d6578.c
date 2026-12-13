// 功能：功能未能确认；可见对 __assert_fail、invalid_iterator::create 的调用。
// rea decompile_all
// name: nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::operator*
// address: 0x2d6578
// body: available
// range: 0x2d6578-0x2d672f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d65f0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d6634 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d6698 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d6700 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d672c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::iter_impl<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

byte * __thiscall
nlohmann::detail::
iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::operator*(iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            *this)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  string *psVar5;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar4 = *(byte **)this;
  if (pbVar4 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1301,
                  "nlohmann::detail::iter_impl<BasicJsonType>::reference nlohmann::detail::iter_impl<BasicJsonType>::operator*() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::reference = nlohmann::basic_json<>&]"
                 );
  }
  bVar2 = *pbVar4;
  psVar5 = (string *)(ulong)bVar2;
  if (bVar2 == 1) {
    pbVar1 = pbVar4 + 8;
    pbVar4 = (byte *)(*(long *)(this + 8) + 0x40);
    if (*(long *)(this + 8) == *(long *)pbVar1 + 8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_it.object_iterator != m_object->m_value.object->end()",
                    "./src/include/nlohmann/json.hpp",0x1307,
                    "nlohmann::detail::iter_impl<BasicJsonType>::reference nlohmann::detail::iter_impl<BasicJsonType>::operator*() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::reference = nlohmann::basic_json<>&]"
                   );
    }
  }
  else {
    if (bVar2 == 0) {
      uVar3 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002d66c0 to 002d66c3 has its CatchHandler @ 002d6760 */
      FUN_002d2f20(local_20,"cannot get value");
                    /* try { // try from 002d66d0 to 002d66d3 has its CatchHandler @ 002d6730 */
      invalid_iterator::create((invalid_iterator *)0xd6,(int)local_20,psVar5);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
    }
    if (bVar2 == 2) {
      pbVar1 = pbVar4 + 8;
      pbVar4 = *(byte **)(this + 0x10);
      if (*(byte **)(*(long *)pbVar1 + 8) == pbVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_it.array_iterator != m_object->m_value.array->end()",
                      "./src/include/nlohmann/json.hpp",0x130d,
                      "nlohmann::detail::iter_impl<BasicJsonType>::reference nlohmann::detail::iter_impl<BasicJsonType>::operator*() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::reference = nlohmann::basic_json<>&]"
                     );
      }
    }
    else if (*(long *)(this + 0x18) != 0) {
      uVar3 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002d6658 to 002d665b has its CatchHandler @ 002d679c */
      FUN_002d2f20(local_20,"cannot get value");
                    /* try { // try from 002d6668 to 002d666b has its CatchHandler @ 002d676c */
      invalid_iterator::create((invalid_iterator *)0xd6,(int)local_20,psVar5);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
    }
  }
  return pbVar4;
}

