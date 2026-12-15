// 功能：功能未能确认；可见对 __uselocale、__nl_langinfo_l 的调用。
// rea decompile_all
// name: std::moneypunct<wchar_t,false>::_M_initialize_moneypunct
// address: 0x10535d4
// body: available
// range: 0x10535d4-0x1053a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::moneypunct<wchar_t, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::moneypunct<wchar_t,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  byte *pbVar11;
  ulong uVar12;
  wchar_t *pwVar13;
  long lVar14;
  void *__dest;
  __locale_data *p_Var15;
  char *local_20;
  char *local_18;
  char *local_10;
  mbstate_t local_8;
  
  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var15 = operator_new(0xa0);
    *(undefined4 *)(p_Var15 + 8) = 0;
    *(undefined8 *)(p_Var15 + 0x10) = 0;
    *(undefined8 *)(p_Var15 + 0x18) = 0;
    p_Var15[0x20] = (__locale_data)0x0;
    *(undefined4 *)(p_Var15 + 0x24) = 0;
    *(undefined ***)p_Var15 = &PTR____moneypunct_cache_013b3390;
    *(undefined4 *)(p_Var15 + 0x28) = 0;
    *(undefined8 *)(p_Var15 + 0x30) = 0;
    *(undefined8 *)(p_Var15 + 0x38) = 0;
    *(undefined8 *)(p_Var15 + 0x40) = 0;
    *(undefined8 *)(p_Var15 + 0x48) = 0;
    *(undefined8 *)(p_Var15 + 0x50) = 0;
    *(undefined8 *)(p_Var15 + 0x58) = 0;
    *(undefined4 *)(p_Var15 + 0x60) = 0;
    p_Var15[100] = (__locale_data)0x0;
    p_Var15[0x65] = (__locale_data)0x0;
    p_Var15[0x66] = (__locale_data)0x0;
    p_Var15[0x67] = (__locale_data)0x0;
    p_Var15[0x68] = (__locale_data)0x0;
    p_Var15[0x69] = (__locale_data)0x0;
    p_Var15[0x6a] = (__locale_data)0x0;
    p_Var15[0x6b] = (__locale_data)0x0;
    p_Var15[0x98] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var15;
  }
  if (param_2 == (char *)0x0) {
    p_Var15 = param_1->__locales[2];
    *(undefined4 *)(p_Var15 + 0x24) = 0x2e;
    *(undefined **)(p_Var15 + 0x30) = &DAT_01316690;
    *(undefined **)(p_Var15 + 0x40) = &DAT_01316690;
    *(undefined **)(p_Var15 + 0x50) = &DAT_01316690;
    *(undefined8 *)(p_Var15 + 0x18) = 0;
    *(char **)(p_Var15 + 0x10) = "";
    lVar14 = 0;
    p_Var15[0x20] = (__locale_data)0x0;
    *(undefined8 *)(p_Var15 + 0x38) = 0;
    *(undefined8 *)(p_Var15 + 0x48) = 0;
    *(undefined8 *)(p_Var15 + 0x58) = 0;
    *(undefined4 *)(p_Var15 + 0x60) = 0;
    *(undefined4 *)(p_Var15 + 0x28) = 0x2c;
    *(undefined4 *)(p_Var15 + 100) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x68) = 0x4000302;
    puVar5 = money_base::_S_atoms;
    p_Var15 = param_1->__locales[2] + 0x6c;
    do {
      pbVar11 = puVar5 + lVar14;
      lVar14 = lVar14 + 1;
      *(uint *)p_Var15 = (uint)*pbVar11;
      p_Var15 = p_Var15 + 4;
    } while (lVar14 != 0xb);
    return;
  }
  uVar7 = __uselocale(param_2);
  uVar6 = __nl_langinfo_l(0x4002b,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x24) = uVar6;
  uVar6 = __nl_langinfo_l(0x4002c,param_2);
  p_Var15 = param_1->__locales[2];
  *(undefined4 *)(p_Var15 + 0x28) = uVar6;
  if (*(int *)(p_Var15 + 0x24) == 0) {
    *(undefined4 *)(p_Var15 + 0x60) = 0;
    *(undefined4 *)(p_Var15 + 0x24) = 0x2e;
  }
  else {
    pbVar11 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(p_Var15 + 0x60) = (uint)*pbVar11;
  }
  pcVar8 = (char *)__nl_langinfo_l(0x40004,param_2);
  local_20 = (char *)__nl_langinfo_l(0x40005,param_2);
  local_18 = (char *)__nl_langinfo_l(0x40006,param_2);
  local_10 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar9 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var15 = param_1->__locales[2];
  cVar2 = *pcVar9;
  if (*(int *)(p_Var15 + 0x28) == 0) {
    *(char **)(p_Var15 + 0x10) = "";
    *(undefined8 *)(p_Var15 + 0x18) = 0;
    p_Var15[0x20] = (__locale_data)0x0;
    *(undefined4 *)(p_Var15 + 0x28) = 0x2c;
    sVar10 = strlen(local_20);
    if (sVar10 != 0) goto LAB_010538b4;
LAB_010536e8:
    *(undefined **)(p_Var15 + 0x40) = &DAT_01316690;
  }
  else {
    sVar10 = strlen(pcVar8);
    if (sVar10 == 0) {
      p_Var15[0x20] = (__locale_data)0x0;
      *(char **)(p_Var15 + 0x10) = "";
      *(undefined8 *)(p_Var15 + 0x18) = 0;
    }
    else {
                    /* try { // try from 01053a18 to 01053a1b has its CatchHandler @ 01053a78 */
      __dest = operator_new__(sVar10 + 1);
      memcpy(__dest,pcVar8,sVar10 + 1);
      p_Var15 = param_1->__locales[2];
      *(void **)(p_Var15 + 0x10) = __dest;
      *(size_t *)(p_Var15 + 0x18) = sVar10;
    }
    sVar10 = strlen(local_20);
    if (sVar10 == 0) goto LAB_010536e8;
LAB_010538b4:
    uVar1 = sVar10 + 1;
    uVar12 = uVar1 * 4;
    if (0x1fc0000000000000 < uVar1) {
      uVar12 = 0xffffffffffffffff;
    }
    local_8.__count = 0;
    local_8.__value.__wch = 0;
                    /* try { // try from 010538cc to 010538cf has its CatchHandler @ 01053ae8 */
    pwVar13 = operator_new__(uVar12);
    mbsrtowcs(pwVar13,&local_20,uVar1,&local_8);
    p_Var15 = param_1->__locales[2];
    *(wchar_t **)(p_Var15 + 0x40) = pwVar13;
  }
  sVar10 = wcslen(*(wchar_t **)(p_Var15 + 0x40));
  *(size_t *)(p_Var15 + 0x48) = sVar10;
  sVar10 = strlen(local_18);
  if (cVar2 == '\0') {
    *(undefined **)(p_Var15 + 0x50) = &DAT_01316688;
  }
  else {
    if (sVar10 == 0) {
      *(undefined **)(p_Var15 + 0x50) = &DAT_01316690;
      sVar10 = wcslen(*(wchar_t **)(p_Var15 + 0x50));
      *(size_t *)(p_Var15 + 0x58) = sVar10;
      sVar10 = strlen(local_10);
      goto joined_r0x01053840;
    }
    uVar1 = sVar10 + 1;
    uVar12 = uVar1 * 4;
    if (0x1fc0000000000000 < uVar1) {
      uVar12 = 0xffffffffffffffff;
    }
    local_8.__count = 0;
    local_8.__value.__wch = 0;
                    /* try { // try from 01053a54 to 01053a57 has its CatchHandler @ 01053b04 */
    pwVar13 = operator_new__(uVar12);
    mbsrtowcs(pwVar13,&local_18,uVar1,&local_8);
    p_Var15 = param_1->__locales[2];
    *(wchar_t **)(p_Var15 + 0x50) = pwVar13;
  }
  sVar10 = wcslen(*(wchar_t **)(p_Var15 + 0x50));
  *(size_t *)(p_Var15 + 0x58) = sVar10;
  sVar10 = strlen(local_10);
