// 功能：功能未能确认；可见对 numpunct、collate 的调用。
// rea decompile_all
// name: FUN_001dcbdc
// address: 0x1dcbdc
// body: available
// range: 0x1dcbdc-0x1dd16f inclusive
// range: 0x1dd2f0-0x1dd2ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dcbdc(long param_1,undefined8 *param_2)

{
  __numpunct_cache *p_Var1;
  __moneypunct_cache *p_Var2;
  __moneypunct_cache *p_Var3;
  numpunct<char> *this;
  collate<char> *this_00;
  moneypunct<char,false> *this_01;
  moneypunct<char,true> *this_02;
  money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this_03;
  money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this_04;
  time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this_05;
  messages<char> *this_06;
  __numpunct_cache *p_Var4;
  __moneypunct_cache *p_Var5;
  __moneypunct_cache *p_Var6;
  numpunct<wchar_t> *this_07;
  collate<wchar_t> *this_08;
  moneypunct<wchar_t,false> *this_09;
  moneypunct<wchar_t,true> *this_10;
  money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_11;
  money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_12;
  time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_13;
  messages<wchar_t> *this_14;
  long lVar7;
  long lVar8;
  
  p_Var1 = (__numpunct_cache *)*param_2;
  p_Var2 = (__moneypunct_cache *)param_2[1];
  p_Var3 = (__moneypunct_cache *)param_2[2];
  this = (numpunct<char> *)FUN_001ad124(0x18,&DAT_002c0e18);
  if (this != (numpunct<char> *)0x0) {
                    /* try { // try from 001dcc44 to 001dcc47 has its CatchHandler @ 001dd170 */
    std::numpunct<char>::numpunct(this,p_Var1,1);
  }
  FUN_001dd8d0(param_1,this);
  this_00 = (collate<char> *)FUN_001ad124(0x18,&DAT_002c0e00);
  if (this_00 != (collate<char> *)0x0) {
                    /* try { // try from 001dcc88 to 001dcc8b has its CatchHandler @ 001dd188 */
    std::collate<char>::collate(this_00,1);
  }
  FUN_001dd920(param_1,this_00);
  this_01 = (moneypunct<char,false> *)FUN_001ad124(0x18,&DAT_002c0e48);
  if (this_01 != (moneypunct<char,false> *)0x0) {
                    /* try { // try from 001dccd0 to 001dccd3 has its CatchHandler @ 001dd1a0 */
    std::moneypunct<char,false>::moneypunct(this_01,p_Var2,1);
  }
  FUN_001dd970(param_1,this_01);
  this_02 = (moneypunct<char,true> *)FUN_001ad124(0x18,&DAT_002c0e30);
  if (this_02 != (moneypunct<char,true> *)0x0) {
                    /* try { // try from 001dcd18 to 001dcd1b has its CatchHandler @ 001dd1b8 */
    std::moneypunct<char,true>::moneypunct(this_02,p_Var3,1);
  }
  FUN_001dd9c0(param_1,this_02);
  this_03 = (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002c0e60);
  if (this_03 != (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001dcd5c to 001dcd5f has its CatchHandler @ 001dd1d0 */
    std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::money_get(this_03,1)
    ;
  }
  FUN_001dda10(param_1,this_03);
  this_04 = (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002c0e70);
  if (this_04 != (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001dcda0 to 001dcda3 has its CatchHandler @ 001dd1e8 */
    std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::money_put(this_04,1)
    ;
  }
  FUN_001dda60(param_1,this_04);
  this_05 = (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002c0e80);
  if (this_05 != (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001dcde4 to 001dcde7 has its CatchHandler @ 001dd200 */
    std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::time_get(this_05,1);
  }
  FUN_001ddab0(param_1,this_05);
  this_06 = (messages<char> *)FUN_001ad124(0x20,&DAT_002c0e90);
  if (this_06 != (messages<char> *)0x0) {
                    /* try { // try from 001dce28 to 001dce2b has its CatchHandler @ 001dd218 */
    std::messages<char>::messages(this_06,1);
  }
  FUN_001ddb00(param_1,this_06);
  p_Var4 = (__numpunct_cache *)param_2[3];
  p_Var5 = (__moneypunct_cache *)param_2[4];
  p_Var6 = (__moneypunct_cache *)param_2[5];
  this_07 = (numpunct<wchar_t> *)FUN_001ad124(0x18,&DAT_002c0ec8);
  if (this_07 != (numpunct<wchar_t> *)0x0) {
                    /* try { // try from 001dce94 to 001dce97 has its CatchHandler @ 001dd230 */
    std::numpunct<wchar_t>::numpunct(this_07,p_Var4,1);
  }
  FUN_001ddb50(param_1,this_07);
  this_08 = (collate<wchar_t> *)FUN_001ad124(0x18,&DAT_002c0eb0);
  if (this_08 != (collate<wchar_t> *)0x0) {
                    /* try { // try from 001dced8 to 001dcedb has its CatchHandler @ 001dd248 */
    std::collate<wchar_t>::collate(this_08,1);
  }
  FUN_001ddba0(param_1,this_08);
  this_09 = (moneypunct<wchar_t,false> *)FUN_001ad124(0x18,&DAT_002c0ef8);
  if (this_09 != (moneypunct<wchar_t,false> *)0x0) {
                    /* try { // try from 001dcf20 to 001dcf23 has its CatchHandler @ 001dd260 */
    std::moneypunct<wchar_t,false>::moneypunct(this_09,p_Var5,1);
  }
  FUN_001ddbf0(param_1,this_09);
  this_10 = (moneypunct<wchar_t,true> *)FUN_001ad124(0x18,&DAT_002c0ee0);
  if (this_10 != (moneypunct<wchar_t,true> *)0x0) {
                    /* try { // try from 001dcf68 to 001dcf6b has its CatchHandler @ 001dd278 */
    std::moneypunct<wchar_t,true>::moneypunct(this_10,p_Var6,1);
  }
  FUN_001ddc40(param_1,this_10);
  this_11 = (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0f10);
  if (this_11 !=
      (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001dcfac to 001dcfaf has its CatchHandler @ 001dd290 */
    std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::money_get
              (this_11,1);
  }
  FUN_001ddc90(param_1,this_11);
  this_12 = (money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0f20);
  if (this_12 !=
      (money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001dcff0 to 001dcff3 has its CatchHandler @ 001dd2a8 */
    std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::money_put
              (this_12,1);
  }
  FUN_001ddce0(param_1,this_12);
  this_13 = (time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0f30);
  if (this_13 !=
      (time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001dd034 to 001dd037 has its CatchHandler @ 001dd2c0 */
    std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_get
              (this_13,1);
  }
  FUN_001ddd30(param_1,this_13);
  this_14 = (messages<wchar_t> *)FUN_001ad124(0x20,&DAT_002c0f40);
  if (this_14 != (messages<wchar_t> *)0x0) {
                    /* try { // try from 001dd078 to 001dd07b has its CatchHandler @ 001dd2d8 */
    std::messages<wchar_t>::messages(this_14,1);
  }
  FUN_001ddd80(param_1,this_14);
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::numpunct<char>::id);
  *(__numpunct_cache **)(lVar8 + lVar7 * 8) = p_Var1;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::moneypunct<char,false>::id);
  *(__moneypunct_cache **)(lVar8 + lVar7 * 8) = p_Var2;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::moneypunct<char,true>::id);
  *(__moneypunct_cache **)(lVar8 + lVar7 * 8) = p_Var3;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::numpunct<wchar_t>::id);
  *(__numpunct_cache **)(lVar8 + lVar7 * 8) = p_Var4;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,false>::id);
  *(__moneypunct_cache **)(lVar8 + lVar7 * 8) = p_Var5;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,true>::id);
  *(__moneypunct_cache **)(lVar8 + lVar7 * 8) = p_Var6;
  return;
}

