// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int[abi:cxx11]<unsigned_long_long>
// address: 0x3b8a90
// body: available
// range: 0x3b8a90-0x3b9763 inclusive
// range: 0x3b976c-0x3b9773 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned long long>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,long param_6,
          uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  wchar_t wVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  wchar_t __c;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  wchar_t *pwVar14;
  int *piVar15;
  uint *puVar16;
  __numpunct_cache<wchar_t> *this;
  uint uVar17;
  bool bVar18;
  byte bVar19;
  long lVar20;
  byte bVar21;
  bool bVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  wchar_t local_84;
  wchar_t local_44;
  ulong local_30;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar26 = param_3 & 0xffffffff;
  uVar10 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  lVar11 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar20 = *(long *)(lVar11 + uVar10 * 8);
  if (lVar20 == 0) {
                    /* try { // try from 003b94dc to 003b94df has its CatchHandler @ 003b9764 */
    this = operator_new(0x150);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined ***)this = &PTR____numpunct_cache_004afa40;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    this[0x148] = (__numpunct_cache<wchar_t>)0x0;
                    /* try { // try from 003b9514 to 003b9517 has its CatchHandler @ 003b979c */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar10);
    lVar20 = *(long *)(lVar11 + uVar10 * 8);
  }
  uVar17 = *(uint *)(param_6 + 0x18);
  iVar8 = 8;
  uVar9 = uVar17 & 0x4a;
  if ((uVar9 != 0x40) && (iVar8 = 10, uVar9 == 8)) {
    iVar8 = 0x10;
  }
  if (param_2 != (long *)0x0) {
    if ((int)param_3 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar9 = *(uint *)param_2[2];
      }
      else {
        uVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar9 == 0xffffffff) goto LAB_003b9458;
      uVar26 = (ulong)uVar9;
    }
    if (param_4 == (long *)0x0) {
      __c = (wchar_t)uVar26;
      goto LAB_003b8ef8;
    }
    if (param_5 == -1) {
      bVar18 = false;
LAB_003b8ec4:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        param_5 = *(int *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      if ((param_5 == -1) != bVar18) {
        if (param_2 == (long *)0x0) {
          __c = L'\xffffffff';
        }
        else {
          __c = (wchar_t)uVar26;
          if (__c == L'\xffffffff') {
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar26 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
          }
        }
        goto LAB_003b8ef8;
      }
    }
LAB_003b8b38:
    cVar7 = *(char *)(lVar20 + 0x20);
    bVar21 = 1;
    __c = L'\0';
    iVar25 = 0;
    bVar18 = false;
    bVar6 = false;
    goto LAB_003b8b50;
  }
LAB_003b9458:
  param_2 = (long *)0x0;
  if (param_4 == (long *)0x0) goto LAB_003b8b38;
  __c = L'\xffffffff';
  if (param_5 == -1) {
    bVar18 = true;
    goto LAB_003b8ec4;
  }
