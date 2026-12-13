// 功能：功能未能确认；可见对 __uselocale、__nl_langinfo_l 的调用。
// rea decompile_all
// name: std::__cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
// address: 0x3e0638
// body: available
// range: 0x3e0638-0x3e0b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<wchar_t, false>::_M_initialize_moneypunct(__locale_struct*, char const*)
    */

void std::__cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  size_t sVar11;
  long lVar12;
  ulong uVar13;
  wchar_t *pwVar14;
  byte *pbVar15;
  void *__dest;
  __locale_data *p_Var16;
  char *local_20;
  char *local_18;
  char *local_10;
  mbstate_t local_8;
  
  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var16 = operator_new(0xa0);
    *(undefined4 *)(p_Var16 + 8) = 0;
    *(undefined8 *)(p_Var16 + 0x10) = 0;
    *(undefined8 *)(p_Var16 + 0x18) = 0;
    p_Var16[0x20] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var16;
    *(undefined ***)p_Var16 = &PTR____moneypunct_cache_004b4ce8;
    *(undefined8 *)(p_Var16 + 0x24) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x40) = 0;
    *(undefined8 *)(p_Var16 + 0x48) = 0;
    *(undefined8 *)(p_Var16 + 0x50) = 0;
    *(undefined8 *)(p_Var16 + 0x58) = 0;
    *(undefined8 *)(p_Var16 + 0x60) = 0;
    *(undefined4 *)(p_Var16 + 0x68) = 0;
    p_Var16[0x98] = (__locale_data)0x0;
  }
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1->__locales[2] + 0x24) = 0x2e;
    lVar12 = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 0x2c;
    puVar6 = money_base::_S_atoms;
    *(char **)(param_1->__locales[2] + 0x10) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    *(undefined **)(param_1->__locales[2] + 0x30) = &DAT_004315c0;
    *(undefined8 *)(param_1->__locales[2] + 0x38) = 0;
    *(undefined **)(param_1->__locales[2] + 0x40) = &DAT_004315c0;
    *(undefined8 *)(param_1->__locales[2] + 0x48) = 0;
    *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_004315c0;
    *(undefined8 *)(param_1->__locales[2] + 0x58) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0;
    *(undefined4 *)(param_1->__locales[2] + 100) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x68) = 0x4000302;
    do {
      pbVar15 = puVar6 + lVar12;
      lVar1 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      *(uint *)(param_1->__locales[2] + lVar1 + 0x6c) = (uint)*pbVar15;
    } while (lVar12 != 0xb);
    return;
  }
  uVar8 = __uselocale(param_2);
  uVar7 = __nl_langinfo_l(0x4002b,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x24) = uVar7;
  uVar7 = __nl_langinfo_l(0x4002c,param_2);
  *(undefined4 *)(param_1->__locales[2] + 0x28) = uVar7;
  if (*(int *)(param_1->__locales[2] + 0x24) == 0) {
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x24) = 0x2e;
  }
  else {
    pbVar15 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(param_1->__locales[2] + 0x60) = (uint)*pbVar15;
  }
  pcVar9 = (char *)__nl_langinfo_l(0x40004,param_2);
  local_20 = (char *)__nl_langinfo_l(0x40005,param_2);
  local_18 = (char *)__nl_langinfo_l(0x40006,param_2);
  local_10 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar10 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var16 = param_1->__locales[2];
  cVar3 = *pcVar10;
  if (*(int *)(p_Var16 + 0x28) == 0) {
    *(char **)(p_Var16 + 0x10) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 0x2c;
    sVar11 = strlen(local_20);
    if (sVar11 != 0) goto LAB_003e0a04;
LAB_003e0760:
    *(undefined **)(param_1->__locales[2] + 0x40) = &DAT_004315c0;
  }
  else {
    sVar11 = strlen(pcVar9);
    if (sVar11 == 0) {
      *(char **)(p_Var16 + 0x10) = "";
      param_1->__locales[2][0x20] = (__locale_data)0x0;
    }
    else {
                    /* try { // try from 003e0ab0 to 003e0ab3 has its CatchHandler @ 003e0b0c */
      __dest = operator_new__(sVar11 + 1);
      memcpy(__dest,pcVar9,sVar11 + 1);
      *(void **)(param_1->__locales[2] + 0x10) = __dest;
    }
    *(size_t *)(param_1->__locales[2] + 0x18) = sVar11;
    sVar11 = strlen(local_20);
    if (sVar11 == 0) goto LAB_003e0760;
LAB_003e0a04:
    uVar2 = sVar11 + 1;
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    uVar13 = uVar2 * 4;
    if (0x1ffffffffffffffe < uVar2) {
      uVar13 = 0xffffffffffffffff;
    }
                    /* try { // try from 003e0a1c to 003e0a1f has its CatchHandler @ 003e0b74 */
    pwVar14 = operator_new__(uVar13);
    mbsrtowcs(pwVar14,&local_20,uVar2,&local_8);
    *(wchar_t **)(param_1->__locales[2] + 0x40) = pwVar14;
  }
  p_Var16 = param_1->__locales[2];
  sVar11 = wcslen(*(wchar_t **)(p_Var16 + 0x40));
  *(size_t *)(p_Var16 + 0x48) = sVar11;
  sVar11 = strlen(local_18);
  if (cVar3 == '\0') {
    *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_004315b8;
  }
  else {
    if (sVar11 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_004315c0;
      p_Var16 = param_1->__locales[2];
      sVar11 = wcslen(*(wchar_t **)(p_Var16 + 0x50));
      *(size_t *)(p_Var16 + 0x58) = sVar11;
      sVar11 = strlen(local_10);
      goto joined_r0x003e0988;
    }
    uVar2 = sVar11 + 1;
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    uVar13 = uVar2 * 4;
    if (0x1ffffffffffffffe < uVar2) {
      uVar13 = 0xffffffffffffffff;
    }
                    /* try { // try from 003e0ae8 to 003e0aeb has its CatchHandler @ 003e0b90 */
    pwVar14 = operator_new__(uVar13);
    mbsrtowcs(pwVar14,&local_18,uVar2,&local_8);
    *(wchar_t **)(param_1->__locales[2] + 0x50) = pwVar14;
  }
  p_Var16 = param_1->__locales[2];
  sVar11 = wcslen(*(wchar_t **)(p_Var16 + 0x50));
  *(size_t *)(p_Var16 + 0x58) = sVar11;
  sVar11 = strlen(local_10);
