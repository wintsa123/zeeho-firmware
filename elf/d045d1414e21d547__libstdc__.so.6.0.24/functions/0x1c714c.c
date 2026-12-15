// 功能：功能未能确认；可见对 __moneypunct_cache、__nl_langinfo_l 的调用。
// rea decompile_all
// name: std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
// address: 0x1c714c
// body: available
// range: 0x1c714c-0x1c770b inclusive
// range: 0x1c77b0-0x1c77bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<char, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  __moneypunct_cache<char,false> *this;
  __locale_data *p_Var5;
  byte *pbVar6;
  char *pcVar7;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *pcVar8;
  size_t sVar9;
  void *pvVar10;
  ulong local_8;
  
  if (param_1->__locales[2] == (__locale_data *)0x0) {
    this = operator_new(0x70);
                    /* try { // try from 001c7188 to 001c718b has its CatchHandler @ 001c770c */
    __moneypunct_cache<char,false>::__moneypunct_cache(this,0);
    param_1->__locales[2] = (__locale_data *)this;
  }
  if (param_2 == (char *)0x0) {
    param_1->__locales[2][0x21] = (__locale_data)0x2e;
    param_1->__locales[2][0x22] = (__locale_data)0x2c;
    *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    *(undefined **)(param_1->__locales[2] + 0x28) = &DAT_0025b818;
    *(undefined8 *)(param_1->__locales[2] + 0x30) = 0;
    *(undefined **)(param_1->__locales[2] + 0x38) = &DAT_0025b818;
    *(undefined8 *)(param_1->__locales[2] + 0x40) = 0;
    *(undefined **)(param_1->__locales[2] + 0x48) = &DAT_0025b818;
    *(undefined8 *)(param_1->__locales[2] + 0x50) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x58) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x5c) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0x4000302;
    for (local_8 = 0; local_8 < 0xb; local_8 = local_8 + 1) {
      param_1->__locales[2][local_8 + 100] = *(__locale_data *)(money_base::_S_atoms + local_8);
    }
  }
  else {
    p_Var5 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
    param_1->__locales[2][0x21] = *p_Var5;
    p_Var5 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
    param_1->__locales[2][0x22] = *p_Var5;
    if (param_1->__locales[2][0x21] == (__locale_data)0x0) {
      *(undefined4 *)(param_1->__locales[2] + 0x58) = 0;
      param_1->__locales[2][0x21] = (__locale_data)0x2e;
    }
    else {
      pbVar6 = (byte *)__nl_langinfo_l(0x40008,param_2);
      *(uint *)(param_1->__locales[2] + 0x58) = (uint)*pbVar6;
    }
    pcVar7 = (char *)__nl_langinfo_l(0x40004,param_2);
    __s = (char *)__nl_langinfo_l(0x40005,param_2);
    __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
    __s_01 = (char *)__nl_langinfo_l(0x40001,param_2);
    pcVar8 = (char *)__nl_langinfo_l(0x4000e,param_2);
    cVar1 = *pcVar8;
    if (param_1->__locales[2][0x22] == (__locale_data)0x0) {
      *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
      *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
      param_1->__locales[2][0x20] = (__locale_data)0x0;
      param_1->__locales[2][0x22] = (__locale_data)0x2c;
    }
    else {
      sVar9 = strlen(pcVar7);
      if (sVar9 == 0) {
        *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
        param_1->__locales[2][0x20] = (__locale_data)0x0;
      }
      else {
                    /* try { // try from 001c7458 to 001c7603 has its CatchHandler @ 001c7720 */
        pvVar10 = operator_new__(sVar9 + 1);
        memcpy(pvVar10,pcVar7,sVar9 + 1);
        *(void **)(param_1->__locales[2] + 0x10) = pvVar10;
      }
      *(size_t *)(param_1->__locales[2] + 0x18) = sVar9;
    }
    sVar9 = strlen(__s);
    if (sVar9 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x38) = &DAT_0025b818;
    }
    else {
      pvVar10 = operator_new__(sVar9 + 1);
      memcpy(pvVar10,__s,sVar9 + 1);
      *(void **)(param_1->__locales[2] + 0x38) = pvVar10;
    }
    *(size_t *)(param_1->__locales[2] + 0x40) = sVar9;
    if (cVar1 == '\0') {
      *(undefined **)(param_1->__locales[2] + 0x48) = &DAT_0025b820;
      *(undefined8 *)(param_1->__locales[2] + 0x50) = 2;
    }
    else {
      sVar9 = strlen(__s_00);
      if (sVar9 == 0) {
        *(undefined **)(param_1->__locales[2] + 0x48) = &DAT_0025b818;
      }
      else {
        pvVar10 = operator_new__(sVar9 + 1);
        memcpy(pvVar10,__s_00,sVar9 + 1);
        *(void **)(param_1->__locales[2] + 0x48) = pvVar10;
      }
      *(size_t *)(param_1->__locales[2] + 0x50) = sVar9;
    }
    sVar9 = strlen(__s_01);
    if (sVar9 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x28) = &DAT_0025b818;
    }
    else {
      pvVar10 = operator_new__(sVar9 + 1);
      memcpy(pvVar10,__s_01,sVar9 + 1);
      *(void **)(param_1->__locales[2] + 0x28) = pvVar10;
    }
    *(size_t *)(param_1->__locales[2] + 0x30) = sVar9;
    pcVar7 = (char *)__nl_langinfo_l(0x40009,param_2);
    cVar2 = *pcVar7;
    pcVar7 = (char *)__nl_langinfo_l(0x4000a,param_2);
    cVar3 = *pcVar7;
    pcVar7 = (char *)__nl_langinfo_l(0x4000d,param_2);
    p_Var5 = param_1->__locales[2];
    uVar4 = money_base::_S_construct_pattern(cVar2,cVar3,*pcVar7);
    *(undefined4 *)(p_Var5 + 0x5c) = uVar4;
    pcVar7 = (char *)__nl_langinfo_l(0x4000b,param_2);
    cVar2 = *pcVar7;
    pcVar7 = (char *)__nl_langinfo_l(0x4000c,param_2);
    p_Var5 = param_1->__locales[2];
    uVar4 = money_base::_S_construct_pattern(cVar2,*pcVar7,cVar1);
    *(undefined4 *)(p_Var5 + 0x60) = uVar4;
  }
  return;
}

