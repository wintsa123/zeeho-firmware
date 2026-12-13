// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1b6cdc
// body: available
// range: 0x1b6cdc-0x1b79fb inclusive
// range: 0x1b7d8c-0x1b7d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  ctype<char> *this_00;
  codecvt<char,char,__mbstate_t> *this_01;
  numpunct<char> *this_02;
  num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this_03;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this_04;
  collate<char> *this_05;
  moneypunct<char,false> *this_06;
  moneypunct<char,true> *this_07;
  money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this_08;
  money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this_09;
  __timepunct<char> *this_10;
  time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this_11;
  time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this_12;
  messages<char> *this_13;
  ctype<wchar_t> *this_14;
  codecvt<wchar_t,char,__mbstate_t> *this_15;
  numpunct<wchar_t> *this_16;
  num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_17;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_18;
  collate<wchar_t> *this_19;
  moneypunct<wchar_t,false> *this_20;
  moneypunct<wchar_t,true> *this_21;
  money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_22;
  money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_23;
  __timepunct<wchar_t> *this_24;
  time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_25;
  time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this_26;
  messages<wchar_t> *this_27;
  codecvt<char16_t,char,__mbstate_t> *this_28;
  codecvt<char32_t,char,__mbstate_t> *this_29;
  undefined8 *puVar5;
  undefined8 *in_x2;
  ulong uVar6;
  undefined2 *puVar7;
  long lVar8;
  __numpunct_cache *local_70;
  __moneypunct_cache *local_68;
  __moneypunct_cache *local_60;
  __numpunct_cache *local_58;
  __moneypunct_cache *local_50;
  __moneypunct_cache *local_48;
  __timepunct_cache *local_40;
  __moneypunct_cache *local_38;
  __moneypunct_cache *local_30;
  __numpunct_cache *local_28;
  __timepunct_cache *local_20;
  __moneypunct_cache *local_18;
  __moneypunct_cache *local_10;
  __numpunct_cache *local_8;
  
  *(int *)this = (int)param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0x2e;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  uVar6 = *(ulong *)(this + 0x10);
  if (uVar6 < 0x1000000000000000) {
    in_x2 = (undefined8 *)FUN_001b6894(uVar6 << 3,&DAT_002bf510);
    if (in_x2 != (undefined8 *)0x0) goto LAB_001b6d68;
  }
  else {
                    /* try { // try from 001b6d64 to 001b6ddb has its CatchHandler @ 001b7d7c */
    __cxa_throw_bad_array_new_length();
LAB_001b6d68:
    puVar1 = in_x2;
    while (uVar6 = uVar6 - 1, -1 < (long)uVar6) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
  }
  *(undefined8 **)(this + 8) = in_x2;
  uVar6 = *(ulong *)(this + 0x10);
  if (uVar6 < 0x1000000000000000) {
    in_x2 = (undefined8 *)FUN_001b6894(uVar6 << 3,&DAT_002bf680);
    if (in_x2 == (undefined8 *)0x0) goto LAB_001b6e08;
  }
  else {
    __cxa_throw_bad_array_new_length();
  }
  puVar1 = in_x2;
  while (uVar6 = uVar6 - 1, -1 < (long)uVar6) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
