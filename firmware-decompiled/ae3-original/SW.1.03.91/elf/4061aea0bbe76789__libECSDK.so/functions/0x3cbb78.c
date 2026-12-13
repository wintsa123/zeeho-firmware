// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<long_long>
// address: 0x3cbb78
// body: available
// range: 0x3cbb78-0x3cc3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long_long>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,ulong *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  wchar_t __c;
  int iVar7;
  int iVar8;
  long lVar9;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *piVar10;
  wchar_t *pwVar11;
  int *piVar12;
  uint uVar13;
  char cVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  size_t __n;
  ulong uVar18;
  ulong local_58;
  ulong local_50;
  long **local_48;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  int local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (int)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar9 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar13 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar13 == 0x40) {
    iVar8 = 8;
    cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (cVar5 == '\0') goto LAB_003cbbf8;
LAB_003cc2a8:
    cVar6 = *(char *)(lVar9 + 0x20);
    __c = L'\0';
    iVar17 = 0;
    bVar1 = false;
    bVar3 = false;
    goto LAB_003cbc6c;
  }
  iVar8 = 10;
  if (uVar13 != 8) {
    cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (cVar5 != '\0') goto LAB_003cc2a8;
LAB_003cbbf8:
    local_48 = &local_40;
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar3 = *(wchar_t *)(lVar9 + 0xe0) == __c;
    if (bVar3) {
      cVar6 = *(char *)(lVar9 + 0x20);
joined_r0x003cc310:
      if (((cVar6 == '\0') || (*(wchar_t *)(lVar9 + 0x4c) != __c)) &&
         (*(wchar_t *)(lVar9 + 0x48) != __c)) {
        piVar10 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (piVar10,(istreambuf_iterator *)local_48);
        if (cVar5 == '\0') {
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          iVar17 = 0;
          bVar1 = false;
          cVar6 = *(char *)(lVar9 + 0x20);
          goto LAB_003cbdc0;
        }
        cVar6 = *(char *)(lVar9 + 0x20);
        iVar17 = 0;
        bVar1 = false;
        goto LAB_003cbc60;
      }
    }
    else {
      cVar6 = *(char *)(lVar9 + 0x20);
      if (*(wchar_t *)(lVar9 + 0xe4) == __c) goto joined_r0x003cc310;
    }
    iVar17 = 0;
    bVar1 = false;
LAB_003cbdc0:
    do {
      if (((cVar6 != '\0') && (*(wchar_t *)(lVar9 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar9 + 0x48) == __c)) {
LAB_003cc08c:
        cVar5 = '\0';
        goto LAB_003cbc60;
      }
      if (*(wchar_t *)(lVar9 + 0xf0) == __c) {
        bVar1 = (bool)(iVar8 == 10 | bVar1 ^ 1U);
        if (!bVar1) goto LAB_003cbdec;
        bVar4 = iVar8 == 8;
        if (uVar13 == 0 || bVar4) {
          iVar17 = 0;
          iVar8 = 8;
          bVar1 = uVar13 == 0 || bVar4;
        }
        else {
          iVar17 = iVar17 + 1;
        }
      }
      else {
        if (!bVar1) goto LAB_003cc08c;
LAB_003cbdec:
        if ((*(wchar_t *)(lVar9 + 0xe8) != __c) && (*(wchar_t *)(lVar9 + 0xec) != __c)) {
          cVar5 = '\0';
          bVar1 = true;
          goto LAB_003cbc60;
        }
        if (uVar13 != 0 && iVar8 != 0x10) {
          bVar1 = true;
          cVar5 = '\0';
          goto LAB_003cbc6c;
        }
        iVar17 = 0;
        iVar8 = 0x10;
        bVar1 = false;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = -1;
          if (local_30 == (long *)0x0) goto LAB_003cbf64;
        }
        local_28 = -1;
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar7 = *(int *)local_30[2];
        }
        else {
          iVar7 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar7 == -1) {
          local_30 = (long *)0x0;
          goto LAB_003cbf64;
        }
        local_28 = iVar7;
        if (local_40 == (long *)0x0) goto LAB_003cbf78;
        if ((int)local_38 == -1) {
          bVar4 = false;
          goto LAB_003cbfc8;
        }
LAB_003cbe74:
        cVar6 = *(char *)(lVar9 + 0x20);
        cVar5 = '\x01';
        goto LAB_003cbc60;
      }
LAB_003cbf64:
      if (local_40 == (long *)0x0) goto LAB_003cbe74;
      bVar4 = true;
      if ((int)local_38 == -1) {
LAB_003cbfc8:
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar7 = *(int *)local_40[2];
        }
        else {
          iVar7 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar7 == -1) {
          local_40 = (long *)0x0;
        }
        else {
          local_38 = CONCAT44(local_38._4_4_,iVar7);
        }
        if ((iVar7 == -1) == bVar4) goto LAB_003cbe74;
      }