joined_r0x01053840:
  if (sVar10 == 0) {
    *(undefined **)(p_Var15 + 0x30) = &DAT_01316690;
  }
  else {
    uVar1 = sVar10 + 1;
    uVar12 = uVar1 * 4;
    if (0x1fc0000000000000 < uVar1) {
      uVar12 = 0xffffffffffffffff;
    }
    local_8.__count = 0;
    local_8.__value.__wch = 0;
                    /* try { // try from 0105385c to 0105385f has its CatchHandler @ 01053b00 */
    pwVar13 = operator_new__(uVar12);
    mbsrtowcs(pwVar13,&local_10,uVar1,&local_8);
    p_Var15 = param_1->__locales[2];
    *(wchar_t **)(p_Var15 + 0x30) = pwVar13;
  }
  sVar10 = wcslen(*(wchar_t **)(p_Var15 + 0x30));
  *(size_t *)(p_Var15 + 0x38) = sVar10;
  pcVar8 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar4 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var15 = param_1->__locales[2];
  uVar6 = money_base::_S_construct_pattern(cVar3,cVar4,*pcVar8);
  *(undefined4 *)(p_Var15 + 100) = uVar6;
  pcVar8 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var15 = param_1->__locales[2];
  uVar6 = money_base::_S_construct_pattern(cVar3,*pcVar8,cVar2);
  *(undefined4 *)(p_Var15 + 0x68) = uVar6;
  __uselocale(uVar7);
  return;
}

