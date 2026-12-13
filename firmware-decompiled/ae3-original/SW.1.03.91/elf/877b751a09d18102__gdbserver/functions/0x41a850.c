// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0041a850
// address: 0x41a850
// body: available
// range: 0x41a850-0x41ad73 inclusive
// range: 0x41afe4-0x41aff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a850(int param_1,int param_2)

{
  string asStack_2a8 [32];
  allocator aaStack_288 [8];
  string asStack_280 [32];
  allocator aaStack_260 [8];
  string asStack_258 [32];
  allocator aaStack_238 [8];
  string asStack_230 [32];
  allocator aaStack_210 [8];
  string asStack_208 [32];
  allocator aaStack_1e8 [8];
  string asStack_1e0 [32];
  allocator aaStack_1c0 [8];
  string asStack_1b8 [32];
  allocator aaStack_198 [8];
  string asStack_190 [32];
  allocator aaStack_170 [8];
  string asStack_168 [32];
  allocator aaStack_148 [8];
  string asStack_140 [32];
  allocator aaStack_120 [8];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::allocator<char>::allocator();
                    /* try { // try from 0041a8ac to 0041a8af has its CatchHandler @ 0041ad84 */
    std::__cxx11::string::string(asStack_2a8,"bool",aaStack_288);
                    /* try { // try from 0041a8c0 to 0041a8c3 has its CatchHandler @ 0041ad74 */
    FUN_0041b320(&DAT_004ce028,asStack_2a8,0);
    std::__cxx11::string::~string(asStack_2a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_288);
    std::allocator<char>::allocator();
                    /* try { // try from 0041a8f4 to 0041a8f7 has its CatchHandler @ 0041ada4 */
    std::__cxx11::string::string(asStack_280,"int8",aaStack_260);
                    /* try { // try from 0041a908 to 0041a90b has its CatchHandler @ 0041ad94 */
    FUN_0041b320(&DAT_004ce058,asStack_280,1);
    std::__cxx11::string::~string(asStack_280);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
    std::allocator<char>::allocator();
                    /* try { // try from 0041a93c to 0041a93f has its CatchHandler @ 0041adc4 */
    std::__cxx11::string::string(asStack_258,"int16",aaStack_238);
                    /* try { // try from 0041a950 to 0041a953 has its CatchHandler @ 0041adb4 */
    FUN_0041b320(&DAT_004ce088,asStack_258,2);
    std::__cxx11::string::~string(asStack_258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
    std::allocator<char>::allocator();
                    /* try { // try from 0041a984 to 0041a987 has its CatchHandler @ 0041ade4 */
    std::__cxx11::string::string(asStack_230,"int32",aaStack_210);
                    /* try { // try from 0041a998 to 0041a99b has its CatchHandler @ 0041add4 */
    FUN_0041b320(&DAT_004ce0b8,asStack_230,3);
    std::__cxx11::string::~string(asStack_230);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
    std::allocator<char>::allocator();
                    /* try { // try from 0041a9cc to 0041a9cf has its CatchHandler @ 0041ae04 */
    std::__cxx11::string::string(asStack_208,"int64",aaStack_1e8);
                    /* try { // try from 0041a9e0 to 0041a9e3 has its CatchHandler @ 0041adf4 */
    FUN_0041b320(&DAT_004ce0e8,asStack_208,4);
    std::__cxx11::string::~string(asStack_208);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
    std::allocator<char>::allocator();
                    /* try { // try from 0041aa14 to 0041aa17 has its CatchHandler @ 0041ae24 */
    std::__cxx11::string::string(asStack_1e0,"int128",aaStack_1c0);
                    /* try { // try from 0041aa28 to 0041aa2b has its CatchHandler @ 0041ae14 */
    FUN_0041b320(&DAT_004ce118,asStack_1e0,5);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
    std::allocator<char>::allocator();
                    /* try { // try from 0041aa5c to 0041aa5f has its CatchHandler @ 0041ae44 */
    std::__cxx11::string::string(asStack_1b8,"uint8",aaStack_198);
                    /* try { // try from 0041aa70 to 0041aa73 has its CatchHandler @ 0041ae34 */
    FUN_0041b320(&DAT_004ce148,asStack_1b8,6);
    std::__cxx11::string::~string(asStack_1b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
    std::allocator<char>::allocator();
                    /* try { // try from 0041aaa4 to 0041aaa7 has its CatchHandler @ 0041ae64 */
    std::__cxx11::string::string(asStack_190,"uint16",aaStack_170);
                    /* try { // try from 0041aab8 to 0041aabb has its CatchHandler @ 0041ae54 */
    FUN_0041b320(&DAT_004ce178,asStack_190,7);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
    std::allocator<char>::allocator();
                    /* try { // try from 0041aaec to 0041aaef has its CatchHandler @ 0041ae84 */
    std::__cxx11::string::string(asStack_168,"uint32",aaStack_148);
                    /* try { // try from 0041ab00 to 0041ab03 has its CatchHandler @ 0041ae74 */
    FUN_0041b320(&DAT_004ce1a8,asStack_168,8);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ab34 to 0041ab37 has its CatchHandler @ 0041aea4 */
    std::__cxx11::string::string(asStack_140,"uint64",aaStack_120);
                    /* try { // try from 0041ab48 to 0041ab4b has its CatchHandler @ 0041ae94 */
    FUN_0041b320(&DAT_004ce1d8,asStack_140,9);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ab7c to 0041ab7f has its CatchHandler @ 0041aec4 */
    std::__cxx11::string::string(asStack_118,"uint128",aaStack_f8);
                    /* try { // try from 0041ab90 to 0041ab93 has its CatchHandler @ 0041aeb4 */
    FUN_0041b320(&DAT_004ce208,asStack_118,10);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
    std::allocator<char>::allocator();
                    /* try { // try from 0041abc4 to 0041abc7 has its CatchHandler @ 0041aee4 */
    std::__cxx11::string::string(asStack_f0,"code_ptr",aaStack_d0);
                    /* try { // try from 0041abd8 to 0041abdb has its CatchHandler @ 0041aed4 */
    FUN_0041b320(&DAT_004ce238,asStack_f0,0xb);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ac0c to 0041ac0f has its CatchHandler @ 0041af04 */
    std::__cxx11::string::string(asStack_c8,"data_ptr",aaStack_a8);
                    /* try { // try from 0041ac20 to 0041ac23 has its CatchHandler @ 0041aef4 */
    FUN_0041b320(&DAT_004ce268,asStack_c8,0xc);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ac54 to 0041ac57 has its CatchHandler @ 0041af24 */
    std::__cxx11::string::string(asStack_a0,"ieee_single",aaStack_80);
                    /* try { // try from 0041ac68 to 0041ac6b has its CatchHandler @ 0041af14 */
    FUN_0041b320(&DAT_004ce298,asStack_a0,0xd);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ac9c to 0041ac9f has its CatchHandler @ 0041af44 */
    std::__cxx11::string::string(asStack_78,"ieee_double",aaStack_58);
                    /* try { // try from 0041acb0 to 0041acb3 has its CatchHandler @ 0041af34 */
    FUN_0041b320(&DAT_004ce2c8,asStack_78,0xe);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ace4 to 0041ace7 has its CatchHandler @ 0041af64 */
    std::__cxx11::string::string(asStack_50,"arm_fpa_ext",aaStack_30);
                    /* try { // try from 0041acf8 to 0041acfb has its CatchHandler @ 0041af54 */
    FUN_0041b320(&DAT_004ce2f8,asStack_50,0xf);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    std::allocator<char>::allocator();
                    /* try { // try from 0041ad2c to 0041ad2f has its CatchHandler @ 0041af84 */
    std::__cxx11::string::string(asStack_28,"i387_ext",aaStack_8);
                    /* try { // try from 0041ad40 to 0041ad43 has its CatchHandler @ 0041af74 */
    FUN_0041b320(&DAT_004ce328,asStack_28,0x10);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    __cxa_atexit(&LAB_0041a800,0,&DAT_004ca6c0);
  }
  return;
}

