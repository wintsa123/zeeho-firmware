// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int[abi:cxx11]<unsigned_int>
// address: 0x3b62f0
// body: available
// range: 0x3b62f0-0x3b6faf inclusive
// range: 0x3b6fb8-0x3b6fbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned int>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_int>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,long param_6,
          uint *param_7,uint *param_8)

{
  ulong uVar1;
  ulong uVar2;
  wchar_t wVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  wchar_t __c;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  wchar_t *pwVar15;
  int *piVar16;
  uint *puVar17;
  __numpunct_cache<wchar_t> *this;
  uint uVar18;
  bool bVar19;
  byte bVar20;
  long lVar21;
  byte bVar22;
  bool bVar23;
  int iVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  wchar_t local_7c;
  wchar_t local_44;
  ulong local_38;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar25 = param_3 & 0xffffffff;
  uVar12 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  lVar13 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar21 = *(long *)(lVar13 + uVar12 * 8);
  if (lVar21 == 0) {
                    /* try { // try from 003b6d30 to 003b6d33 has its CatchHandler @ 003b6fb0 */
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
                    /* try { // try from 003b6d68 to 003b6d6b has its CatchHandler @ 003b6fe8 */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar12);
    lVar21 = *(long *)(lVar13 + uVar12 * 8);
  }
  uVar18 = *(uint *)(param_6 + 0x18);
  uVar9 = 8;
  uVar10 = uVar18 & 0x4a;
  if ((uVar10 != 0x40) && (uVar9 = 10, uVar10 == 8)) {
    uVar9 = 0x10;
  }
  if (param_2 != (long *)0x0) {
    if ((int)param_3 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar10 = *(uint *)param_2[2];
      }
      else {
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar10 == 0xffffffff) goto LAB_003b6ca8;
      uVar25 = (ulong)uVar10;
    }
    if (param_4 == (long *)0x0) {
      __c = (wchar_t)uVar25;
      goto LAB_003b6740;
    }
    if (param_5 == -1) {
      bVar19 = false;
LAB_003b670c:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        param_5 = *(int *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      if ((param_5 == -1) != bVar19) {
        if (param_2 == (long *)0x0) {
          __c = L'\xffffffff';
        }
        else {
          __c = (wchar_t)uVar25;
          if (__c == L'\xffffffff') {
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar25 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
          }
        }
        goto LAB_003b6740;
      }
    }
LAB_003b6398:
    cVar8 = *(char *)(lVar21 + 0x20);
    bVar22 = 1;
    __c = L'\0';
    iVar24 = 0;
    bVar19 = false;
    bVar7 = false;
    goto LAB_003b63b0;
  }
LAB_003b6ca8:
  param_2 = (long *)0x0;
  if (param_4 == (long *)0x0) goto LAB_003b6398;
  __c = L'\xffffffff';
  if (param_5 == -1) {
    bVar19 = true;
    goto LAB_003b670c;
  }