LAB_001b6e08:
  *(undefined8 **)(this + 0x18) = in_x2;
  puVar1 = (undefined8 *)FUN_001b6894(0x60,&DAT_002bf498);
  if (puVar1 != (undefined8 *)0x0) {
    puVar5 = puVar1;
    for (lVar2 = 0xb; -1 < lVar2; lVar2 = lVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  *(undefined8 **)(this + 0x20) = puVar1;
  puVar1 = *(undefined8 **)(this + 0x20);
  uVar3 = FUN_001b6894(2,&DAT_002bf4f8);
  *puVar1 = uVar3;
  puVar7 = (undefined2 *)**(undefined8 **)(this + 0x20);
  puVar4 = (undefined2 *)facet::_S_get_c_name();
  *puVar7 = *puVar4;
  this_00 = (ctype<char> *)FUN_001ad124(0x240,&DAT_002bf7f0);
  if (this_00 != (ctype<char> *)0x0) {
                    /* try { // try from 001b6ec8 to 001b6ecb has its CatchHandler @ 001b79fc */
    ctype<char>::ctype(this_00,(ushort *)0x0,false,1);
  }
                    /* try { // try from 001b6ee0 to 001b6ee3 has its CatchHandler @ 001b7d7c */
  FUN_001b7e44(this,this_00);
  this_01 = (codecvt<char,char,__mbstate_t> *)FUN_001ad124(0x18,&DAT_002bfa80);
  if (this_01 != (codecvt<char,char,__mbstate_t> *)0x0) {
                    /* try { // try from 001b6f0c to 001b6f0f has its CatchHandler @ 001b7a1c */
    codecvt<char,char,__mbstate_t>::codecvt(this_01,1);
  }
                    /* try { // try from 001b6f24 to 001b6f27 has its CatchHandler @ 001b7d7c */
  FUN_001b7e78(this,this_01);
  local_8 = (__numpunct_cache *)FUN_001ad124(0x90,&DAT_002c01d0);
  if (local_8 != (__numpunct_cache *)0x0) {
    __numpunct_cache<char>::__numpunct_cache((__numpunct_cache<char> *)local_8,2);
  }
  this_02 = (numpunct<char> *)FUN_001ad124(0x18,&DAT_002bfa48);
  if (this_02 != (numpunct<char> *)0x0) {
                    /* try { // try from 001b6f90 to 001b6f93 has its CatchHandler @ 001b7a3c */
    __cxx11::numpunct<char>::numpunct(this_02,local_8,1);
  }
                    /* try { // try from 001b6fa8 to 001b6fab has its CatchHandler @ 001b7d7c */
  FUN_001b7f38(this,this_02);
  this_03 = (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfa60);
  if (this_03 != (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b6fd4 to 001b6fd7 has its CatchHandler @ 001b7a5c */
    num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::num_get(this_03,1);
  }
                    /* try { // try from 001b6fec to 001b6fef has its CatchHandler @ 001b7d7c */
  FUN_001b7f6c(this,this_03);
  this_04 = (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfa70);
  if (this_04 != (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b7018 to 001b701b has its CatchHandler @ 001b7a7c */
    num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::num_put(this_04,1);
  }
                    /* try { // try from 001b7030 to 001b7033 has its CatchHandler @ 001b7d7c */
  FUN_001b7fa0(this,this_04);
  this_05 = (collate<char> *)FUN_001ad124(0x18,&DAT_002bfa30);
  if (this_05 != (collate<char> *)0x0) {
                    /* try { // try from 001b705c to 001b705f has its CatchHandler @ 001b7a9c */
    __cxx11::collate<char>::collate(this_05,1);
  }
                    /* try { // try from 001b7074 to 001b7077 has its CatchHandler @ 001b7d7c */
  FUN_001b7fd4(this,this_05);
  local_10 = (__moneypunct_cache *)FUN_001ad124(0x70,&DAT_002c02d0);
  if (local_10 != (__moneypunct_cache *)0x0) {
    __moneypunct_cache<char,false>::__moneypunct_cache((__moneypunct_cache<char,false> *)local_10,2)
    ;
  }
  this_06 = (moneypunct<char,false> *)FUN_001ad124(0x18,&DAT_002bfab0);
  if (this_06 != (moneypunct<char,false> *)0x0) {
                    /* try { // try from 001b70e0 to 001b70e3 has its CatchHandler @ 001b7abc */
    __cxx11::moneypunct<char,false>::moneypunct(this_06,local_10,1);
  }
                    /* try { // try from 001b70f8 to 001b70fb has its CatchHandler @ 001b7d7c */
  FUN_001b80ec(this,this_06);
  local_18 = (__moneypunct_cache *)FUN_001ad124(0x70,&DAT_002c0260);
  if (local_18 != (__moneypunct_cache *)0x0) {
    __moneypunct_cache<char,true>::__moneypunct_cache((__moneypunct_cache<char,true> *)local_18,2);
  }
  this_07 = (moneypunct<char,true> *)FUN_001ad124(0x18,&DAT_002bfa98);
  if (this_07 != (moneypunct<char,true> *)0x0) {
                    /* try { // try from 001b7164 to 001b7167 has its CatchHandler @ 001b7adc */
    __cxx11::moneypunct<char,true>::moneypunct(this_07,local_18,1);
  }
                    /* try { // try from 001b717c to 001b717f has its CatchHandler @ 001b7d7c */
  FUN_001b8204(this,this_07);
  this_08 = (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfac8);
  if (this_08 != (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b71a8 to 001b71ab has its CatchHandler @ 001b7afc */
    __cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::money_get
              (this_08,1);
  }
                    /* try { // try from 001b71c0 to 001b71c3 has its CatchHandler @ 001b7d7c */
  FUN_001b8238(this,this_08);
  this_09 = (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfad8);
  if (this_09 != (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b71ec to 001b71ef has its CatchHandler @ 001b7b1c */
    __cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::money_put
              (this_09,1);
  }
                    /* try { // try from 001b7204 to 001b7207 has its CatchHandler @ 001b7d7c */
  FUN_001b826c(this,this_09);
  local_20 = (__timepunct_cache *)FUN_001ad124(400,&DAT_002c0340);
  if (local_20 != (__timepunct_cache *)0x0) {
    __timepunct_cache<char>::__timepunct_cache((__timepunct_cache<char> *)local_20,2);
  }
  this_10 = (__timepunct<char> *)FUN_001ad124(0x28,&DAT_002bfae8);
  if (this_10 != (__timepunct<char> *)0x0) {
                    /* try { // try from 001b7270 to 001b7273 has its CatchHandler @ 001b7b3c */
    __timepunct<char>::__timepunct(this_10,local_20,1);
  }
                    /* try { // try from 001b7288 to 001b728b has its CatchHandler @ 001b7d7c */
  FUN_001b845c(this,this_10);
  this_11 = (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfb10);
  if (this_11 != (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b72b4 to 001b72b7 has its CatchHandler @ 001b7b5c */
    __cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::time_get
              (this_11,1);
  }
                    /* try { // try from 001b72cc to 001b72cf has its CatchHandler @ 001b7d7c */
  FUN_001b8490(this,this_11);
  this_12 = (time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)
            FUN_001ad124(0x10,&DAT_002bfb20);
  if (this_12 != (time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)0x0) {
                    /* try { // try from 001b72f8 to 001b72fb has its CatchHandler @ 001b7b7c */
    time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::time_put(this_12,1);
  }
                    /* try { // try from 001b7310 to 001b7313 has its CatchHandler @ 001b7d7c */
  FUN_001b84c4(this,this_12);
  this_13 = (messages<char> *)FUN_001ad124(0x20,&DAT_002bfb30);
  if (this_13 != (messages<char> *)0x0) {
                    /* try { // try from 001b733c to 001b733f has its CatchHandler @ 001b7b9c */
    __cxx11::messages<char>::messages(this_13,1);
  }
                    /* try { // try from 001b7354 to 001b7357 has its CatchHandler @ 001b7d7c */
  FUN_001b84f8(this,this_13);
  this_14 = (ctype<wchar_t> *)FUN_001ad124(0x540,&DAT_002bfb50);
  if (this_14 != (ctype<wchar_t> *)0x0) {
                    /* try { // try from 001b7380 to 001b7383 has its CatchHandler @ 001b7bbc */
    ctype<wchar_t>::ctype(this_14,1);
  }
                    /* try { // try from 001b7398 to 001b739b has its CatchHandler @ 001b7d7c */
  FUN_001b852c(this,this_14);
  this_15 = (codecvt<wchar_t,char,__mbstate_t> *)FUN_001ad124(0x18,&DAT_002c00e0);
  if (this_15 != (codecvt<wchar_t,char,__mbstate_t> *)0x0) {
                    /* try { // try from 001b73c4 to 001b73c7 has its CatchHandler @ 001b7bdc */
    codecvt<wchar_t,char,__mbstate_t>::codecvt(this_15,1);
  }
                    /* try { // try from 001b73dc to 001b73df has its CatchHandler @ 001b7d7c */
  FUN_001b8560(this,this_15);
  local_28 = (__numpunct_cache *)FUN_001ad124(0x150,&DAT_002c04d0);
  if (local_28 != (__numpunct_cache *)0x0) {
    __numpunct_cache<wchar_t>::__numpunct_cache((__numpunct_cache<wchar_t> *)local_28,2);
  }
  this_16 = (numpunct<wchar_t> *)FUN_001ad124(0x18,&DAT_002c00a8);
  if (this_16 != (numpunct<wchar_t> *)0x0) {
                    /* try { // try from 001b7448 to 001b744b has its CatchHandler @ 001b7bfc */
    __cxx11::numpunct<wchar_t>::numpunct(this_16,local_28,1);
  }
                    /* try { // try from 001b7460 to 001b7463 has its CatchHandler @ 001b7d7c */
  FUN_001b8620(this,this_16);
  this_17 = (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c00c0);
  if (this_17 != (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0
     ) {
                    /* try { // try from 001b748c to 001b748f has its CatchHandler @ 001b7c1c */
    num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::num_get(this_17,1)
    ;
  }
                    /* try { // try from 001b74a4 to 001b74a7 has its CatchHandler @ 001b7d7c */
  FUN_001b8654(this,this_17);
  this_18 = (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c00d0);
  if (this_18 != (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0
     ) {
                    /* try { // try from 001b74d0 to 001b74d3 has its CatchHandler @ 001b7c3c */
    num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::num_put(this_18,1)
    ;
  }
                    /* try { // try from 001b74e8 to 001b74eb has its CatchHandler @ 001b7d7c */
  FUN_001b8688(this,this_18);
  this_19 = (collate<wchar_t> *)FUN_001ad124(0x18,&DAT_002c0090);
  if (this_19 != (collate<wchar_t> *)0x0) {
                    /* try { // try from 001b7514 to 001b7517 has its CatchHandler @ 001b7c5c */
    __cxx11::collate<wchar_t>::collate(this_19,1);
  }
                    /* try { // try from 001b752c to 001b752f has its CatchHandler @ 001b7d7c */
  FUN_001b86bc(this,this_19);
  local_30 = (__moneypunct_cache *)FUN_001ad124(0xa0,&DAT_002c06c0);
  if (local_30 != (__moneypunct_cache *)0x0) {
    __moneypunct_cache<wchar_t,false>::__moneypunct_cache
              ((__moneypunct_cache<wchar_t,false> *)local_30,2);
  }
  this_20 = (moneypunct<wchar_t,false> *)FUN_001ad124(0x18,&DAT_002c0110);
  if (this_20 != (moneypunct<wchar_t,false> *)0x0) {
                    /* try { // try from 001b7598 to 001b759b has its CatchHandler @ 001b7c7c */
    __cxx11::moneypunct<wchar_t,false>::moneypunct(this_20,local_30,1);
  }
                    /* try { // try from 001b75b0 to 001b75b3 has its CatchHandler @ 001b7d7c */
  FUN_001b87d4(this,this_20);
  local_38 = (__moneypunct_cache *)FUN_001ad124(0xa0,&DAT_002c0620);
  if (local_38 != (__moneypunct_cache *)0x0) {
    __moneypunct_cache<wchar_t,true>::__moneypunct_cache
              ((__moneypunct_cache<wchar_t,true> *)local_38,2);
  }
  this_21 = (moneypunct<wchar_t,true> *)FUN_001ad124(0x18,&DAT_002c00f8);
  if (this_21 != (moneypunct<wchar_t,true> *)0x0) {
                    /* try { // try from 001b761c to 001b761f has its CatchHandler @ 001b7c9c */
    __cxx11::moneypunct<wchar_t,true>::moneypunct(this_21,local_38,1);
  }
                    /* try { // try from 001b7634 to 001b7637 has its CatchHandler @ 001b7d7c */
  FUN_001b88ec(this,this_21);
  this_22 = (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0128);
  if (this_22 !=
      (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001b7660 to 001b7663 has its CatchHandler @ 001b7cbc */
    __cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
    money_get(this_22,1);
  }
                    /* try { // try from 001b7678 to 001b767b has its CatchHandler @ 001b7d7c */
  FUN_001b8920(this,this_22);
  this_23 = (money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0138);
  if (this_23 !=
      (money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001b76a4 to 001b76a7 has its CatchHandler @ 001b7cdc */
    __cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
    money_put(this_23,1);
  }
                    /* try { // try from 001b76bc to 001b76bf has its CatchHandler @ 001b7d7c */
  FUN_001b8954(this,this_23);
  local_40 = (__timepunct_cache *)FUN_001ad124(400,&DAT_002c0760);
  if (local_40 != (__timepunct_cache *)0x0) {
    __timepunct_cache<wchar_t>::__timepunct_cache((__timepunct_cache<wchar_t> *)local_40,2);
  }
  this_24 = (__timepunct<wchar_t> *)FUN_001ad124(0x28,&DAT_002c0148);
  if (this_24 != (__timepunct<wchar_t> *)0x0) {
                    /* try { // try from 001b7728 to 001b772b has its CatchHandler @ 001b7cfc */
    __timepunct<wchar_t>::__timepunct(this_24,local_40,1);
  }
                    /* try { // try from 001b7740 to 001b7743 has its CatchHandler @ 001b7d7c */
  FUN_001b8b44(this,this_24);
  this_25 = (time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0170);
  if (this_25 !=
      (time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001b776c to 001b776f has its CatchHandler @ 001b7d1c */
    __cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_get
              (this_25,1);
  }
                    /* try { // try from 001b7784 to 001b7787 has its CatchHandler @ 001b7d7c */
  FUN_001b8b78(this,this_25);
  this_26 = (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)
            FUN_001ad124(0x10,&DAT_002c0180);
  if (this_26 !=
      (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *)0x0) {
                    /* try { // try from 001b77b0 to 001b77b3 has its CatchHandler @ 001b7d3c */
    time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_put
              (this_26,1);
  }
                    /* try { // try from 001b77c8 to 001b77cb has its CatchHandler @ 001b7d7c */
  FUN_001b8bac(this,this_26);
  this_27 = (messages<wchar_t> *)FUN_001ad124(0x20,&DAT_002c0190);
  if (this_27 != (messages<wchar_t> *)0x0) {
                    /* try { // try from 001b77f4 to 001b77f7 has its CatchHandler @ 001b7d5c */
    __cxx11::messages<wchar_t>::messages(this_27,1);
  }
                    /* try { // try from 001b780c to 001b78d7 has its CatchHandler @ 001b7d7c */
  FUN_001b8be0(this,this_27);
  this_28 = (codecvt<char16_t,char,__mbstate_t> *)FUN_001ad124(0x10,&DAT_002c01b0);
  if (this_28 != (codecvt<char16_t,char,__mbstate_t> *)0x0) {
    codecvt<char16_t,char,__mbstate_t>::codecvt(this_28,1);
  }
  FUN_001b8c14(this,this_28);
  this_29 = (codecvt<char32_t,char,__mbstate_t> *)FUN_001ad124(0x10,&DAT_002c01c0);
  if (this_29 != (codecvt<char32_t,char,__mbstate_t> *)0x0) {
    codecvt<char32_t,char,__mbstate_t>::codecvt(this_29,1);
  }
  FUN_001b8c48(this,this_29);
  local_70 = local_8;
  local_68 = local_10;
  local_60 = local_18;
  local_58 = local_28;
  local_50 = local_30;
  local_48 = local_38;
  FUN_001dcbdc(this,&local_70);
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  *(__numpunct_cache **)(lVar8 + lVar2 * 8) = local_8;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,false>::id);
  *(__moneypunct_cache **)(lVar8 + lVar2 * 8) = local_10;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,true>::id);
  *(__moneypunct_cache **)(lVar8 + lVar2 * 8) = local_18;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__timepunct<char>::id);
  *(__timepunct_cache **)(lVar8 + lVar2 * 8) = local_20;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  *(__numpunct_cache **)(lVar8 + lVar2 * 8) = local_28;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  *(__moneypunct_cache **)(lVar8 + lVar2 * 8) = local_30;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,true>::id);
  *(__moneypunct_cache **)(lVar8 + lVar2 * 8) = local_38;
  lVar8 = *(long *)(this + 0x18);
  lVar2 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(__timepunct_cache **)(lVar8 + lVar2 * 8) = local_40;
  return;
}