LAB_003b8ef8:
  uVar17 = uVar17 & 0x4a;
  cVar7 = *(char *)(lVar20 + 0x20);
  bVar6 = *(wchar_t *)(lVar20 + 0xe0) == __c;
  if ((bVar6) || (*(wchar_t *)(lVar20 + 0xe4) == __c)) {
    if (((cVar7 != '\0') && (*(wchar_t *)(lVar20 + 0x4c) == __c)) ||
       (*(wchar_t *)(lVar20 + 0x48) == __c)) goto LAB_003b90b0;
    if (param_2 == (long *)0x0) {
LAB_003b904c:
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          bVar18 = true;
          param_2 = (long *)0x0;
LAB_003b9060:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar18) goto LAB_003b8f74;
          if (param_2 != (long *)0x0) {
            if ((int)uVar26 != -1) goto LAB_003b95c0;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            cVar7 = *(char *)(lVar20 + 0x20);
            uVar26 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b90b0;
          }
        }
        cVar7 = *(char *)(lVar20 + 0x20);
        param_2 = (long *)0x0;
        __c = L'\xffffffff';
        goto LAB_003b90b0;
      }
      cVar7 = *(char *)(lVar20 + 0x20);
      param_2 = (long *)0x0;
      bVar21 = 1;
      iVar25 = 0;
      bVar18 = false;
    }
    else {
      puVar13 = (uint *)param_2[3];
      if ((uint *)param_2[2] < puVar13) {
        puVar16 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar16;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar16 = (uint *)param_2[2];
        puVar13 = (uint *)param_2[3];
      }
      if (puVar16 < puVar13) {
        uVar9 = *puVar16;
      }
      else {
        uVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar26 = (ulong)uVar9;
      if (uVar9 == 0xffffffff) goto LAB_003b904c;
      if (param_4 == (long *)0x0) {
LAB_003b95c0:
        cVar7 = *(char *)(lVar20 + 0x20);
        __c = (wchar_t)uVar26;
        goto LAB_003b90b0;
      }
      bVar18 = false;
      if (param_5 == -1) goto LAB_003b9060;
LAB_003b8f74:
      cVar7 = *(char *)(lVar20 + 0x20);
      bVar21 = 1;
      iVar25 = 0;
      bVar18 = false;
    }
  }
  else {
    bVar6 = false;
LAB_003b90b0:
    iVar25 = 0;
    bVar18 = false;
    do {
      if (((cVar7 != '\0') && (*(wchar_t *)(lVar20 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar20 + 0x48) == __c)) break;
      if (*(wchar_t *)(lVar20 + 0xf0) != __c) {
        if (bVar18) {
LAB_003b90f4:
          if ((*(wchar_t *)(lVar20 + 0xe8) == __c) || (*(wchar_t *)(lVar20 + 0xec) == __c)) {
            if (uVar17 == 0 || iVar8 == 0x10) {
              iVar25 = 0;
              iVar8 = 0x10;
              bVar18 = false;
LAB_003b912c:
              if (param_2 == (long *)0x0) goto LAB_003b91b0;
LAB_003b9130:
              if ((uint *)param_2[2] < (uint *)param_2[3]) {
                puVar13 = (uint *)param_2[2] + 1;
                param_2[2] = (long)puVar13;
                if ((uint *)param_2[3] <= puVar13) goto LAB_003b92e0;
LAB_003b914c:
                uVar26 = (ulong)*puVar13;
                if (*puVar13 == 0xffffffff) goto LAB_003b9300;
LAB_003b9158:
                if (param_4 == (long *)0x0) {
                  __c = (wchar_t)uVar26;
                  goto LAB_003b9244;
                }
                if (param_5 == -1) {
                  piVar15 = (int *)param_4[2];
                  bVar22 = false;
                  if (piVar15 < (int *)param_4[3]) goto LAB_003b9200;
                  goto LAB_003b91d0;
                }
LAB_003b9164:
                cVar7 = *(char *)(lVar20 + 0x20);
                bVar21 = 1;
              }
              else {
                (**(code **)(*param_2 + 0x50))(param_2);
                puVar13 = (uint *)param_2[2];
                if (puVar13 < (uint *)param_2[3]) goto LAB_003b914c;
LAB_003b92e0:
                uVar9 = (**(code **)(*param_2 + 0x48))(param_2);
                uVar26 = (ulong)uVar9;
                if (uVar9 != 0xffffffff) goto LAB_003b9158;
LAB_003b9300:
                if (param_4 != (long *)0x0) goto LAB_003b91b4;
                cVar7 = *(char *)(lVar20 + 0x20);
                param_2 = (long *)0x0;
                bVar21 = 1;
              }
              goto LAB_003b8b50;
            }
            bVar18 = true;
            bVar21 = 0;
            goto LAB_003b8b60;
          }
          bVar21 = 0;
          bVar18 = true;
          goto LAB_003b8b50;
        }
        break;
      }
      bVar22 = (bool)(iVar8 == 10 | bVar18 ^ 1U);
      if (!bVar22) goto LAB_003b90f4;
      bVar18 = iVar8 == 8 || uVar17 == 0;
      if (iVar8 != 8 && uVar17 != 0) {
        iVar25 = iVar25 + 1;
        bVar18 = bVar22;
        goto LAB_003b912c;
      }
      iVar25 = 0;
      iVar8 = 8;
      if (param_2 != (long *)0x0) goto LAB_003b9130;
LAB_003b91b0:
      if (param_4 == (long *)0x0) {
        bVar21 = 1;
        param_2 = (long *)0x0;
        goto LAB_003b8b50;
      }
LAB_003b91b4:
      if (param_5 == -1) {
        piVar15 = (int *)param_4[2];
        bVar22 = true;
        param_2 = (long *)0x0;
        if (piVar15 < (int *)param_4[3]) {
LAB_003b9200:
          param_5 = *piVar15;
        }
        else {
LAB_003b91d0:
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        if ((param_5 == -1) == bVar22) goto LAB_003b9164;
        if (param_2 == (long *)0x0) goto LAB_003b9384;
        __c = (wchar_t)uVar26;
        if (__c == L'\xffffffff') {
          if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
            __c = *(wchar_t *)param_2[2];
          }
          else {
            __c = (**(code **)(*param_2 + 0x48))(param_2);
          }
          wVar3 = __c;
          if (__c == L'\xffffffff') {
            wVar3 = L'\xffffffff';
          }
          uVar26 = (ulong)(uint)wVar3;
          if (__c == L'\xffffffff') {
            param_2 = (long *)0x0;
          }
        }
      }
      else {
        param_2 = (long *)0x0;
LAB_003b9384:
        __c = L'\xffffffff';
      }
LAB_003b9244:
      cVar7 = *(char *)(lVar20 + 0x20);
    } while (bVar18);
    bVar21 = 0;
  }
LAB_003b8b50:
  local_30 = 0x16;
  if (iVar8 != 0x10) {
LAB_003b8b60:
    local_30 = (ulong)iVar8;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar7 != '\0') {
                    /* try { // try from 003b93b0 to 003b949f has its CatchHandler @ 003b9774 */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  uVar12 = (ulong)iVar8;
  bVar4 = *(byte *)(lVar20 + 0x148);
  uVar10 = 0;
  if (uVar12 != 0) {
    uVar10 = 0xffffffffffffffff / uVar12;
  }
  uVar24 = local_18;
  if (bVar4 == 0) {
    if (bVar21 == 0) {
      local_44 = L'\xffffffff';
      uVar23 = 0;
      bVar5 = 0;
LAB_003b8bc4:
      if (10 < local_30) {
        uVar9 = __c + L'\xffffffd0';
        if (uVar9 < 10) goto LAB_003b8be8;
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar9 = __c + L'\xffffffa9';
          goto LAB_003b8be8;
        }
        if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003b9394;
        uVar9 = __c + L'\xffffffc9';
        if (uVar10 < uVar23) goto LAB_003b8bf4;
LAB_003b9000:
        iVar25 = iVar25 + 1;
        uVar24 = uVar12 * uVar23;
        uVar23 = (long)(int)uVar9 + uVar24;
        bVar5 = bVar5 | (ulong)~(long)(int)uVar9 < uVar24;
        if (param_2 != (long *)0x0) goto LAB_003b8c00;
LAB_003b9034:
        if (param_4 == (long *)0x0) goto LAB_003b8c34;
LAB_003b9038:
        if (param_5 == -1) {
          bVar22 = true;
          param_2 = (long *)0x0;
LAB_003b9320:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
                    /* try { // try from 003b95d8 to 003b9633 has its CatchHandler @ 003b9774 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar22) goto LAB_003b8c34;
          if (param_2 != (long *)0x0) {
            if ((int)uVar26 != -1) goto LAB_003b938c;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
                    /* try { // try from 003b96a4 to 003b96a7 has its CatchHandler @ 003b9774 */
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            wVar3 = __c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
              wVar3 = local_44;
            }
            uVar26 = (ulong)(uint)wVar3;
            goto LAB_003b8bc4;
          }
        }
        else {
          param_2 = (long *)0x0;
        }
        __c = L'\xffffffff';
        goto LAB_003b8bc4;
      }
      if (((uint)__c < 0x30) || ((uint)((int)local_30 + L'0') <= (uint)__c)) goto LAB_003b9394;
      uVar9 = __c + L'\xffffffd0';
LAB_003b8be8:
      if (uVar23 <= uVar10) goto LAB_003b9000;
LAB_003b8bf4:
      bVar5 = 1;
      if (param_2 == (long *)0x0) goto LAB_003b9034;
LAB_003b8c00:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar13 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar13;
        if ((uint *)param_2[3] <= puVar13) goto LAB_003b9490;
LAB_003b8c1c:
        uVar9 = *puVar13;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar13 = (uint *)param_2[2];
        if (puVar13 < (uint *)param_2[3]) goto LAB_003b8c1c;
LAB_003b9490:
        uVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar26 = (ulong)uVar9;
      if (uVar9 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b9038;
        param_2 = (long *)0x0;
        uVar24 = local_18;
        bVar4 = 1;
        goto joined_r0x003b8d6c;
      }
      if (param_4 == (long *)0x0) {
LAB_003b938c:
        __c = (wchar_t)uVar26;
        goto LAB_003b8bc4;
      }
      if (param_5 == -1) {
        bVar22 = false;
        goto LAB_003b9320;
      }
LAB_003b8c34:
      uVar24 = local_18;
      bVar4 = 1;
    }
    else {
      uVar23 = 0;
      bVar5 = 0;
      bVar4 = bVar21;
      bVar21 = 0;
    }
  }
  else if (bVar21 == 0) {
    local_84 = L'\xffffffff';
    uVar23 = 0;
    bVar5 = 0;
LAB_003b8ca8:
    while( true ) {
      uVar24 = local_18;
      if ((*(byte *)(lVar20 + 0x20) != 0) && (*(wchar_t *)(lVar20 + 0x4c) == __c)) break;
      if ((__c == *(wchar_t *)(lVar20 + 0x48)) ||
         (pwVar14 = wmemchr((wchar_t *)(lVar20 + 0xf0),__c,local_30), pwVar14 == (wchar_t *)0x0))
      goto LAB_003b9394;
      iVar8 = (int)((long)pwVar14 - (lVar20 + 0xf0) >> 2);
      if (0xf < iVar8) {
        iVar8 = iVar8 + -6;
      }
      if (uVar23 <= uVar10) {
        iVar25 = iVar25 + 1;
        uVar24 = uVar12 * uVar23;
        uVar23 = (long)iVar8 + uVar24;
        bVar5 = bVar5 | (ulong)~(long)iVar8 < uVar24;
        goto LAB_003b8d30;
      }
      bVar5 = bVar4;
      if (param_2 == (long *)0x0) goto LAB_003b8f94;
LAB_003b8d34:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar13 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar13;
        if ((uint *)param_2[3] <= puVar13) goto LAB_003b93d8;
LAB_003b8d50:
        uVar9 = *puVar13;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar13 = (uint *)param_2[2];
        if (puVar13 < (uint *)param_2[3]) goto LAB_003b8d50;
LAB_003b93d8:
        uVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar26 = (ulong)uVar9;
      uVar24 = local_18;
      if (uVar9 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b8f98;
        param_2 = (long *)0x0;
        goto joined_r0x003b8d6c;
      }
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          piVar15 = (int *)param_4[2];
          bVar19 = 0;
          if (piVar15 < (int *)param_4[3]) goto LAB_003b8e58;
LAB_003b8fb4:
                    /* try { // try from 003b8fc0 to 003b8fc3 has its CatchHandler @ 003b9774 */
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          goto LAB_003b8e5c;
        }
        goto joined_r0x003b8d6c;
      }
