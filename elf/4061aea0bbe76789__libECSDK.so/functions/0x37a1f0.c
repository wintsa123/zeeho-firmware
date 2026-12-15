// 功能：功能未能确认；可见对 __cxx11::string::resize、_M_widen_init 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
// address: 0x37a1f0
// body: available
// range: 0x37a1f0-0x37a34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::__cxx11::string&) const
    */

undefined1  [16]
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
          ,char param_6,long param_7,undefined8 param_8,string *param_9)

{
  ulong __n;
  undefined1 *__src;
  ctype *this;
  undefined8 uVar1;
  ulong uVar2;
  void *__dest;
  undefined1 auVar3 [16];
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10 [16];
  
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0xd0));
  local_10[0] = 0;
  local_20 = local_10;
  local_18 = 0;
  if (param_6 == '\0') {
    auVar3 = _M_extract<false>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,&local_20);
    uVar1 = auVar3._0_8_;
    uVar2 = param_3 & 0xffffffff00000000 | auVar3._8_8_ & 0xffffffff;
    __n = local_18;
  }
  else {
                    /* try { // try from 0037a26c to 0037a34b has its CatchHandler @ 0037a350 */
    auVar3 = _M_extract<true>();
    uVar1 = auVar3._0_8_;
    uVar2 = param_3 & 0xffffffff00000000 | auVar3._8_8_ & 0xffffffff;
    __n = local_18;
  }
  local_18 = __n;
  if (__n != 0) {
    __cxx11::string::resize(param_9,__n,'\0');
    __src = local_20;
    __dest = *(void **)param_9;
    if (this[0x38] != (ctype)0x1) {
      if (this[0x38] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(long *)this + 0x38) != ctype<char>::do_widen) {
        (**(code **)(*(long *)this + 0x38))(this,__src,__src + __n,__dest);
        goto LAB_0037a284;
      }
    }
    memcpy(__dest,__src,__n);
  }
LAB_0037a284:
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = uVar1;
  return auVar3;
}

