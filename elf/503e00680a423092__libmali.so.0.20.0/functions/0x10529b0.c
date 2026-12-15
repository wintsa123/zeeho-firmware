// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::moneypunct<char,false>::_M_initialize_moneypunct
// address: 0x10529b0
// body: available
// range: 0x10529b0-0x1052e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::moneypunct<char, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::moneypunct<char,false>::_M_initialize_moneypunct(__locale_struct *param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined *puVar5;
  undefined4 uVar6;
  __locale_data *p_Var7;
  char *pcVar8;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *pcVar9;
  size_t sVar10;
  byte *pbVar11;
  void *pvVar12;
  long lVar13;
  __locale_data *p_Var14;
  
  p_Var14 = param_1->__locales[2];
  if (p_Var14 == (__locale_data *)0x0) {
    p_Var14 = operator_new(0x70);
    *(undefined4 *)(p_Var14 + 8) = 0;
    *(undefined8 *)(p_Var14 + 0x10) = 0;
    *(undefined8 *)(p_Var14 + 0x18) = 0;
    p_Var14[0x20] = (__locale_data)0x0;
    p_Var14[0x21] = (__locale_data)0x0;
    *(undefined ***)p_Var14 = &PTR____moneypunct_cache_013b1cf8;
    p_Var14[0x22] = (__locale_data)0x0;
    *(undefined8 *)(p_Var14 + 0x28) = 0;
    *(undefined8 *)(p_Var14 + 0x30) = 0;
    *(undefined8 *)(p_Var14 + 0x38) = 0;
    *(undefined8 *)(p_Var14 + 0x40) = 0;
    *(undefined8 *)(p_Var14 + 0x48) = 0;
    *(undefined8 *)(p_Var14 + 0x50) = 0;
    *(undefined4 *)(p_Var14 + 0x58) = 0;
    p_Var14[0x5c] = (__locale_data)0x0;
    p_Var14[0x5d] = (__locale_data)0x0;
    p_Var14[0x5e] = (__locale_data)0x0;
    p_Var14[0x5f] = (__locale_data)0x0;
    p_Var14[0x60] = (__locale_data)0x0;
    p_Var14[0x61] = (__locale_data)0x0;
    p_Var14[0x62] = (__locale_data)0x0;
    p_Var14[99] = (__locale_data)0x0;
    p_Var14[0x6f] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var14;
  }
  if (param_2 == (char *)0x0) {
    p_Var14[0x21] = (__locale_data)0x2e;
    param_1->__locales[2][0x22] = (__locale_data)0x2c;
    p_Var14 = param_1->__locales[2];
    *(char **)(p_Var14 + 0x10) = "";
    *(undefined8 *)(p_Var14 + 0x18) = 0;
    p_Var14[0x20] = (__locale_data)0x0;
    *(char **)(p_Var14 + 0x28) = "";
    *(undefined8 *)(p_Var14 + 0x30) = 0;
    *(char **)(p_Var14 + 0x38) = "";
    *(undefined8 *)(p_Var14 + 0x40) = 0;
    *(char **)(p_Var14 + 0x48) = "";
    *(undefined8 *)(p_Var14 + 0x50) = 0;
    *(undefined4 *)(p_Var14 + 0x58) = 0;
    *(undefined4 *)(p_Var14 + 0x5c) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0x4000302;
    puVar5 = money_base::_S_atoms;
    lVar13 = 0;
    do {
      lVar1 = lVar13 + 1;
      param_1->__locales[2][lVar13 + 100] = *(__locale_data *)(puVar5 + lVar13);
      lVar13 = lVar1;
    } while (lVar1 != 0xb);
    return;
  }
  p_Var7 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
  p_Var14[0x21] = *p_Var7;
  p_Var7 = param_1->__locales[2];
  p_Var14 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
  p_Var7[0x22] = *p_Var14;
  p_Var14 = param_1->__locales[2];
  if (p_Var14[0x21] == (__locale_data)0x0) {
    *(undefined4 *)(p_Var14 + 0x58) = 0;
    p_Var14[0x21] = (__locale_data)0x2e;
  }
  else {
    pbVar11 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(p_Var14 + 0x58) = (uint)*pbVar11;
  }
  pcVar8 = (char *)__nl_langinfo_l(0x40004,param_2);
  __s = (char *)__nl_langinfo_l(0x40005,param_2);
  __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
  __s_01 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar9 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var14 = param_1->__locales[2];
  cVar2 = *pcVar9;
  if (p_Var14[0x22] == (__locale_data)0x0) {
    *(undefined8 *)(p_Var14 + 0x18) = 0;
    *(char **)(p_Var14 + 0x10) = "";
    p_Var14[0x20] = (__locale_data)0x0;
    p_Var14[0x22] = (__locale_data)0x2c;
    sVar10 = strlen(__s);
  }
  else {
    sVar10 = strlen(pcVar8);
    if (sVar10 == 0) {
      p_Var14[0x20] = (__locale_data)0x0;
      *(char **)(p_Var14 + 0x10) = "";
      *(undefined8 *)(p_Var14 + 0x18) = 0;
    }
    else {
                    /* try { // try from 01052dc4 to 01052dc7 has its CatchHandler @ 01052e14 */
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,pcVar8,sVar10 + 1);
      p_Var14 = param_1->__locales[2];
      *(void **)(p_Var14 + 0x10) = pvVar12;
      *(size_t *)(p_Var14 + 0x18) = sVar10;
    }
    sVar10 = strlen(__s);
  }
  if (sVar10 == 0) {
    p_Var14 = param_1->__locales[2];
    *(char **)(p_Var14 + 0x38) = "";
  }
  else {
                    /* try { // try from 01052c78 to 01052c7b has its CatchHandler @ 01052e7c */
    pvVar12 = operator_new__(sVar10 + 1);
    memcpy(pvVar12,__s,sVar10 + 1);
    p_Var14 = param_1->__locales[2];
    *(void **)(p_Var14 + 0x38) = pvVar12;
  }
  *(size_t *)(p_Var14 + 0x40) = sVar10;
  if (cVar2 == '\0') {
    *(undefined8 *)(p_Var14 + 0x50) = 2;
    *(undefined1 **)(p_Var14 + 0x48) = &LAB_01304c90;
    sVar10 = strlen(__s_01);
  }
  else {
    sVar10 = strlen(__s_00);
    if (sVar10 == 0) {
      *(undefined8 *)(p_Var14 + 0x50) = 0;
      *(char **)(p_Var14 + 0x48) = "";
    }
    else {
                    /* try { // try from 01052df0 to 01052df3 has its CatchHandler @ 01052e98 */
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,__s_00,sVar10 + 1);
      p_Var14 = param_1->__locales[2];
      *(void **)(p_Var14 + 0x48) = pvVar12;
      *(size_t *)(p_Var14 + 0x50) = sVar10;
    }
    sVar10 = strlen(__s_01);
  }
  if (sVar10 == 0) {
    *(char **)(p_Var14 + 0x28) = "";
  }
  else {
                    /* try { // try from 01052c1c to 01052c1f has its CatchHandler @ 01052e94 */
    pvVar12 = operator_new__(sVar10 + 1);
    pvVar12 = memcpy(pvVar12,__s_01,sVar10 + 1);
    p_Var14 = param_1->__locales[2];
    *(void **)(p_Var14 + 0x28) = pvVar12;
  }
  *(size_t *)(p_Var14 + 0x30) = sVar10;
  pcVar8 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar4 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var14 = param_1->__locales[2];
  uVar6 = money_base::_S_construct_pattern(cVar3,cVar4,*pcVar8);
  *(undefined4 *)(p_Var14 + 0x5c) = uVar6;
  pcVar8 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var14 = param_1->__locales[2];
  uVar6 = money_base::_S_construct_pattern(cVar3,*pcVar8,cVar2);
  *(undefined4 *)(p_Var14 + 0x60) = uVar6;
  return;
}

