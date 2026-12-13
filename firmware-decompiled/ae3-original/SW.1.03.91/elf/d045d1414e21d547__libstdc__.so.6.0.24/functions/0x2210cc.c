// 功能：功能未能确认；可见对 locale::facet::_S_get_c_locale、allocator 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
// address: 0x2210cc
// body: available
// range: 0x2210cc-0x2212b3 inclusive
// range: 0x2212e8-0x2212f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined1  [16]
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          undefined8 param_6,undefined1 param_7)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_f0 [80];
  string asStack_40 [8];
  locale alStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  allocator<char> aaStack_20 [4];
  int local_1c;
  ctype *local_18;
  int local_c;
  undefined1 *local_8;
  
  FUN_001b1a4c(alStack_38,param_6);
                    /* try { // try from 00221104 to 002211bb has its CatchHandler @ 002212d4 */
  local_18 = use_facet<std::ctype<char>>(alStack_38);
  local_1c = 0x40;
  local_8 = auStack_f0;
  local_30 = locale::facet::_S_get_c_locale();
  local_c = FUN_001f86f4(param_1,&local_30,local_8,local_1c,"%.*Lf",0);
  if (local_1c <= local_c) {
    local_1c = local_c + 1;
    local_8 = auStack_f0 + -((long)local_1c + 0x1eU & 0xfffffffffffffff0);
    local_28 = locale::facet::_S_get_c_locale();
    local_c = FUN_001f86f4(param_1,&local_28,local_8,local_1c,"%.*Lf",0);
  }
  uVar3 = (ulong)local_c;
  allocator<char>::allocator(aaStack_20);
                    /* try { // try from 00221208 to 0022120b has its CatchHandler @ 002212b4 */
  std::string::string(asStack_40,uVar3,'\0',(allocator *)aaStack_20);
  allocator<char>::~allocator(aaStack_20);
  puVar1 = local_8 + local_c;
                    /* try { // try from 00221228 to 0022128f has its CatchHandler @ 002212c4 */
  uVar2 = std::string::operator[](asStack_40,0);
  FUN_001f88b0(local_18,local_8,puVar1,uVar2);
  if (param_5 == '\0') {
    auVar4 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,asStack_40);
  }
  else {
    auVar4 = _M_insert<true>(param_2,param_3,param_4,param_6,param_7,asStack_40);
  }
  std::string::~string(asStack_40);
  locale::~locale(alStack_38);
  return auVar4;
}