LAB_003b6740:
  uVar18 = uVar18 & 0x4a;
  cVar8 = *(char *)(lVar21 + 0x20);
  bVar7 = *(wchar_t *)(lVar21 + 0xe0) == __c;
  if ((bVar7) || (*(wchar_t *)(lVar21 + 0xe4) == __c)) {
    if (((cVar8 != '\0') && (*(wchar_t *)(lVar21 + 0x4c) == __c)) ||
       (*(wchar_t *)(lVar21 + 0x48) == __c)) goto LAB_003b6900;
    if (param_2 == (long *)0x0) {
LAB_003b689c:
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          bVar19 = true;
          param_2 = (long *)0x0;
LAB_003b68b0:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar19) goto LAB_003b67bc;
          if (param_2 != (long *)0x0) {
            if ((int)uVar25 != -1) goto LAB_003b6e14;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            cVar8 = *(char *)(lVar21 + 0x20);
            uVar25 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b6900;
          }
        }
        cVar8 = *(char *)(lVar21 + 0x20);
        param_2 = (long *)0x0;
        __c = L'\xffffffff';
        goto LAB_003b6900;
      }
      cVar8 = *(char *)(lVar21 + 0x20);
      param_2 = (long *)0x0;
      bVar22 = 1;
      iVar24 = 0;
      bVar19 = false;
    }
    else {
      puVar14 = (uint *)param_2[3];
      if ((uint *)param_2[2] < puVar14) {
        puVar17 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar17;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar17 = (uint *)param_2[2];
        puVar14 = (uint *)param_2[3];
      }
      if (puVar17 < puVar14) {
        uVar10 = *puVar17;
      }
      else {
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar25 = (ulong)uVar10;
      if (uVar10 == 0xffffffff) goto LAB_003b689c;
      if (param_4 == (long *)0x0) {
LAB_003b6e14:
        cVar8 = *(char *)(lVar21 + 0x20);
        __c = (wchar_t)uVar25;
        goto LAB_003b6900;
      }
      bVar19 = false;
      if (param_5 == -1) goto LAB_003b68b0;
LAB_003b67bc:
      cVar8 = *(char *)(lVar21 + 0x20);
      bVar22 = 1;
      iVar24 = 0;
      bVar19 = false;
    }
  }
  else {
    bVar7 = false;
LAB_003b6900:
    iVar24 = 0;
    bVar19 = false;
    do {
      if (((cVar8 != '\0') && (*(wchar_t *)(lVar21 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar21 + 0x48) == __c)) break;
      if (*(wchar_t *)(lVar21 + 0xf0) != __c) {
        if (bVar19) {
LAB_003b6944:
          if ((*(wchar_t *)(lVar21 + 0xe8) == __c) || (*(wchar_t *)(lVar21 + 0xec) == __c)) {
            if (uVar18 == 0 || uVar9 == 0x10) {
              iVar24 = 0;
              uVar9 = 0x10;
              bVar19 = false;
LAB_003b697c:
              if (param_2 == (long *)0x0) goto LAB_003b6a00;
LAB_003b6980:
              if ((uint *)param_2[2] < (uint *)param_2[3]) {
                puVar14 = (uint *)param_2[2] + 1;
                param_2[2] = (long)puVar14;
                if ((uint *)param_2[3] <= puVar14) goto LAB_003b6b30;
LAB_003b699c:
                uVar25 = (ulong)*puVar14;
                if (*puVar14 == 0xffffffff) goto LAB_003b6b50;
LAB_003b69a8:
                if (param_4 == (long *)0x0) {
                  __c = (wchar_t)uVar25;
                  goto LAB_003b6a94;
                }
                if (param_5 == -1) {
                  piVar16 = (int *)param_4[2];
                  bVar23 = false;
                  if (piVar16 < (int *)param_4[3]) goto LAB_003b6a50;
                  goto LAB_003b6a20;
                }
LAB_003b69b4:
                cVar8 = *(char *)(lVar21 + 0x20);
                bVar22 = 1;
              }
              else {
                (**(code **)(*param_2 + 0x50))(param_2);
                puVar14 = (uint *)param_2[2];
                if (puVar14 < (uint *)param_2[3]) goto LAB_003b699c;
LAB_003b6b30:
                uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
                uVar25 = (ulong)uVar10;
                if (uVar10 != 0xffffffff) goto LAB_003b69a8;
LAB_003b6b50:
                if (param_4 != (long *)0x0) goto LAB_003b6a04;
                cVar8 = *(char *)(lVar21 + 0x20);
                param_2 = (long *)0x0;
                bVar22 = 1;
              }
              goto LAB_003b63b0;
            }
            bVar19 = true;
            bVar22 = 0;
            goto LAB_003b63c0;
          }
          bVar22 = 0;
          bVar19 = true;
          goto LAB_003b63b0;
        }
        break;
      }
      bVar23 = (bool)(uVar9 == 10 | bVar19 ^ 1U);
      if (!bVar23) goto LAB_003b6944;
      bVar19 = uVar9 == 8 || uVar18 == 0;
      if (uVar9 != 8 && uVar18 != 0) {
        iVar24 = iVar24 + 1;
        bVar19 = bVar23;
        goto LAB_003b697c;
      }
      iVar24 = 0;
      uVar9 = 8;
      if (param_2 != (long *)0x0) goto LAB_003b6980;
LAB_003b6a00:
      if (param_4 == (long *)0x0) {
        bVar22 = 1;
        param_2 = (long *)0x0;
        goto LAB_003b63b0;
      }
LAB_003b6a04:
      if (param_5 == -1) {
        piVar16 = (int *)param_4[2];
        bVar23 = true;
        param_2 = (long *)0x0;
        if (piVar16 < (int *)param_4[3]) {
LAB_003b6a50:
          param_5 = *piVar16;
        }
        else {
LAB_003b6a20:
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        if ((param_5 == -1) == bVar23) goto LAB_003b69b4;
        if (param_2 == (long *)0x0) goto LAB_003b6bd4;
        __c = (wchar_t)uVar25;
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
          uVar25 = (ulong)(uint)wVar3;
          if (__c == L'\xffffffff') {
            param_2 = (long *)0x0;
          }
        }
      }
      else {
        param_2 = (long *)0x0;
LAB_003b6bd4:
        __c = L'\xffffffff';
      }
LAB_003b6a94:
      cVar8 = *(char *)(lVar21 + 0x20);
    } while (bVar19);
    bVar22 = 0;
  }
LAB_003b63b0:
  local_38 = 0x16;
  if (uVar9 != 0x10) {
LAB_003b63c0:
    local_38 = (ulong)(int)uVar9;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar8 != '\0') {
                    /* try { // try from 003b6c00 to 003b6cef has its CatchHandler @ 003b6fc0 */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  bVar4 = *(byte *)(lVar21 + 0x148);
  uVar10 = 0;
  if (uVar9 != 0) {
    uVar10 = 0xffffffff / uVar9;
  }
  uVar12 = local_18;
  if (bVar4 == 0) {
    if (bVar22 == 0) {
      local_44 = L'\xffffffff';
      bVar6 = 0;
      uVar18 = 0;
LAB_003b6414:
      if (10 < local_38) {
        uVar11 = __c + L'\xffffffd0';
        if (uVar11 < 10) goto LAB_003b6438;
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar11 = __c + L'\xffffffa9';
          goto LAB_003b6438;
        }
        if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003b6be4;
        uVar11 = __c + L'\xffffffc9';
        if (uVar10 < uVar18) goto LAB_003b6448;
LAB_003b6850:
        iVar24 = iVar24 + 1;
        uVar5 = uVar9 * uVar18;
        uVar18 = uVar11 + uVar5;
        bVar6 = bVar6 | ~uVar11 < uVar5;
        if (param_2 != (long *)0x0) goto LAB_003b6454;
LAB_003b6884:
        if (param_4 == (long *)0x0) goto LAB_003b6488;
LAB_003b6888:
        if (param_5 == -1) {
          bVar23 = true;
          param_2 = (long *)0x0;
LAB_003b6b70:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
                    /* try { // try from 003b6e2c to 003b6e7f has its CatchHandler @ 003b6fc0 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar23) goto LAB_003b6488;
          if (param_2 != (long *)0x0) {
            if ((int)uVar25 != -1) goto LAB_003b6bdc;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
                    /* try { // try from 003b6ef0 to 003b6ef3 has its CatchHandler @ 003b6fc0 */
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            wVar3 = __c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
              wVar3 = local_44;
            }
            uVar25 = (ulong)(uint)wVar3;
            goto LAB_003b6414;
          }
        }
        else {
          param_2 = (long *)0x0;
        }
        __c = L'\xffffffff';
        goto LAB_003b6414;
      }
      if (((uint)__c < 0x30) || ((uint)((int)local_38 + L'0') <= (uint)__c)) goto LAB_003b6be4;
      uVar11 = __c + L'\xffffffd0';
LAB_003b6438:
      if (uVar18 <= uVar10) goto LAB_003b6850;
LAB_003b6448:
      bVar6 = 1;
      if (param_2 == (long *)0x0) goto LAB_003b6884;
LAB_003b6454:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar14 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar14;
        if ((uint *)param_2[3] <= puVar14) goto LAB_003b6ce0;
LAB_003b6470:
        uVar11 = *puVar14;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar14 = (uint *)param_2[2];
        if (puVar14 < (uint *)param_2[3]) goto LAB_003b6470;
LAB_003b6ce0:
        uVar11 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar25 = (ulong)uVar11;
      if (uVar11 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b6888;
        param_2 = (long *)0x0;
        uVar12 = local_18;
        bVar4 = 1;
        goto joined_r0x003b65b4;
      }
      if (param_4 == (long *)0x0) {
LAB_003b6bdc:
        __c = (wchar_t)uVar25;
        goto LAB_003b6414;
      }
      if (param_5 == -1) {
        bVar23 = false;
        goto LAB_003b6b70;
      }
LAB_003b6488:
      uVar12 = local_18;
      bVar4 = 1;
    }
    else {
      bVar6 = 0;
      uVar18 = 0;
      bVar4 = bVar22;
      bVar22 = 0;
    }
  }
  else if (bVar22 == 0) {
    local_7c = L'\xffffffff';
    bVar6 = 0;
    uVar18 = 0;
LAB_003b64f4:
    while( true ) {
      uVar12 = local_18;
      if ((*(byte *)(lVar21 + 0x20) != 0) && (*(wchar_t *)(lVar21 + 0x4c) == __c)) break;
      if ((__c == *(wchar_t *)(lVar21 + 0x48)) ||
         (pwVar15 = wmemchr((wchar_t *)(lVar21 + 0xf0),__c,local_38), pwVar15 == (wchar_t *)0x0))
      goto LAB_003b6be4;
      uVar11 = (uint)((long)pwVar15 - (lVar21 + 0xf0) >> 2);
      if (0xf < (int)uVar11) {
        uVar11 = uVar11 - 6;
      }
      if (uVar18 <= uVar10) {
        uVar5 = uVar9 * uVar18;
        iVar24 = iVar24 + 1;
        uVar18 = uVar11 + uVar5;
        bVar6 = bVar6 | ~uVar11 < uVar5;
        goto LAB_003b6578;
      }
      bVar6 = bVar4;
      if (param_2 == (long *)0x0) goto LAB_003b67dc;
LAB_003b657c:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar14 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar14;
        if ((uint *)param_2[3] <= puVar14) goto LAB_003b6c28;
LAB_003b6598:
        uVar11 = *puVar14;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar14 = (uint *)param_2[2];
        if (puVar14 < (uint *)param_2[3]) goto LAB_003b6598;
LAB_003b6c28:
        uVar11 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar25 = (ulong)uVar11;
      uVar12 = local_18;
      if (uVar11 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b67e0;
        param_2 = (long *)0x0;
        goto joined_r0x003b65b4;
      }
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          piVar16 = (int *)param_4[2];
          bVar20 = 0;
          if (piVar16 < (int *)param_4[3]) goto LAB_003b66a0;
LAB_003b67fc:
                    /* try { // try from 003b6808 to 003b680b has its CatchHandler @ 003b6fc0 */
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          goto LAB_003b66a4;
        }
        goto joined_r0x003b65b4;
      }
