// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int[abi:cxx11]<unsigned_short>
// address: 0x3b55c0
// body: available
// range: 0x3b55c0-0x3b628f inclusive
// range: 0x3b6298-0x3b629f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned short>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_short>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,long param_6,
          uint *param_7,short *param_8)

{
  ulong uVar1;
  uint uVar2;
  short sVar3;
  ulong uVar4;
  byte bVar5;
  short sVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  wchar_t wVar12;
  uint uVar13;
  wchar_t __c;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint *puVar17;
  wchar_t *pwVar18;
  int *piVar19;
  uint *puVar20;
  __numpunct_cache<wchar_t> *this;
  uint uVar21;
  bool bVar22;
  byte bVar23;
  long lVar24;
  byte bVar25;
  bool bVar26;
  int iVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  ulong local_38;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar28 = param_3 & 0xffffffff;
  uVar15 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  lVar16 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar24 = *(long *)(lVar16 + uVar15 * 8);
  if (lVar24 == 0) {
                    /* try { // try from 003b6010 to 003b6013 has its CatchHandler @ 003b6290 */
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
                    /* try { // try from 003b6048 to 003b604b has its CatchHandler @ 003b62c8 */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar15);
    lVar24 = *(long *)(lVar16 + uVar15 * 8);
  }
  uVar21 = *(uint *)(param_6 + 0x18);
  uVar10 = 8;
  uVar14 = uVar21 & 0x4a;
  if ((uVar14 != 0x40) && (uVar10 = 10, uVar14 == 8)) {
    uVar10 = 0x10;
  }
  if (param_2 != (long *)0x0) {
    if ((int)param_3 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar14 = *(uint *)param_2[2];
      }
      else {
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar14 == 0xffffffff) goto LAB_003b5f80;
      uVar28 = (ulong)uVar14;
    }
    if (param_4 == (long *)0x0) {
      __c = (wchar_t)uVar28;
      goto LAB_003b5a14;
    }
    if (param_5 == -1) {
      bVar22 = false;
LAB_003b59e0:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        param_5 = *(int *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      if ((param_5 == -1) != bVar22) {
        if (param_2 == (long *)0x0) {
          __c = L'\xffffffff';
        }
        else {
          __c = (wchar_t)uVar28;
          if (__c == L'\xffffffff') {
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar28 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
          }
        }
        goto LAB_003b5a14;
      }
    }
LAB_003b5668:
    cVar9 = *(char *)(lVar24 + 0x20);
    bVar25 = 1;
    __c = L'\0';
    iVar27 = 0;
    bVar22 = false;
    bVar8 = false;
    goto LAB_003b5680;
  }
LAB_003b5f80:
  param_2 = (long *)0x0;
  if (param_4 == (long *)0x0) goto LAB_003b5668;
  __c = L'\xffffffff';
  if (param_5 == -1) {
    bVar22 = true;
    goto LAB_003b59e0;
  }
