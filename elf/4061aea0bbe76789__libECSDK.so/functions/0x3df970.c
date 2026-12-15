// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
// address: 0x3df970
// body: available
// range: 0x3df970-0x3dfdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<char, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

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
  long lVar11;
  void *pvVar12;
  byte *pbVar13;
  
  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var7 = operator_new(0x70);
    *(undefined4 *)(p_Var7 + 8) = 0;
    *(undefined8 *)(p_Var7 + 0x10) = 0;
    *(undefined8 *)(p_Var7 + 0x18) = 0;
    p_Var7[0x20] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var7;
    *(undefined ***)p_Var7 = &PTR____moneypunct_cache_004b3790;
    *(undefined2 *)(p_Var7 + 0x21) = 0;
    *(undefined8 *)(p_Var7 + 0x28) = 0;
    *(undefined8 *)(p_Var7 + 0x30) = 0;
    *(undefined8 *)(p_Var7 + 0x38) = 0;
    *(undefined8 *)(p_Var7 + 0x40) = 0;
    *(undefined8 *)(p_Var7 + 0x48) = 0;
    *(undefined8 *)(p_Var7 + 0x50) = 0;
    *(undefined8 *)(p_Var7 + 0x58) = 0;
    *(undefined4 *)(p_Var7 + 0x60) = 0;
    p_Var7[0x6f] = (__locale_data)0x0;
  }
  if (param_2 == (char *)0x0) {
    param_1->__locales[2][0x21] = (__locale_data)0x2e;
    param_1->__locales[2][0x22] = (__locale_data)0x2c;
    puVar5 = money_base::_S_atoms;
    *(char **)(param_1->__locales[2] + 0x10) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    *(char **)(param_1->__locales[2] + 0x28) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x30) = 0;
    *(char **)(param_1->__locales[2] + 0x38) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x40) = 0;
    *(char **)(param_1->__locales[2] + 0x48) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x50) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x58) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x5c) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0x4000302;
    lVar11 = 0;
    do {
      lVar1 = lVar11 + 1;
      param_1->__locales[2][lVar11 + 100] = *(__locale_data *)(puVar5 + lVar11);
      lVar11 = lVar1;
    } while (lVar1 != 0xb);
    return;
  }
  p_Var7 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
  param_1->__locales[2][0x21] = *p_Var7;
  p_Var7 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
  param_1->__locales[2][0x22] = *p_Var7;
  if (param_1->__locales[2][0x21] == (__locale_data)0x0) {
    *(undefined4 *)(param_1->__locales[2] + 0x58) = 0;
    param_1->__locales[2][0x21] = (__locale_data)0x2e;
  }
  else {
    pbVar13 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(param_1->__locales[2] + 0x58) = (uint)*pbVar13;
  }
  pcVar8 = (char *)__nl_langinfo_l(0x40004,param_2);
  __s = (char *)__nl_langinfo_l(0x40005,param_2);
  __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
  __s_01 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar9 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var7 = param_1->__locales[2];
  cVar2 = *pcVar9;
  if (p_Var7[0x22] == (__locale_data)0x0) {
    *(char **)(p_Var7 + 0x10) = "";
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    param_1->__locales[2][0x22] = (__locale_data)0x2c;
    sVar10 = strlen(__s);
  }
  else {
    sVar10 = strlen(pcVar8);
    if (sVar10 == 0) {
      *(char **)(p_Var7 + 0x10) = "";
      param_1->__locales[2][0x20] = (__locale_data)0x0;
    }
    else {
                    /* try { // try from 003dfdb8 to 003dfdbb has its CatchHandler @ 003dfe00 */
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,pcVar8,sVar10 + 1);
      *(void **)(param_1->__locales[2] + 0x10) = pvVar12;
    }
    *(size_t *)(param_1->__locales[2] + 0x18) = sVar10;
    sVar10 = strlen(__s);
  }
  if (sVar10 == 0) {
    *(char **)(param_1->__locales[2] + 0x38) = "";
  }
  else {
                    /* try { // try from 003dfd28 to 003dfd2b has its CatchHandler @ 003dfe60 */
    pvVar12 = operator_new__(sVar10 + 1);
    memcpy(pvVar12,__s,sVar10 + 1);
    *(void **)(param_1->__locales[2] + 0x38) = pvVar12;
  }
  *(size_t *)(param_1->__locales[2] + 0x40) = sVar10;
  if (cVar2 == '\0') {
    *(undefined1 **)(param_1->__locales[2] + 0x48) = &LAB_0041fb58;
    *(undefined8 *)(param_1->__locales[2] + 0x50) = 2;
    sVar10 = strlen(__s_01);
  }
  else {
    sVar10 = strlen(__s_00);
    if (sVar10 == 0) {
      *(char **)(param_1->__locales[2] + 0x48) = "";
    }
    else {
                    /* try { // try from 003dfde0 to 003dfde3 has its CatchHandler @ 003dfe7c */
      pvVar12 = operator_new__(sVar10 + 1);
      memcpy(pvVar12,__s_00,sVar10 + 1);
      *(void **)(param_1->__locales[2] + 0x48) = pvVar12;
    }
    *(size_t *)(param_1->__locales[2] + 0x50) = sVar10;
    sVar10 = strlen(__s_01);
  }
  if (sVar10 == 0) {
    *(char **)(param_1->__locales[2] + 0x28) = "";
  }
  else {
                    /* try { // try from 003dfcc0 to 003dfcc3 has its CatchHandler @ 003dfe78 */
    pvVar12 = operator_new__(sVar10 + 1);
    pvVar12 = memcpy(pvVar12,__s_01,sVar10 + 1);
    *(void **)(param_1->__locales[2] + 0x28) = pvVar12;
  }
  *(size_t *)(param_1->__locales[2] + 0x30) = sVar10;
  pcVar8 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar4 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000d,param_2);
  uVar6 = money_base::_S_construct_pattern(cVar3,cVar4,*pcVar8);
  *(undefined4 *)(param_1->__locales[2] + 0x5c) = uVar6;
  pcVar8 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar3 = *pcVar8;
  pcVar8 = (char *)__nl_langinfo_l(0x4000c,param_2);
  uVar6 = money_base::_S_construct_pattern(cVar3,*pcVar8,cVar2);
  *(undefined4 *)(param_1->__locales[2] + 0x60) = uVar6;
  return;
}