LAB_003cbf78:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar1) goto LAB_003cc38c;
      cVar6 = *(char *)(lVar9 + 0x20);
    } while( true );
  }
  iVar8 = 0x10;
  cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar6 == '\0') goto LAB_003cbbf8;
  cVar5 = *(char *)(lVar9 + 0x20);
  local_8 = &DAT_00555b90;
  if (cVar5 != '\0') {
    __c = L'\0';
    iVar17 = 0;
    bVar1 = false;
    __n = 0x16;
    bVar3 = false;
    goto LAB_003cc2d8;
  }
  cVar5 = *(char *)(lVar9 + 0x148);
  if (cVar5 == '\0') {
    bVar1 = false;
    uVar15 = 0;
    iVar17 = 0;
    bVar3 = false;
    bVar4 = false;
    cVar14 = '\0';
    goto LAB_003cbd04;
  }
  bVar3 = false;
  bVar1 = false;
  local_58 = 0x7fffffffffffffff;
  __n = 0x16;
  __c = L'\0';
  iVar17 = 0;
  uVar18 = 0x7ffffffffffffff;
  local_50 = 0x10;
LAB_003cc0c0:
  if (cVar5 == '\0') {
    bVar4 = false;
    uVar15 = 0;
LAB_003cc0dc:
    cVar14 = *(char *)(lVar9 + 0x20);
    if ((cVar14 == '\0') || (*(wchar_t *)(lVar9 + 0x4c) != __c)) {
      if ((__c == *(wchar_t *)(lVar9 + 0x48)) ||
         (pwVar11 = wmemchr((wchar_t *)(lVar9 + 0xf0),__c,__n), pwVar11 == (wchar_t *)0x0))
      goto LAB_003cc274;
      iVar8 = (int)((long)pwVar11 - (lVar9 + 0xf0) >> 2);
      if (0xf < iVar8) {
        iVar8 = iVar8 + -6;
      }
      if (uVar18 < uVar15) {
        bVar4 = true;
      }
      else {
        iVar17 = iVar17 + 1;
        uVar16 = uVar15 * local_50;
        uVar15 = (long)iVar8 + uVar16;
        bVar4 = (bool)(bVar4 | local_58 - (long)iVar8 < uVar16);
      }
    }
    else {
      if (iVar17 == 0) {
        cVar6 = '\0';
        goto LAB_003cbd04;
      }
      std::string::push_back((string *)&local_8,(char)iVar17);
      iVar17 = 0;
    }
    if (local_30 == (long *)0x0) {
LAB_003cc210:
      if (local_40 == (long *)0x0) goto LAB_003cc1ac;
      iVar8 = 1;
      if ((int)local_38 == -1) {
        piVar12 = (int *)local_40[2];
        if (piVar12 < (int *)local_40[3]) goto LAB_003cc1c4;
LAB_003cc230:
        iVar7 = (**(code **)(*local_40 + 0x48))();
        if (iVar7 == -1) goto LAB_003cc248;
LAB_003cc1d0:
        local_38 = CONCAT44(local_38._4_4_,iVar7);
        iVar7 = 0;
LAB_003cc1d8:
        if (iVar7 == iVar8) goto LAB_003cc1ac;
      }
LAB_003cc1e0:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      goto LAB_003cc0dc;
    }
    if ((ulong)local_30[2] < (ulong)local_30[3]) {
      local_30[2] = local_30[2] + 4;
    }
    else {
      (**(code **)(*local_30 + 0x50))();
      local_28 = -1;
      if (local_30 == (long *)0x0) goto LAB_003cc210;
    }
    local_28 = -1;
    if ((int *)local_30[2] < (int *)local_30[3]) {
      iVar8 = *(int *)local_30[2];
    }
    else {
                    /* try { // try from 003cc360 to 003cc363 has its CatchHandler @ 003cc3c8 */
      iVar8 = (**(code **)(*local_30 + 0x48))();
    }
    if (iVar8 == -1) {
      local_30 = (long *)0x0;
      goto LAB_003cc210;
    }
    local_28 = iVar8;
    if (local_40 == (long *)0x0) goto LAB_003cc1e0;
    if ((int)local_38 == -1) {
      piVar12 = (int *)local_40[2];
      iVar8 = 0;
      if ((int *)local_40[3] <= piVar12) goto LAB_003cc230;
LAB_003cc1c4:
      iVar7 = *piVar12;
      if (iVar7 != -1) goto LAB_003cc1d0;
LAB_003cc248:
      iVar7 = 1;
      local_40 = (long *)0x0;
      goto LAB_003cc1d8;
    }
LAB_003cc1ac:
    cVar14 = '\0';
    cVar6 = '\x01';
  }
  else {
    uVar15 = 0;
    bVar4 = false;
    cVar14 = '\0';
    cVar6 = cVar5;
  }
  goto LAB_003cbd04;