LAB_003b5a14:
  uVar21 = uVar21 & 0x4a;
  cVar9 = *(char *)(lVar24 + 0x20);
  bVar8 = *(wchar_t *)(lVar24 + 0xe0) == __c;
  if ((bVar8) || (*(wchar_t *)(lVar24 + 0xe4) == __c)) {
    if (((cVar9 != '\0') && (*(wchar_t *)(lVar24 + 0x4c) == __c)) ||
       (*(wchar_t *)(lVar24 + 0x48) == __c)) goto LAB_003b5be0;
    if (param_2 == (long *)0x0) {
LAB_003b5b78:
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          bVar22 = true;
          param_2 = (long *)0x0;
LAB_003b5b8c:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar22) goto LAB_003b5a90;
          if (param_2 != (long *)0x0) {
            if ((int)uVar28 != -1) goto LAB_003b60f4;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            cVar9 = *(char *)(lVar24 + 0x20);
            uVar28 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b5be0;
          }
        }
        cVar9 = *(char *)(lVar24 + 0x20);
        param_2 = (long *)0x0;
        __c = L'\xffffffff';
        goto LAB_003b5be0;
      }
      cVar9 = *(char *)(lVar24 + 0x20);
      param_2 = (long *)0x0;
      bVar25 = 1;
      iVar27 = 0;
      bVar22 = false;
    }
    else {
      puVar17 = (uint *)param_2[3];
      if ((uint *)param_2[2] < puVar17) {
        puVar20 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar20;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar20 = (uint *)param_2[2];
        puVar17 = (uint *)param_2[3];
      }
      if (puVar20 < puVar17) {
        uVar14 = *puVar20;
      }
      else {
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar28 = (ulong)uVar14;
      if (uVar14 == 0xffffffff) goto LAB_003b5b78;
      if (param_4 == (long *)0x0) {
LAB_003b60f4:
        cVar9 = *(char *)(lVar24 + 0x20);
        __c = (wchar_t)uVar28;
        goto LAB_003b5be0;
      }
      bVar22 = false;
      if (param_5 == -1) goto LAB_003b5b8c;
LAB_003b5a90:
      cVar9 = *(char *)(lVar24 + 0x20);
      bVar25 = 1;
      iVar27 = 0;
      bVar22 = false;
    }
  }
  else {
    bVar8 = false;
LAB_003b5be0:
    iVar27 = 0;
    bVar22 = false;
    do {
      if (((cVar9 != '\0') && (*(wchar_t *)(lVar24 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar24 + 0x48) == __c)) break;
      if (*(wchar_t *)(lVar24 + 0xf0) != __c) {
        if (bVar22) {
LAB_003b5c24:
          if ((*(wchar_t *)(lVar24 + 0xe8) == __c) || (*(wchar_t *)(lVar24 + 0xec) == __c)) {
            if (uVar21 == 0 || uVar10 == 0x10) {
              iVar27 = 0;
              uVar10 = 0x10;
              bVar22 = false;
LAB_003b5c5c:
              if (param_2 == (long *)0x0) goto LAB_003b5ce0;
LAB_003b5c60:
              if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
                pwVar18 = (wchar_t *)param_2[2] + 1;
                param_2[2] = (long)pwVar18;
                if (pwVar18 < (wchar_t *)param_2[3]) goto LAB_003b5c7c;
LAB_003b5e10:
                wVar12 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                (**(code **)(*param_2 + 0x50))(param_2);
                pwVar18 = (wchar_t *)param_2[2];
                if ((wchar_t *)param_2[3] <= pwVar18) goto LAB_003b5e10;
LAB_003b5c7c:
                wVar12 = *pwVar18;
              }
              uVar28 = (ulong)(uint)wVar12;
              if (wVar12 == L'\xffffffff') {
                if (param_4 != (long *)0x0) goto LAB_003b5ce4;
                cVar9 = *(char *)(lVar24 + 0x20);
                param_2 = (long *)0x0;
                bVar25 = 1;
              }
              else {
                if (param_4 == (long *)0x0) {
                  __c = wVar12;
                  goto LAB_003b5d74;
                }
                if (param_5 == -1) {
                  piVar19 = (int *)param_4[2];
                  bVar26 = false;
                  if (piVar19 < (int *)param_4[3]) goto LAB_003b5d30;
                  goto LAB_003b5d00;
                }
LAB_003b5c94:
                cVar9 = *(char *)(lVar24 + 0x20);
                bVar25 = 1;
              }
              goto LAB_003b5680;
            }
            bVar22 = true;
            bVar25 = 0;
            goto LAB_003b5690;
          }
          bVar25 = 0;
          bVar22 = true;
          goto LAB_003b5680;
        }
        break;
      }
      bVar26 = (bool)(uVar10 == 10 | bVar22 ^ 1U);
      if (!bVar26) goto LAB_003b5c24;
      bVar22 = uVar10 == 8 || uVar21 == 0;
      if (uVar10 != 8 && uVar21 != 0) {
        iVar27 = iVar27 + 1;
        bVar22 = bVar26;
        goto LAB_003b5c5c;
      }
      iVar27 = 0;
      uVar10 = 8;
      if (param_2 != (long *)0x0) goto LAB_003b5c60;
LAB_003b5ce0:
      if (param_4 == (long *)0x0) {
        bVar25 = 1;
        param_2 = (long *)0x0;
        goto LAB_003b5680;
      }
LAB_003b5ce4:
      if (param_5 == -1) {
        piVar19 = (int *)param_4[2];
        bVar26 = true;
        param_2 = (long *)0x0;
        if (piVar19 < (int *)param_4[3]) {
LAB_003b5d30:
          param_5 = *piVar19;
        }
        else {
LAB_003b5d00:
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        if ((param_5 == -1) == bVar26) goto LAB_003b5c94;
        if (param_2 == (long *)0x0) goto LAB_003b5eb0;
        __c = (wchar_t)uVar28;
        if ((wchar_t)uVar28 == L'\xffffffff') {
          if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
            __c = *(wchar_t *)param_2[2];
          }
          else {
            __c = (**(code **)(*param_2 + 0x48))(param_2);
          }
          wVar12 = __c;
          if (__c == L'\xffffffff') {
            wVar12 = L'\xffffffff';
          }
          uVar28 = (ulong)(uint)wVar12;
          if (__c == L'\xffffffff') {
            param_2 = (long *)0x0;
          }
        }
      }
      else {
        param_2 = (long *)0x0;
LAB_003b5eb0:
        __c = L'\xffffffff';
      }
LAB_003b5d74:
      cVar9 = *(char *)(lVar24 + 0x20);
    } while (bVar22);
    bVar25 = 0;
  }