LAB_003b6b0c:
      __c = (wchar_t)uVar25;
    }
    if (iVar24 != 0) {
      uVar1 = CONCAT71(uStack_f,local_10);
      if (local_20 == &local_10) {
        uVar1 = 0xf;
      }
      uVar2 = local_18 + 1;
      if (uVar1 < uVar2) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar12] = (char)iVar24;
      iVar24 = 0;
      local_20[uVar2] = 0;
      local_18 = uVar2;
LAB_003b6578:
      if (param_2 != (long *)0x0) goto LAB_003b657c;
LAB_003b67dc:
      uVar12 = local_18;
      if (param_4 == (long *)0x0) goto joined_r0x003b65b4;
LAB_003b67e0:
      if (param_5 == -1) {
        piVar16 = (int *)param_4[2];
        param_2 = (long *)0x0;
        bVar20 = bVar4;
        if ((int *)param_4[3] <= piVar16) goto LAB_003b67fc;
LAB_003b66a0:
        param_5 = *piVar16;
LAB_003b66a4:
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        uVar12 = local_18;
        if ((param_5 == -1) == (bool)bVar20) goto joined_r0x003b65b4;
        if (param_2 == (long *)0x0) goto LAB_003b6ca0;
        if ((int)uVar25 != -1) goto LAB_003b6b0c;
        if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
          __c = *(wchar_t *)param_2[2];
        }
        else {
          __c = (**(code **)(*param_2 + 0x48))(param_2);
        }
        wVar3 = __c;
        if (__c == L'\xffffffff') {
          param_2 = (long *)0x0;
          wVar3 = local_7c;
        }
        uVar25 = (ulong)(uint)wVar3;
      }
      else {
        param_2 = (long *)0x0;
LAB_003b6ca0:
        __c = L'\xffffffff';
      }
      goto LAB_003b64f4;
    }
    bVar4 = 0;
    bVar22 = *(byte *)(lVar21 + 0x20);
  }
  else {
    bVar6 = 0;
    uVar18 = 0;
    bVar4 = bVar22;
    bVar22 = 0;
  }
