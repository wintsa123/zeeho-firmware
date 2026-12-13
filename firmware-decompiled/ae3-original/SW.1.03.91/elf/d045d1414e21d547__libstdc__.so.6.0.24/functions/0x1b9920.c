// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1b9920
// body: available
// range: 0x1b9920-0x1ba1f3 inclusive
// range: 0x1ba464-0x1ba473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(char const*, unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,char *param_1,ulong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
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
  long lVar6;
  ulong uVar7;
  __locale_struct *local_50;
  __locale_struct *local_48;
  char *local_40;
  size_t local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  char local_12;
  char local_11;
  char *local_10;
  char *local_8;
  
  *(int *)this = (int)param_2;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0x2e;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  facet::_S_create_c_locale(&local_48,param_1,(__locale_struct *)0x0);
  local_50 = local_48;
  uVar7 = *(ulong *)(this + 0x10);
  if (uVar7 < 0x1000000000000000) {
                    /* try { // try from 001b999c to 001b9cd7 has its CatchHandler @ 001ba424 */
    puVar2 = operator_new__(uVar7 << 3);
  }
  else {
    puVar2 = (undefined8 *)__cxa_throw_bad_array_new_length();
  }
  puVar3 = puVar2;
  while (uVar7 = uVar7 - 1, -1 < (long)uVar7) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined8 **)(this + 8) = puVar2;
  uVar7 = *(ulong *)(this + 0x10);
  if (uVar7 < 0x1000000000000000) {
    puVar2 = operator_new__(uVar7 << 3);
  }
  else {
    puVar2 = (undefined8 *)__cxa_throw_bad_array_new_length();
  }
  puVar3 = puVar2;
  while (uVar7 = uVar7 - 1, -1 < (long)uVar7) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined8 **)(this + 0x18) = puVar2;
  puVar3 = operator_new__(0x60);
  puVar2 = puVar3;
  for (lVar4 = 0xb; -1 < lVar4; lVar4 = lVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined8 **)(this + 0x20) = puVar3;
  local_8 = param_1;
  local_38 = strlen(param_1);
  pvVar5 = memchr(param_1,0x3b,local_38);
  if (pvVar5 == (void *)0x0) {
    puVar2 = *(undefined8 **)(this + 0x20);
    pvVar5 = operator_new__(local_38 + 1);
    *puVar2 = pvVar5;
    memcpy((void *)**(undefined8 **)(this + 0x20),param_1,local_38 + 1);
  }
  else {
    local_11 = '\0';
    local_12 = '\0';
    local_20 = 0;
    local_28 = 0;
    local_10 = param_1;
    for (local_30 = 0; local_30 < 0xc; local_30 = local_30 + 1) {
      local_40 = strchr(local_10 + 1,0x3d);
      local_40 = local_40 + 1;
      local_10 = strchr(local_40,0x3b);
      if (local_10 == (char *)0x0) {
        local_10 = param_1 + local_38;
      }
      lVar6 = *(long *)(this + 0x20);
      lVar4 = local_30 * 8;
      pvVar5 = operator_new__((ulong)(local_10 + (1 - (long)local_40)));
      *(void **)(lVar6 + lVar4) = pvVar5;
      memcpy(*(void **)(*(long *)(this + 0x20) + local_30 * 8),local_40,
             (long)local_10 - (long)local_40);
      local_10[*(long *)(*(long *)(this + 0x20) + local_30 * 8) - (long)local_40] = '\0';
      if (((local_11 == '\x01') || (local_40[-2] != 'E')) || (local_40[-3] != 'P')) {
        if ((local_12 != '\x01') && (local_40[-2] == 'Y')) {
          local_12 = '\x01';
          local_28 = local_30;
        }
      }
      else {
        local_11 = '\x01';
        local_20 = local_30;
      }
    }
    iVar1 = strcmp(*(char **)(*(long *)(this + 0x20) + local_20 * 8),
                   *(char **)(*(long *)(this + 0x20) + local_28 * 8));
    if (iVar1 != 0) {
      local_8 = *(char **)(*(long *)(this + 0x20) + local_28 * 8);
      local_50 = (__locale_struct *)FUN_001cb9e8(local_48,local_8);
    }
  }
  this_00 = operator_new(0x240);
                    /* try { // try from 001b9cf4 to 001b9cf7 has its CatchHandler @ 001ba1f4 */
  ctype<char>::ctype(this_00,local_48,(ushort *)0x0,false,0);
                    /* try { // try from 001b9d00 to 001b9d0b has its CatchHandler @ 001ba424 */
  FUN_001b7e44(this,this_00);
  this_01 = operator_new(0x18);
                    /* try { // try from 001b9d20 to 001b9d23 has its CatchHandler @ 001ba208 */
  codecvt<char,char,__mbstate_t>::codecvt(this_01,local_48,0);
                    /* try { // try from 001b9d2c to 001b9d37 has its CatchHandler @ 001ba424 */
  FUN_001b7e78(this,this_01);
  this_02 = operator_new(0x18);
                    /* try { // try from 001b9d4c to 001b9d4f has its CatchHandler @ 001ba21c */
  __cxx11::numpunct<char>::numpunct(this_02,local_48,0);
                    /* try { // try from 001b9d58 to 001b9d63 has its CatchHandler @ 001ba424 */
  FUN_001b7f38(this,this_02);
  this_03 = operator_new(0x10);
                    /* try { // try from 001b9d70 to 001b9d73 has its CatchHandler @ 001ba230 */
  num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::num_get(this_03,0);
                    /* try { // try from 001b9d7c to 001b9d87 has its CatchHandler @ 001ba424 */
  FUN_001b7f6c(this,this_03);
  this_04 = operator_new(0x10);
                    /* try { // try from 001b9d94 to 001b9d97 has its CatchHandler @ 001ba244 */
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::num_put(this_04,0);
                    /* try { // try from 001b9da0 to 001b9dab has its CatchHandler @ 001ba424 */
  FUN_001b7fa0(this,this_04);
  this_05 = operator_new(0x18);
                    /* try { // try from 001b9dc0 to 001b9dc3 has its CatchHandler @ 001ba258 */
  __cxx11::collate<char>::collate(this_05,local_48,0);
                    /* try { // try from 001b9dcc to 001b9dd7 has its CatchHandler @ 001ba424 */
  FUN_001b7fd4(this,this_05);
  this_06 = operator_new(0x18);
                    /* try { // try from 001b9df0 to 001b9df3 has its CatchHandler @ 001ba26c */
  __cxx11::moneypunct<char,false>::moneypunct(this_06,local_48,(char *)0x0,0);
                    /* try { // try from 001b9dfc to 001b9e07 has its CatchHandler @ 001ba424 */
  FUN_001b80ec(this,this_06);
  this_07 = operator_new(0x18);
                    /* try { // try from 001b9e20 to 001b9e23 has its CatchHandler @ 001ba280 */
  __cxx11::moneypunct<char,true>::moneypunct(this_07,local_48,(char *)0x0,0);
                    /* try { // try from 001b9e2c to 001b9e37 has its CatchHandler @ 001ba424 */
  FUN_001b8204(this,this_07);
  this_08 = operator_new(0x10);
                    /* try { // try from 001b9e44 to 001b9e47 has its CatchHandler @ 001ba294 */
  __cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::money_get
            (this_08,0);
                    /* try { // try from 001b9e50 to 001b9e5b has its CatchHandler @ 001ba424 */
  FUN_001b8238(this,this_08);
  this_09 = operator_new(0x10);
                    /* try { // try from 001b9e68 to 001b9e6b has its CatchHandler @ 001ba2a8 */
  __cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::money_put
            (this_09,0);
                    /* try { // try from 001b9e74 to 001b9e7f has its CatchHandler @ 001ba424 */
  FUN_001b826c(this,this_09);
  this_10 = operator_new(0x28);
                    /* try { // try from 001b9e98 to 001b9e9b has its CatchHandler @ 001ba2bc */
  __timepunct<char>::__timepunct(this_10,local_48,param_1,0);
                    /* try { // try from 001b9ea4 to 001b9eaf has its CatchHandler @ 001ba424 */
  FUN_001b845c(this,this_10);
  this_11 = operator_new(0x10);
                    /* try { // try from 001b9ebc to 001b9ebf has its CatchHandler @ 001ba2d0 */
  __cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::time_get(this_11,0)
  ;
                    /* try { // try from 001b9ec8 to 001b9ed3 has its CatchHandler @ 001ba424 */
  FUN_001b8490(this,this_11);
  this_12 = operator_new(0x10);
                    /* try { // try from 001b9ee0 to 001b9ee3 has its CatchHandler @ 001ba2e4 */
  time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::time_put(this_12,0);
                    /* try { // try from 001b9eec to 001b9ef7 has its CatchHandler @ 001ba424 */
  FUN_001b84c4(this,this_12);
  this_13 = operator_new(0x20);
                    /* try { // try from 001b9f10 to 001b9f13 has its CatchHandler @ 001ba2f8 */
  __cxx11::messages<char>::messages(this_13,local_48,param_1,0);
                    /* try { // try from 001b9f1c to 001b9f27 has its CatchHandler @ 001ba424 */
  FUN_001b84f8(this,this_13);
  this_14 = operator_new(0x540);
                    /* try { // try from 001b9f3c to 001b9f3f has its CatchHandler @ 001ba30c */
  ctype<wchar_t>::ctype(this_14,local_48,0);
                    /* try { // try from 001b9f48 to 001b9f53 has its CatchHandler @ 001ba424 */
  FUN_001b852c(this,this_14);
  this_15 = operator_new(0x18);
                    /* try { // try from 001b9f68 to 001b9f6b has its CatchHandler @ 001ba320 */
  codecvt<wchar_t,char,__mbstate_t>::codecvt(this_15,local_48,0);
                    /* try { // try from 001b9f74 to 001b9f7f has its CatchHandler @ 001ba424 */
  FUN_001b8560(this,this_15);
  this_16 = operator_new(0x18);
                    /* try { // try from 001b9f94 to 001b9f97 has its CatchHandler @ 001ba334 */
  __cxx11::numpunct<wchar_t>::numpunct(this_16,local_48,0);
                    /* try { // try from 001b9fa0 to 001b9fab has its CatchHandler @ 001ba424 */
  FUN_001b8620(this,this_16);
  this_17 = operator_new(0x10);
                    /* try { // try from 001b9fb8 to 001b9fbb has its CatchHandler @ 001ba348 */
  num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::num_get(this_17,0);
                    /* try { // try from 001b9fc4 to 001b9fcf has its CatchHandler @ 001ba424 */
  FUN_001b8654(this,this_17);
  this_18 = operator_new(0x10);
                    /* try { // try from 001b9fdc to 001b9fdf has its CatchHandler @ 001ba35c */
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::num_put(this_18,0);
                    /* try { // try from 001b9fe8 to 001b9ff3 has its CatchHandler @ 001ba424 */
  FUN_001b8688(this,this_18);
  this_19 = operator_new(0x18);
                    /* try { // try from 001ba008 to 001ba00b has its CatchHandler @ 001ba370 */
  __cxx11::collate<wchar_t>::collate(this_19,local_48,0);
                    /* try { // try from 001ba014 to 001ba01f has its CatchHandler @ 001ba424 */
  FUN_001b86bc(this,this_19);
  this_20 = operator_new(0x18);
                    /* try { // try from 001ba038 to 001ba03b has its CatchHandler @ 001ba384 */
  __cxx11::moneypunct<wchar_t,false>::moneypunct(this_20,local_50,local_8,0);
                    /* try { // try from 001ba044 to 001ba04f has its CatchHandler @ 001ba424 */
  FUN_001b87d4(this,this_20);
  this_21 = operator_new(0x18);
                    /* try { // try from 001ba068 to 001ba06b has its CatchHandler @ 001ba398 */
  __cxx11::moneypunct<wchar_t,true>::moneypunct(this_21,local_50,local_8,0);
                    /* try { // try from 001ba074 to 001ba07f has its CatchHandler @ 001ba424 */
  FUN_001b88ec(this,this_21);
  this_22 = operator_new(0x10);
                    /* try { // try from 001ba08c to 001ba08f has its CatchHandler @ 001ba3ac */
  __cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::money_get
            (this_22,0);
                    /* try { // try from 001ba098 to 001ba0a3 has its CatchHandler @ 001ba424 */
  FUN_001b8920(this,this_22);
  this_23 = operator_new(0x10);
                    /* try { // try from 001ba0b0 to 001ba0b3 has its CatchHandler @ 001ba3c0 */
  __cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::money_put
            (this_23,0);
                    /* try { // try from 001ba0bc to 001ba0c7 has its CatchHandler @ 001ba424 */
  FUN_001b8954(this,this_23);
  this_24 = operator_new(0x28);
                    /* try { // try from 001ba0e0 to 001ba0e3 has its CatchHandler @ 001ba3d4 */
  __timepunct<wchar_t>::__timepunct(this_24,local_48,param_1,0);
                    /* try { // try from 001ba0ec to 001ba0f7 has its CatchHandler @ 001ba424 */
  FUN_001b8b44(this,this_24);
  this_25 = operator_new(0x10);
                    /* try { // try from 001ba104 to 001ba107 has its CatchHandler @ 001ba3e8 */
  __cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_get
            (this_25,0);
                    /* try { // try from 001ba110 to 001ba11b has its CatchHandler @ 001ba424 */
  FUN_001b8b78(this,this_25);
  this_26 = operator_new(0x10);
                    /* try { // try from 001ba128 to 001ba12b has its CatchHandler @ 001ba3fc */
  time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_put(this_26,0)
  ;
                    /* try { // try from 001ba134 to 001ba13f has its CatchHandler @ 001ba424 */
  FUN_001b8bac(this,this_26);
  this_27 = operator_new(0x20);
                    /* try { // try from 001ba158 to 001ba15b has its CatchHandler @ 001ba410 */
  __cxx11::messages<wchar_t>::messages(this_27,local_48,param_1,0);
                    /* try { // try from 001ba164 to 001ba1ef has its CatchHandler @ 001ba424 */
  FUN_001b8be0(this,this_27);
  this_28 = operator_new(0x10);
  codecvt<char16_t,char,__mbstate_t>::codecvt(this_28,0);
  FUN_001b8c14(this,this_28);
  this_29 = operator_new(0x10);
  codecvt<char32_t,char,__mbstate_t>::codecvt(this_29,0);
  FUN_001b8c48(this,this_29);
  FUN_001dd300(this,&local_48,&local_50,param_1,local_8);
  facet::_S_destroy_c_locale(&local_48);
  if (local_50 != local_48) {
    facet::_S_destroy_c_locale(&local_50);
  }
  return;
}