LAB_003b5680:
  local_38 = 0x16;
  if (uVar10 != 0x10) {
LAB_003b5690:
    local_38 = (ulong)(int)uVar10;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar9 != '\0') {
                    /* try { // try from 003b5edc to 003b5fc7 has its CatchHandler @ 003b62a0 */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  bVar5 = *(byte *)(lVar24 + 0x148);
  uVar14 = 0;
  if (uVar10 != 0) {
    uVar14 = 0xffff / uVar10;
  }
  bVar23 = bVar25;
  if (bVar5 == 0) {
    if (bVar25 == 0) {
      bVar7 = 0;
      uVar21 = 0;
LAB_003b56e4:
      sVar6 = (short)uVar21;
      if (10 < local_38) {
        uVar13 = __c + L'\xffffffd0';
        if (uVar13 < 10) goto LAB_003b5708;
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar13 = __c + L'\xffffffa9';
          goto LAB_003b5708;
        }
        if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003b5ec0;
        uVar13 = __c + L'\xffffffc9';
        if (uVar21 <= uVar14) goto LAB_003b5b20;
LAB_003b5718:
        bVar7 = 1;
        if (param_2 != (long *)0x0) goto LAB_003b5724;
LAB_003b5b60:
        sVar6 = (short)uVar21;
        if (param_4 == (long *)0x0) goto LAB_003b5758;
LAB_003b5b64:
        if (param_5 == -1) {
          bVar26 = true;
          param_2 = (long *)0x0;
LAB_003b5e50:
          sVar6 = (short)uVar21;
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
                    /* try { // try from 003b610c to 003b615f has its CatchHandler @ 003b62a0 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar26) goto LAB_003b5758;
          if (param_2 != (long *)0x0) {
            if ((int)uVar28 != -1) goto LAB_003b5eb8;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
                    /* try { // try from 003b61d0 to 003b61d3 has its CatchHandler @ 003b62a0 */
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            wVar12 = __c;
            if (__c == L'\xffffffff') {
              wVar12 = L'\xffffffff';
            }
            uVar28 = (ulong)(uint)wVar12;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b56e4;
          }
        }
        else {
          param_2 = (long *)0x0;
        }
        __c = L'\xffffffff';
        goto LAB_003b56e4;
      }
      if (((uint)__c < 0x30) || ((uint)((int)local_38 + L'0') <= (uint)__c)) goto LAB_003b5ec0;
      uVar13 = __c + L'\xffffffd0';
LAB_003b5708:
      if (uVar14 < uVar21) goto LAB_003b5718;
LAB_003b5b20:
      iVar27 = iVar27 + 1;
      uVar2 = uVar21 * uVar10 & 0xffff;
      uVar21 = uVar2 + uVar13 & 0xffff;
      bVar7 = bVar7 | (int)(0xffff - uVar13) < (int)uVar2;
      if (param_2 == (long *)0x0) goto LAB_003b5b60;
LAB_003b5724:
      sVar6 = (short)uVar21;
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar17 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar17;
        if (puVar17 < (uint *)param_2[3]) goto LAB_003b5740;
LAB_003b5fb8:
        uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar17 = (uint *)param_2[2];
        if ((uint *)param_2[3] <= puVar17) goto LAB_003b5fb8;
LAB_003b5740:
        uVar13 = *puVar17;
      }
      uVar28 = (ulong)uVar13;
      if (uVar13 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b5b64;
        param_2 = (long *)0x0;
        bVar5 = 1;
        goto LAB_003b5764;
      }
      if (param_4 == (long *)0x0) {
LAB_003b5eb8:
        __c = (wchar_t)uVar28;
        goto LAB_003b56e4;
      }
      if (param_5 == -1) {
        bVar26 = false;
        goto LAB_003b5e50;
      }