joined_r0x003e0988:
  if (sVar11 == 0) {
    *(undefined **)(param_1->__locales[2] + 0x30) = &DAT_004315c0;
  }
  else {
    uVar2 = sVar11 + 1;
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    uVar13 = uVar2 * 4;
    if (0x1ffffffffffffffe < uVar2) {
      uVar13 = 0xffffffffffffffff;
    }
                    /* try { // try from 003e09a4 to 003e09a7 has its CatchHandler @ 003e0b8c */
    pwVar14 = operator_new__(uVar13);
    mbsrtowcs(pwVar14,&local_10,uVar2,&local_8);
    *(wchar_t **)(param_1->__locales[2] + 0x30) = pwVar14;
  }
  p_Var16 = param_1->__locales[2];
  sVar11 = wcslen(*(wchar_t **)(p_Var16 + 0x30));
  *(size_t *)(p_Var16 + 0x38) = sVar11;
  pcVar9 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar4 = *pcVar9;
  pcVar9 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar5 = *pcVar9;
  pcVar9 = (char *)__nl_langinfo_l(0x4000d,param_2);
  uVar7 = money_base::_S_construct_pattern(cVar4,cVar5,*pcVar9);
  *(undefined4 *)(param_1->__locales[2] + 100) = uVar7;
  pcVar9 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar4 = *pcVar9;
  pcVar9 = (char *)__nl_langinfo_l(0x4000c,param_2);
  uVar7 = money_base::_S_construct_pattern(cVar4,*pcVar9,cVar3);
  *(undefined4 *)(param_1->__locales[2] + 0x68) = uVar7;
  __uselocale(uVar8);
  return;
}

