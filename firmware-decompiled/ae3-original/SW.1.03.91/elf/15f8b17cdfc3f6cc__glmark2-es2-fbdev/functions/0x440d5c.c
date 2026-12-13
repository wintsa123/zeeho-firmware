// 功能：功能未能确认；可见对 vsnprintf、operator_new__ 的调用。
// rea decompile_all
// name: FUN_00440d5c
// address: 0x440d5c
// body: available
// range: 0x440d5c-0x440eb7 inclusive
// range: 0x440ec0-0x441013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00440d5c(ostream *param_1,long param_2,long param_3,undefined8 *param_4,undefined8 *param_5
                 )

{
  int iVar1;
  char *__s;
  string *psVar2;
  istream *piVar3;
  ostream *poVar4;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined1 *local_228;
  undefined8 uStack_220;
  undefined1 local_218 [16];
  undefined1 *local_208;
  undefined8 uStack_200;
  undefined1 local_1f8 [16];
  undefined1 *local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [16];
  char *local_1c8;
  undefined8 uStack_1c0;
  char local_1b8 [16];
  string asStack_1a8 [32];
  string asStack_188 [160];
  uint local_e8;
  
  local_260 = param_5[2];
  uStack_258 = param_5[3];
  local_270 = *param_5;
  uStack_268 = param_5[1];
  local_248 = local_270;
  uStack_240 = uStack_268;
  local_238 = local_260;
  uStack_230 = uStack_258;
  iVar1 = vsnprintf((char *)0x0,0,(char *)*param_4,&local_270);
  __s = operator_new__((long)(iVar1 + 1));
  local_270 = *param_5;
  uStack_268 = param_5[1];
  local_260 = param_5[2];
  uStack_258 = param_5[3];
  local_248 = local_270;
  uStack_240 = uStack_268;
  local_238 = local_260;
  uStack_230 = uStack_258;
  vsnprintf(__s,(long)(iVar1 + 1),(char *)*param_4,&local_270);
  local_218[0] = 0;
  local_228 = local_218;
  uStack_220 = 0;
  if (*(long *)(param_3 + 8) != 0) {
    if (((DAT_0046e110 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0046e110), iVar1 != 0)) {
                    /* try { // try from 00440e30 to 00440e33 has its CatchHandler @ 00441014 */
      FUN_00440cd8(&DAT_0046e118,&DAT_00446113);
      __cxa_guard_release(&DAT_0046e110);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046e118,&DAT_0046c760);
    }
    local_208 = local_1f8;
    uStack_200 = 0;
    local_1e8 = local_1d8;
    local_1f8[0] = 0;
    local_1e0 = 0;
    local_1d8[0] = 0;
    if (*(long *)(param_2 + 8) != 0) {
      std::__cxx11::string::_M_assign((string *)&local_208);
      std::__cxx11::string::_M_assign((string *)&local_1e8);
    }
                    /* try { // try from 00440e80 to 00440ea3 has its CatchHandler @ 0044105c */
    std::__cxx11::string::string((string *)&local_1c8,(string *)&local_208);
                    /* try { // try from 00440eb0 to 00440eb3 has its CatchHandler @ 00440eb8 */
    std::__cxx11::string::append((string *)&local_1c8);
                    /* try { // try from 00440ec8 to 00440ecb has its CatchHandler @ 00441058 */
    psVar2 = (string *)std::__cxx11::string::append((string *)&local_1c8);
    std::__cxx11::string::string(asStack_1a8,psVar2);
                    /* try { // try from 00440ee4 to 00440ee7 has its CatchHandler @ 00441030 */
    psVar2 = (string *)std::__cxx11::string::append(asStack_1a8);
    std::__cxx11::string::string(asStack_188,psVar2);
    std::__cxx11::string::operator=((string *)&local_228,asStack_188);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  local_1c8 = local_1b8;
  local_1b8[0] = '\0';
  uStack_1c0 = 0;
                    /* try { // try from 00440f3c to 00440f3f has its CatchHandler @ 00441088 */
  FUN_00440cd8(asStack_1a8,__s);
                    /* try { // try from 00440f4c to 00440f4f has its CatchHandler @ 00441064 */
  std::__cxx11::stringstream::stringstream((stringstream *)asStack_188,asStack_1a8,0x18);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00440f6c to 00440fd3 has its CatchHandler @ 00441078 */
  while (piVar3 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                            ((istream *)asStack_188,(string *)&local_1c8),
        (*(uint *)(piVar3 + *(long *)(*(long *)piVar3 + -0x18) + 0x20) & 5) == 0) {
    if (*local_1c8 == *DAT_0046e158) {
      std::operator<<(param_1,local_1c8 + 1);
    }
    else {
      poVar4 = std::operator<<(param_1,(string *)&local_228);
      std::operator<<(poVar4,(string *)&local_1c8);
    }
    if ((local_e8 >> 1 & 1) == 0) {
      std::endl<char,std::char_traits<char>>(param_1);
    }
  }
  operator_delete__(__s);
  std::__cxx11::stringstream::~stringstream((stringstream *)asStack_188);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