LAB_003b5758:
      bVar5 = 1;
    }
    else {
      bVar7 = 0;
      sVar6 = 0;
      bVar5 = bVar25;
      bVar23 = 0;
    }
LAB_003b5764:
    uVar15 = local_18;
  }
  else {
    if (bVar25 != 0) {
      bVar23 = 0;
      bVar7 = 0;
      sVar6 = 0;
      bVar5 = bVar25;
      goto LAB_003b5764;
    }
    bVar7 = 0;
    uVar21 = 0;
LAB_003b57c4:
    uVar15 = local_18;
    sVar6 = (short)uVar21;
    bVar23 = *(byte *)(lVar24 + 0x20);
    if ((bVar23 != 0) && (*(wchar_t *)(lVar24 + 0x4c) == __c)) {
      if (iVar27 == 0) {
        bVar5 = 0;
        goto LAB_003b5764;
      }
      uVar1 = CONCAT71(uStack_f,local_10);
      if (local_20 == &local_10) {
        uVar1 = 0xf;
      }
      uVar4 = local_18 + 1;
      if (uVar1 < uVar4) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar15] = (char)iVar27;
      iVar27 = 0;
      local_20[uVar4] = 0;
      local_18 = uVar4;
LAB_003b5854:
      if (param_2 != (long *)0x0) goto LAB_003b5858;
LAB_003b5ab0:
      sVar6 = (short)uVar21;
      if (param_4 == (long *)0x0) goto LAB_003b588c;
LAB_003b5ab4:
      if (param_5 == -1) {
        piVar19 = (int *)param_4[2];
        param_2 = (long *)0x0;
        bVar23 = bVar5;
        if ((int *)param_4[3] <= piVar19) goto LAB_003b5ad0;
LAB_003b5978:
        param_5 = *piVar19;
LAB_003b597c:
        sVar6 = (short)uVar21;
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        if ((param_5 == -1) == (bool)bVar23) goto LAB_003b588c;
        if (param_2 != (long *)0x0) {
          if ((int)uVar28 != -1) goto LAB_003b5dec;
          if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
            __c = *(wchar_t *)param_2[2];
          }
          else {
            __c = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar28 = (ulong)(uint)__c;
          if (__c == L'\xffffffff') {
            param_2 = (long *)0x0;
          }
          goto LAB_003b57c4;
        }
      }
      else {
        param_2 = (long *)0x0;
      }
      __c = L'\xffffffff';
      goto LAB_003b57c4;
    }
    if ((__c == *(wchar_t *)(lVar24 + 0x48)) ||
       (pwVar18 = wmemchr((wchar_t *)(lVar24 + 0xf0),__c,local_38), pwVar18 == (wchar_t *)0x0))
    goto LAB_003b5ec0;
    iVar11 = (int)((long)pwVar18 - (lVar24 + 0xf0) >> 2);
    if (0xf < iVar11) {
      iVar11 = iVar11 + -6;
    }
    if (uVar21 <= uVar14) {
      iVar27 = iVar27 + 1;
      uVar13 = uVar21 * uVar10 & 0xffff;
      uVar21 = uVar13 + iVar11 & 0xffff;
      bVar7 = bVar7 | 0xffff - iVar11 < (int)uVar13;
      goto LAB_003b5854;
    }
    bVar7 = bVar5;
    if (param_2 == (long *)0x0) goto LAB_003b5ab0;