joined_r0x003b65b4:
  if (uVar12 == 0) {
    local_18 = 0;
    if (!(bool)(iVar24 == 0 & (bVar19 ^ 1U))) goto LAB_003b64ac;
  }
  else {
    uVar1 = uVar12 + 1;
    uVar2 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar2 = 0xf;
    }
    if (uVar2 < uVar1) {
      local_18 = uVar12;
                    /* try { // try from 003b6dd4 to 003b6dd7 has its CatchHandler @ 003b6fc0 */
      __cxx11::string::_M_mutate((string *)&local_20,uVar12,0,(char *)0x0,1);
    }
    local_20[uVar12] = (char)iVar24;
    local_20[uVar1] = 0;
    local_18 = uVar1;
    cVar8 = __verify_grouping(*(char **)(lVar21 + 0x10),*(ulong *)(lVar21 + 0x18),
                              (string *)&local_20);
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar24 == 0 & (bVar19 ^ 1U))) || (local_18 != 0)) {
LAB_003b64ac:
      if (bVar22 == 0) {
        if (bVar6 == 0) {
          uVar10 = -uVar18;
          if (!bVar7) {
            uVar10 = uVar18;
          }
          *param_8 = uVar10;
        }
        else {
          *param_8 = 0xffffffff;
          *param_7 = 4;
        }
        goto LAB_003b6638;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003b6638:
  if (bVar4 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar26._8_8_ = param_3 & 0xffffffff00000000 | uVar25;
  auVar26._0_8_ = param_2;
  return auVar26;
LAB_003b6be4:
  uVar12 = local_18;
  bVar4 = 0;
  goto joined_r0x003b65b4;
}