LAB_003cc38c:
  cVar6 = *(char *)(lVar9 + 0x20);
  cVar5 = '\0';
LAB_003cbc60:
  __n = 0x16;
  if (iVar8 != 0x10) {
LAB_003cbc6c:
    __n = (size_t)iVar8;
  }
  local_8 = &DAT_00555b90;
  if (cVar6 != '\0') {
LAB_003cc2d8:
    local_8 = &DAT_00555b90;
                    /* try { // try from 003cc2e0 to 003cc2e3 has its CatchHandler @ 003cc3c8 */
    std::string::reserve((string *)&local_8,0x20);
  }
  local_48 = &local_40;
  local_50 = (ulong)iVar8;
  local_58 = 0x8000000000000000;
  if (!bVar3) {
    local_58 = 0x7fffffffffffffff;
  }
  uVar18 = 0;
  if (local_50 != 0) {
    uVar18 = local_58 / local_50;
  }
  if (*(char *)(lVar9 + 0x148) != '\0') goto LAB_003cc0c0;
  if (cVar5 == '\0') {
    uVar15 = 0;
    bVar4 = false;
    do {
      if (__n < 0xb) {
        if (((uint)__c < 0x30) || ((uint)((int)__n + L'0') <= (uint)__c)) goto LAB_003cc274;
        uVar13 = __c + L'\xffffffd0';
LAB_003cbce0:
        if (uVar15 <= uVar18) goto LAB_003cc028;
LAB_003cbce8:
        bVar4 = true;
      }
      else {
        uVar13 = __c + L'\xffffffd0';
        if (uVar13 < 10) goto LAB_003cbce0;
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar13 = __c + L'\xffffffa9';
          goto LAB_003cbce0;
        }
        if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003cc274;
        uVar13 = __c + L'\xffffffc9';
        if (uVar18 < uVar15) goto LAB_003cbce8;
LAB_003cc028:
        iVar17 = iVar17 + 1;
        uVar16 = local_50 * uVar15;
        uVar15 = (long)(int)uVar13 + uVar16;
        bVar4 = (bool)(bVar4 | local_58 - (long)(int)uVar13 < uVar16);
      }
                    /* try { // try from 003cbcf0 to 003cbe8f has its CatchHandler @ 003cc3c8 */
      piVar10 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        (piVar10,(istreambuf_iterator *)local_48);
      cVar14 = '\0';
      if (cVar6 != '\0') goto LAB_003cbd04;
                    /* try { // try from 003cc058 to 003cc26b has its CatchHandler @ 003cc3c8 */
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    } while( true );
  }
  uVar15 = 0;
  bVar4 = false;
  cVar14 = '\0';
  cVar6 = cVar5;
  goto LAB_003cbd04;
LAB_003cc274:
  cVar14 = '\0';
  cVar6 = '\0';
LAB_003cbd04:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar17 == 0 & (bVar1 ^ 1U))) goto LAB_003cbd24;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar17);
    cVar5 = __verify_grouping(*(char **)(lVar9 + 0x10),*(ulong *)(lVar9 + 0x18),(string *)&local_8);
    if (cVar5 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar17 == 0 & (bVar1 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003cbd24:
      if (cVar14 == '\0') {
        if (bVar4) {
          uVar18 = 0x8000000000000000;
          if (!bVar3) {
            uVar18 = 0x7fffffffffffffff;
          }
          *param_8 = uVar18;
          *param_7 = 4;
        }
        else {
          uVar18 = -uVar15;
          if (!bVar3) {
            uVar18 = uVar15;
          }
          *param_8 = uVar18;
        }
        goto LAB_003cbd58;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003cbd58:
  if (cVar6 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar2._8_4_ = local_28;
  auVar2._0_8_ = local_30;
  auVar2._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278(local_8 + -0x18,auStack_10);
  }
  return auVar2;
}