LAB_003b92bc:
      __c = (wchar_t)uVar26;
    }
    if (iVar25 != 0) {
      uVar2 = CONCAT71(uStack_f,local_10);
      if (local_20 == &local_10) {
        uVar2 = 0xf;
      }
      uVar1 = local_18 + 1;
      if (uVar2 < uVar1) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar24] = (char)iVar25;
      iVar25 = 0;
      local_20[uVar1] = 0;
      local_18 = uVar1;
LAB_003b8d30:
      if (param_2 != (long *)0x0) goto LAB_003b8d34;
LAB_003b8f94:
      uVar24 = local_18;
      if (param_4 == (long *)0x0) goto joined_r0x003b8d6c;
LAB_003b8f98:
      if (param_5 == -1) {
        piVar15 = (int *)param_4[2];
        param_2 = (long *)0x0;
        bVar19 = bVar4;
        if ((int *)param_4[3] <= piVar15) goto LAB_003b8fb4;
LAB_003b8e58:
        param_5 = *piVar15;
LAB_003b8e5c:
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        uVar24 = local_18;
        if ((param_5 == -1) == (bool)bVar19) goto joined_r0x003b8d6c;
        if (param_2 == (long *)0x0) goto LAB_003b9450;
        if ((int)uVar26 != -1) goto LAB_003b92bc;
        if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
          __c = *(wchar_t *)param_2[2];
        }
        else {
          __c = (**(code **)(*param_2 + 0x48))(param_2);
        }
        wVar3 = __c;
        if (__c == L'\xffffffff') {
          param_2 = (long *)0x0;
          wVar3 = local_84;
        }
        uVar26 = (ulong)(uint)wVar3;
      }
      else {
        param_2 = (long *)0x0;
LAB_003b9450:
        __c = L'\xffffffff';
      }
      goto LAB_003b8ca8;
    }
    bVar4 = 0;
    bVar21 = *(byte *)(lVar20 + 0x20);
  }
  else {
    uVar23 = 0;
    bVar5 = 0;
    bVar4 = bVar21;
    bVar21 = 0;
  }