LAB_003b5858:
    sVar6 = (short)uVar21;
    if ((uint *)param_2[2] < (uint *)param_2[3]) {
      puVar17 = (uint *)param_2[2] + 1;
      param_2[2] = (long)puVar17;
      if (puVar17 < (uint *)param_2[3]) goto LAB_003b5874;
LAB_003b5f00:
      uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      (**(code **)(*param_2 + 0x50))(param_2);
      puVar17 = (uint *)param_2[2];
      if ((uint *)param_2[3] <= puVar17) goto LAB_003b5f00;
LAB_003b5874:
      uVar13 = *puVar17;
    }
    uVar28 = (ulong)uVar13;
    if (uVar13 == 0xffffffff) {
      if (param_4 != (long *)0x0) goto LAB_003b5ab4;
      param_2 = (long *)0x0;
      bVar23 = bVar25;
      goto LAB_003b5764;
    }
    if (param_4 == (long *)0x0) {
LAB_003b5dec:
      __c = (wchar_t)uVar28;
      goto LAB_003b57c4;
    }
    if (param_5 == -1) {
      piVar19 = (int *)param_4[2];
      bVar23 = 0;
      if (piVar19 < (int *)param_4[3]) goto LAB_003b5978;
LAB_003b5ad0:
                    /* try { // try from 003b5adc to 003b5adf has its CatchHandler @ 003b62a0 */
      param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      goto LAB_003b597c;
    }
LAB_003b588c:
    uVar15 = local_18;
    bVar23 = bVar25;
  }
  if (uVar15 == 0) {
    local_18 = 0;
    if (!(bool)(iVar27 == 0 & (bVar22 ^ 1U))) goto LAB_003b577c;
  }
  else {
    uVar1 = uVar15 + 1;
    uVar4 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar4 = 0xf;
    }
    if (uVar4 < uVar1) {
      local_18 = uVar15;
                    /* try { // try from 003b60b4 to 003b60b7 has its CatchHandler @ 003b62a0 */
      __cxx11::string::_M_mutate((string *)&local_20,uVar15,0,(char *)0x0,1);
    }
    local_20[uVar15] = (char)iVar27;
    local_20[uVar1] = 0;
    local_18 = uVar1;
    cVar9 = __verify_grouping(*(char **)(lVar24 + 0x10),*(ulong *)(lVar24 + 0x18),
                              (string *)&local_20);
    if (cVar9 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar27 == 0 & (bVar22 ^ 1U))) || (local_18 != 0)) {
LAB_003b577c:
      if (bVar23 == 0) {
        if (bVar7 == 0) {
          sVar3 = -sVar6;
          if (!bVar8) {
            sVar3 = sVar6;
          }
          *param_8 = sVar3;
        }
        else {
          *param_8 = -1;
          *param_7 = 4;
        }
        goto LAB_003b5910;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003b5910:
  if (bVar5 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar29._8_8_ = param_3 & 0xffffffff00000000 | uVar28;
  auVar29._0_8_ = param_2;
  return auVar29;
LAB_003b5ec0:
  bVar5 = 0;
  bVar23 = bVar25;
  goto LAB_003b5764;
}

