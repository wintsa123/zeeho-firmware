// 功能：功能未能确认；可见对 __moneypunct_cache、__uselocale 的调用。
// rea decompile_all
// name: std::__cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
// address: 0x1c82ac
// body: available
// range: 0x1c82ac-0x1c893f inclusive
// range: 0x1c89ec-0x1c89fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<wchar_t, false>::_M_initialize_moneypunct(__locale_struct*, char const*)
    */

void std::__cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  undefined4 uVar1;
  __moneypunct_cache<wchar_t,false> *this;
  byte *pbVar2;
  char *pcVar3;
  ulong uVar4;
  size_t sVar5;
  __locale_data *p_Var6;
  mbstate_t mStack_78;
  char *local_70;
  char *local_68;
  char *local_60;
  undefined8 local_58;
  char local_4d;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  wchar_t *local_48;
  size_t local_40;
  char local_31;
  char *local_30;
  undefined8 local_28;
  wchar_t *local_20;
  wchar_t *local_18;
  void *local_10;
  ulong local_8;
  
  if (param_1->__locales[2] == (__locale_data *)0x0) {
    this = operator_new(0xa0);
                    /* try { // try from 001c82e8 to 001c82eb has its CatchHandler @ 001c8940 */
    __moneypunct_cache<wchar_t,false>::__moneypunct_cache(this,0);
    param_1->__locales[2] = (__locale_data *)this;
  }
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1->__locales[2] + 0x24) = 0x2e;
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 0x2c;
    *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
    *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
    param_1->__locales[2][0x20] = (__locale_data)0x0;
    *(undefined **)(param_1->__locales[2] + 0x30) = &DAT_0025b828;
    *(undefined8 *)(param_1->__locales[2] + 0x38) = 0;
    *(undefined **)(param_1->__locales[2] + 0x40) = &DAT_0025b828;
    *(undefined8 *)(param_1->__locales[2] + 0x48) = 0;
    *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_0025b828;
    *(undefined8 *)(param_1->__locales[2] + 0x58) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x60) = 0;
    *(undefined4 *)(param_1->__locales[2] + 100) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x68) = 0x4000302;
    for (local_8 = 0; local_8 < 0xb; local_8 = local_8 + 1) {
      *(uint *)(param_1->__locales[2] + (local_8 + 0x18) * 4 + 0xc) =
           (uint)(byte)money_base::_S_atoms[local_8];
    }
  }
  else {
    local_28 = __uselocale(param_2);
    local_58 = __nl_langinfo_l(0x4002b,param_2);
    *(undefined4 *)(param_1->__locales[2] + 0x24) = (undefined4)local_58;
    local_58 = __nl_langinfo_l(0x4002c,param_2);
    *(undefined4 *)(param_1->__locales[2] + 0x28) = (undefined4)local_58;
    if (*(int *)(param_1->__locales[2] + 0x24) == 0) {
      *(undefined4 *)(param_1->__locales[2] + 0x60) = 0;
      *(undefined4 *)(param_1->__locales[2] + 0x24) = 0x2e;
    }
    else {
      pbVar2 = (byte *)__nl_langinfo_l(0x40008,param_2);
      *(uint *)(param_1->__locales[2] + 0x60) = (uint)*pbVar2;
    }
    local_30 = (char *)__nl_langinfo_l(0x40004,param_2);
    local_60 = (char *)__nl_langinfo_l(0x40005,param_2);
    local_68 = (char *)__nl_langinfo_l(0x40006,param_2);
    local_70 = (char *)__nl_langinfo_l(0x40001,param_2);
    local_10 = (void *)0x0;
    local_18 = (wchar_t *)0x0;
    local_20 = (wchar_t *)0x0;
    pcVar3 = (char *)__nl_langinfo_l(0x4000e,param_2);
    local_31 = *pcVar3;
    if (*(int *)(param_1->__locales[2] + 0x28) == 0) {
      *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
      *(undefined8 *)(param_1->__locales[2] + 0x18) = 0;
      param_1->__locales[2][0x20] = (__locale_data)0x0;
      *(undefined4 *)(param_1->__locales[2] + 0x28) = 0x2c;
    }
    else {
      local_40 = strlen(local_30);
      if (local_40 == 0) {
        *(undefined **)(param_1->__locales[2] + 0x10) = &DAT_0025b818;
        param_1->__locales[2][0x20] = (__locale_data)0x0;
      }
      else {
                    /* try { // try from 001c85c8 to 001c8813 has its CatchHandler @ 001c8954 */
        local_10 = operator_new__(local_40 + 1);
        memcpy(local_10,local_30,local_40 + 1);
        *(void **)(param_1->__locales[2] + 0x10) = local_10;
      }
      *(size_t *)(param_1->__locales[2] + 0x18) = local_40;
    }
    local_40 = strlen(local_60);
    if (local_40 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x40) = &DAT_0025b828;
    }
    else {
      memset(&mStack_78,0,8);
      if (local_40 + 1 < 0x1fffffffffffffff) {
        uVar4 = (local_40 + 1) * 4;
      }
      else {
        uVar4 = 0xffffffffffffffff;
      }
      local_18 = operator_new__(uVar4);
      mbsrtowcs(local_18,&local_60,local_40 + 1,&mStack_78);
      *(wchar_t **)(param_1->__locales[2] + 0x40) = local_18;
    }
    p_Var6 = param_1->__locales[2];
    sVar5 = wcslen(*(wchar_t **)(param_1->__locales[2] + 0x40));
    *(size_t *)(p_Var6 + 0x48) = sVar5;
    local_40 = strlen(local_68);
    if (local_31 == '\0') {
      *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_0025b830;
    }
    else if (local_40 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x50) = &DAT_0025b828;
    }
    else {
      memset(&mStack_78,0,8);
      if (local_40 + 1 < 0x1fffffffffffffff) {
        uVar4 = (local_40 + 1) * 4;
      }
      else {
        uVar4 = 0xffffffffffffffff;
      }
      local_20 = operator_new__(uVar4);
      mbsrtowcs(local_20,&local_68,local_40 + 1,&mStack_78);
      *(wchar_t **)(param_1->__locales[2] + 0x50) = local_20;
    }
    p_Var6 = param_1->__locales[2];
    sVar5 = wcslen(*(wchar_t **)(param_1->__locales[2] + 0x50));
    *(size_t *)(p_Var6 + 0x58) = sVar5;
    local_40 = strlen(local_70);
    if (local_40 == 0) {
      *(undefined **)(param_1->__locales[2] + 0x30) = &DAT_0025b828;
    }
    else {
      memset(&mStack_78,0,8);
      if (local_40 + 1 < 0x1fffffffffffffff) {
        uVar4 = (local_40 + 1) * 4;
      }
      else {
        uVar4 = 0xffffffffffffffff;
      }
      local_48 = operator_new__(uVar4);
      mbsrtowcs(local_48,&local_70,local_40 + 1,&mStack_78);
      *(wchar_t **)(param_1->__locales[2] + 0x30) = local_48;
    }
    p_Var6 = param_1->__locales[2];
    sVar5 = wcslen(*(wchar_t **)(param_1->__locales[2] + 0x30));
    *(size_t *)(p_Var6 + 0x38) = sVar5;
    pcVar3 = (char *)__nl_langinfo_l(0x40009,param_2);
    local_49 = *pcVar3;
    pcVar3 = (char *)__nl_langinfo_l(0x4000a,param_2);
    local_4a = *pcVar3;
    pcVar3 = (char *)__nl_langinfo_l(0x4000d,param_2);
    local_4b = *pcVar3;
    p_Var6 = param_1->__locales[2];
    uVar1 = money_base::_S_construct_pattern(local_49,local_4a,local_4b);
    *(undefined4 *)(p_Var6 + 100) = uVar1;
    pcVar3 = (char *)__nl_langinfo_l(0x4000b,param_2);
    local_4c = *pcVar3;
    pcVar3 = (char *)__nl_langinfo_l(0x4000c,param_2);
    local_4d = *pcVar3;
    p_Var6 = param_1->__locales[2];
    uVar1 = money_base::_S_construct_pattern(local_4c,local_4d,local_31);
    *(undefined4 *)(p_Var6 + 0x68) = uVar1;
    __uselocale(local_28);
  }
  return;
}