joined_r0x003b8d6c:
  if (uVar24 == 0) {
    local_18 = 0;
    if (!(bool)(iVar25 == 0 & (bVar18 ^ 1U))) goto LAB_003b8c5c;
  }
  else {
    uVar10 = uVar24 + 1;
    uVar12 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar12 = 0xf;
    }
    if (uVar12 < uVar10) {
      local_18 = uVar24;
                    /* try { // try from 003b9580 to 003b9583 has its CatchHandler @ 003b9774 */
      __cxx11::string::_M_mutate((string *)&local_20,uVar24,0,(char *)0x0,1);
    }
    local_20[uVar24] = (char)iVar25;
    local_20[uVar10] = 0;
    local_18 = uVar10;
    cVar7 = __verify_grouping(*(char **)(lVar20 + 0x10),*(ulong *)(lVar20 + 0x18),
                              (string *)&local_20);
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar25 == 0 & (bVar18 ^ 1U))) || (local_18 != 0)) {
LAB_003b8c5c:
      if (bVar21 == 0) {
        if (bVar5 == 0) {
          uVar10 = -uVar23;
          if (!bVar6) {
            uVar10 = uVar23;
          }
          *param_8 = uVar10;
        }
        else {
          *param_8 = 0xffffffffffffffff;
          *param_7 = 4;
        }
        goto LAB_003b8df0;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003b8df0:
  if (bVar4 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar27._8_8_ = param_3 & 0xffffffff00000000 | uVar26;
  auVar27._0_8_ = param_2;
  return auVar27;
LAB_003b9394:
  uVar24 = local_18;
  bVar4 = 0;
  goto joined_r0x003b8d6c;
}

