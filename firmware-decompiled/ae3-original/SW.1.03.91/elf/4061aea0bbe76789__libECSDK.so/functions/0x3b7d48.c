// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int[abi:cxx11]<long_long>
// address: 0x3b7d48
// body: available
// range: 0x3b7d48-0x3b8a2b inclusive
// range: 0x3b8a34-0x3b8a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<long_long>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,long param_6,
          uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  wchar_t wVar9;
  uint uVar10;
  wchar_t __c;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  wchar_t *pwVar14;
  int *piVar15;
  uint *puVar16;
  __numpunct_cache<wchar_t> *this;
  uint uVar17;
  ulong uVar18;
  bool bVar19;
  byte bVar20;
  long lVar21;
  byte bVar22;
  bool bVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  ulong local_30;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar27 = param_3 & 0xffffffff;
  uVar11 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  lVar12 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar21 = *(long *)(lVar12 + uVar11 * 8);
  if (lVar21 == 0) {
                    /* try { // try from 003b87a4 to 003b87a7 has its CatchHandler @ 003b8a2c */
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
                    /* try { // try from 003b87dc to 003b87df has its CatchHandler @ 003b8a64 */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar11);
    lVar21 = *(long *)(lVar12 + uVar11 * 8);
  }
  uVar17 = *(uint *)(param_6 + 0x18);
  iVar8 = 8;
  uVar10 = uVar17 & 0x4a;
  if ((uVar10 != 0x40) && (iVar8 = 10, uVar10 == 8)) {
    iVar8 = 0x10;
  }
  if (param_2 != (long *)0x0) {
    if ((int)param_3 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar10 = *(uint *)param_2[2];
      }
      else {
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar10 == 0xffffffff) goto LAB_003b8720;
      uVar27 = (ulong)uVar10;
    }
    if (param_4 == (long *)0x0) {
      __c = (wchar_t)uVar27;
      goto LAB_003b81bc;
    }
    if (param_5 == -1) {
      bVar19 = false;
LAB_003b8188:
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
          __c = (wchar_t)uVar27;
          if (__c == L'\xffffffff') {
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar27 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
          }
        }
        goto LAB_003b81bc;
      }
    }
LAB_003b7df0:
    cVar7 = *(char *)(lVar21 + 0x20);
    bVar22 = 1;
    __c = L'\0';
    iVar26 = 0;
    bVar19 = false;
    bVar6 = false;
    goto LAB_003b7e08;
  }
LAB_003b8720:
  param_2 = (long *)0x0;
  if (param_4 == (long *)0x0) goto LAB_003b7df0;
  __c = L'\xffffffff';
  if (param_5 == -1) {
    bVar19 = true;
    goto LAB_003b8188;
  }
LAB_003b81bc:
  uVar17 = uVar17 & 0x4a;
  cVar7 = *(char *)(lVar21 + 0x20);
  bVar6 = *(wchar_t *)(lVar21 + 0xe0) == __c;
  if ((bVar6) || (*(wchar_t *)(lVar21 + 0xe4) == __c)) {
    if (((cVar7 != '\0') && (*(wchar_t *)(lVar21 + 0x4c) == __c)) ||
       (*(wchar_t *)(lVar21 + 0x48) == __c)) goto LAB_003b8380;
    if (param_2 == (long *)0x0) {
LAB_003b8318:
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          bVar19 = true;
          param_2 = (long *)0x0;
LAB_003b832c:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar19) goto LAB_003b8238;
          if (param_2 != (long *)0x0) {
            if ((int)uVar27 != -1) goto LAB_003b8888;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            cVar7 = *(char *)(lVar21 + 0x20);
            uVar27 = (ulong)(uint)__c;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b8380;
          }
        }
        cVar7 = *(char *)(lVar21 + 0x20);
        param_2 = (long *)0x0;
        __c = L'\xffffffff';
        goto LAB_003b8380;
      }
      cVar7 = *(char *)(lVar21 + 0x20);
      param_2 = (long *)0x0;
      bVar22 = 1;
      iVar26 = 0;
      bVar19 = false;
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
        uVar10 = *puVar16;
      }
      else {
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      uVar27 = (ulong)uVar10;
      if (uVar10 == 0xffffffff) goto LAB_003b8318;
      if (param_4 == (long *)0x0) {
LAB_003b8888:
        cVar7 = *(char *)(lVar21 + 0x20);
        __c = (wchar_t)uVar27;
        goto LAB_003b8380;
      }
      bVar19 = false;
      if (param_5 == -1) goto LAB_003b832c;
LAB_003b8238:
      cVar7 = *(char *)(lVar21 + 0x20);
      bVar22 = 1;
      iVar26 = 0;
      bVar19 = false;
    }
  }
  else {
    bVar6 = false;
LAB_003b8380:
    iVar26 = 0;
    bVar19 = false;
    do {
      if (((cVar7 != '\0') && (*(wchar_t *)(lVar21 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar21 + 0x48) == __c)) break;
      if (*(wchar_t *)(lVar21 + 0xf0) != __c) {
        if (bVar19) {
LAB_003b83c4:
          if ((*(wchar_t *)(lVar21 + 0xe8) == __c) || (*(wchar_t *)(lVar21 + 0xec) == __c)) {
            if (uVar17 == 0 || iVar8 == 0x10) {
              iVar26 = 0;
              iVar8 = 0x10;
              bVar19 = false;
LAB_003b83fc:
              if (param_2 == (long *)0x0) goto LAB_003b8480;
LAB_003b8400:
              if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
                pwVar14 = (wchar_t *)param_2[2] + 1;
                param_2[2] = (long)pwVar14;
                if (pwVar14 < (wchar_t *)param_2[3]) goto LAB_003b841c;
LAB_003b85b0:
                wVar9 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                (**(code **)(*param_2 + 0x50))(param_2);
                pwVar14 = (wchar_t *)param_2[2];
                if ((wchar_t *)param_2[3] <= pwVar14) goto LAB_003b85b0;
LAB_003b841c:
                wVar9 = *pwVar14;
              }
              uVar27 = (ulong)(uint)wVar9;
              if (wVar9 == L'\xffffffff') {
                if (param_4 != (long *)0x0) goto LAB_003b8484;
                cVar7 = *(char *)(lVar21 + 0x20);
                param_2 = (long *)0x0;
                bVar22 = 1;
              }
              else {
                if (param_4 == (long *)0x0) {
                  __c = wVar9;
                  goto LAB_003b8514;
                }
                if (param_5 == -1) {
                  piVar15 = (int *)param_4[2];
                  bVar23 = false;
                  if (piVar15 < (int *)param_4[3]) goto LAB_003b84d0;
                  goto LAB_003b84a0;
                }
LAB_003b8434:
                cVar7 = *(char *)(lVar21 + 0x20);
                bVar22 = 1;
              }
              goto LAB_003b7e08;
            }
            bVar19 = true;
            bVar22 = 0;
            goto LAB_003b7e18;
          }
          bVar22 = 0;
          bVar19 = true;
          goto LAB_003b7e08;
        }
        break;
      }
      bVar23 = (bool)(iVar8 == 10 | bVar19 ^ 1U);
      if (!bVar23) goto LAB_003b83c4;
      bVar19 = iVar8 == 8 || uVar17 == 0;
      if (iVar8 != 8 && uVar17 != 0) {
        iVar26 = iVar26 + 1;
        bVar19 = bVar23;
        goto LAB_003b83fc;
      }
      iVar26 = 0;
      iVar8 = 8;
      if (param_2 != (long *)0x0) goto LAB_003b8400;
LAB_003b8480:
      if (param_4 == (long *)0x0) {
        bVar22 = 1;
        param_2 = (long *)0x0;
        goto LAB_003b7e08;
      }
LAB_003b8484:
      if (param_5 == -1) {
        piVar15 = (int *)param_4[2];
        bVar23 = true;
        param_2 = (long *)0x0;
        if (piVar15 < (int *)param_4[3]) {
LAB_003b84d0:
          param_5 = *piVar15;
        }
        else {
LAB_003b84a0:
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        if ((param_5 == -1) == bVar23) goto LAB_003b8434;
        if (param_2 == (long *)0x0) goto LAB_003b8650;
        __c = (wchar_t)uVar27;
        if ((wchar_t)uVar27 == L'\xffffffff') {
          if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
            __c = *(wchar_t *)param_2[2];
          }
          else {
            __c = (**(code **)(*param_2 + 0x48))(param_2);
          }
          wVar9 = __c;
          if (__c == L'\xffffffff') {
            wVar9 = L'\xffffffff';
          }
          uVar27 = (ulong)(uint)wVar9;
          if (__c == L'\xffffffff') {
            param_2 = (long *)0x0;
          }
        }
      }
      else {
        param_2 = (long *)0x0;
LAB_003b8650:
        __c = L'\xffffffff';
      }
LAB_003b8514:
      cVar7 = *(char *)(lVar21 + 0x20);
    } while (bVar19);
    bVar22 = 0;
  }
LAB_003b7e08:
  local_30 = 0x16;
  if (iVar8 != 0x10) {
LAB_003b7e18:
    local_30 = (ulong)iVar8;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar7 != '\0') {
                    /* try { // try from 003b867c to 003b8767 has its CatchHandler @ 003b8a3c */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  uVar18 = (ulong)iVar8;
  bVar3 = *(byte *)(lVar21 + 0x148);
  uVar11 = 0x8000000000000000;
  if (!bVar6) {
    uVar11 = 0x7fffffffffffffff;
  }
  uVar4 = 0;
  if (uVar18 != 0) {
    uVar4 = uVar11 / uVar18;
  }
  uVar25 = local_18;
  if (bVar3 == 0) {
    if (bVar22 == 0) {
      uVar24 = 0;
      bVar5 = 0;
LAB_003b7e80:
      if (10 < local_30) {
        uVar10 = __c + L'\xffffffd0';
        if (uVar10 < 10) goto LAB_003b7ea4;
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar10 = __c + L'\xffffffa9';
          goto LAB_003b7ea4;
        }
        if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003b8660;
        uVar10 = __c + L'\xffffffc9';
        if (uVar24 <= uVar4) goto LAB_003b82c8;
LAB_003b7eb0:
        bVar5 = 1;
        if (param_2 != (long *)0x0) goto LAB_003b7ebc;
LAB_003b8300:
        if (param_4 == (long *)0x0) goto LAB_003b7ef0;
LAB_003b8304:
        if (param_5 == -1) {
          bVar23 = true;
          param_2 = (long *)0x0;
LAB_003b85fc:
          if ((int *)param_4[2] < (int *)param_4[3]) {
            param_5 = *(int *)param_4[2];
          }
          else {
                    /* try { // try from 003b88a0 to 003b88fb has its CatchHandler @ 003b8a3c */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          if (param_5 == -1) {
            param_4 = (long *)0x0;
          }
          if ((param_5 == -1) == bVar23) goto LAB_003b7ef0;
          if (param_2 != (long *)0x0) {
            if ((int)uVar27 != -1) goto LAB_003b8658;
            if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
              __c = *(wchar_t *)param_2[2];
            }
            else {
                    /* try { // try from 003b896c to 003b896f has its CatchHandler @ 003b8a3c */
              __c = (**(code **)(*param_2 + 0x48))(param_2);
            }
            wVar9 = __c;
            if (__c == L'\xffffffff') {
              wVar9 = L'\xffffffff';
            }
            uVar27 = (ulong)(uint)wVar9;
            if (__c == L'\xffffffff') {
              param_2 = (long *)0x0;
            }
            goto LAB_003b7e80;
          }
        }
        else {
          param_2 = (long *)0x0;
        }
        __c = L'\xffffffff';
        goto LAB_003b7e80;
      }
      if (((uint)__c < 0x30) || ((uint)((int)local_30 + L'0') <= (uint)__c)) goto LAB_003b8660;
      uVar10 = __c + L'\xffffffd0';
LAB_003b7ea4:
      if (uVar4 < uVar24) goto LAB_003b7eb0;
LAB_003b82c8:
      iVar26 = iVar26 + 1;
      uVar25 = uVar18 * uVar24;
      uVar24 = (long)(int)uVar10 + uVar25;
      bVar5 = bVar5 | uVar11 - (long)(int)uVar10 < uVar25;
      if (param_2 == (long *)0x0) goto LAB_003b8300;
LAB_003b7ebc:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar13 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar13;
        if (puVar13 < (uint *)param_2[3]) goto LAB_003b7ed8;
LAB_003b8758:
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar13 = (uint *)param_2[2];
        if ((uint *)param_2[3] <= puVar13) goto LAB_003b8758;
LAB_003b7ed8:
        uVar10 = *puVar13;
      }
      uVar27 = (ulong)uVar10;
      if (uVar10 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b8304;
        param_2 = (long *)0x0;
        uVar25 = local_18;
        bVar3 = 1;
        goto joined_r0x003b8034;
      }
      if (param_4 == (long *)0x0) {
LAB_003b8658:
        __c = (wchar_t)uVar27;
        goto LAB_003b7e80;
      }
      if (param_5 == -1) {
        bVar23 = false;
        goto LAB_003b85fc;
      }
LAB_003b7ef0:
      uVar25 = local_18;
      bVar3 = 1;
    }
    else {
      uVar24 = 0;
      bVar5 = 0;
      bVar3 = bVar22;
      bVar22 = 0;
    }
  }
  else if (bVar22 == 0) {
    uVar24 = 0;
    bVar5 = 0;
LAB_003b7f6c:
    while( true ) {
      uVar25 = local_18;
      if ((*(byte *)(lVar21 + 0x20) != 0) && (*(wchar_t *)(lVar21 + 0x4c) == __c)) break;
      if ((__c == *(wchar_t *)(lVar21 + 0x48)) ||
         (pwVar14 = wmemchr((wchar_t *)(lVar21 + 0xf0),__c,local_30), pwVar14 == (wchar_t *)0x0))
      goto LAB_003b8660;
      iVar8 = (int)((long)pwVar14 - (lVar21 + 0xf0) >> 2);
      if (0xf < iVar8) {
        iVar8 = iVar8 + -6;
      }
      if (uVar24 <= uVar4) {
        iVar26 = iVar26 + 1;
        uVar25 = uVar18 * uVar24;
        uVar24 = (long)iVar8 + uVar25;
        bVar5 = bVar5 | uVar11 - (long)iVar8 < uVar25;
        goto LAB_003b7ff8;
      }
      bVar5 = bVar3;
      if (param_2 == (long *)0x0) goto LAB_003b8258;
LAB_003b7ffc:
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        puVar13 = (uint *)param_2[2] + 1;
        param_2[2] = (long)puVar13;
        if (puVar13 < (uint *)param_2[3]) goto LAB_003b8018;
LAB_003b86a0:
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        puVar13 = (uint *)param_2[2];
        if ((uint *)param_2[3] <= puVar13) goto LAB_003b86a0;
LAB_003b8018:
        uVar10 = *puVar13;
      }
      uVar27 = (ulong)uVar10;
      uVar25 = local_18;
      if (uVar10 == 0xffffffff) {
        if (param_4 != (long *)0x0) goto LAB_003b825c;
        param_2 = (long *)0x0;
        goto joined_r0x003b8034;
      }
      if (param_4 != (long *)0x0) {
        if (param_5 == -1) {
          piVar15 = (int *)param_4[2];
          bVar20 = 0;
          if ((int *)param_4[3] <= piVar15) goto LAB_003b8278;
LAB_003b8120:
          param_5 = *piVar15;
          goto LAB_003b8124;
        }
        goto joined_r0x003b8034;
      }
LAB_003b858c:
      __c = (wchar_t)uVar27;
    }
    if (iVar26 != 0) {
      uVar2 = CONCAT71(uStack_f,local_10);
      if (local_20 == &local_10) {
        uVar2 = 0xf;
      }
      uVar1 = local_18 + 1;
      if (uVar2 < uVar1) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar25] = (char)iVar26;
      iVar26 = 0;
      local_20[uVar1] = 0;
      local_18 = uVar1;
LAB_003b7ff8:
      if (param_2 != (long *)0x0) goto LAB_003b7ffc;
LAB_003b8258:
      uVar25 = local_18;
      if (param_4 == (long *)0x0) goto joined_r0x003b8034;
LAB_003b825c:
      if (param_5 == -1) {
        piVar15 = (int *)param_4[2];
        param_2 = (long *)0x0;
        bVar20 = bVar3;
        if (piVar15 < (int *)param_4[3]) goto LAB_003b8120;
LAB_003b8278:
                    /* try { // try from 003b8284 to 003b8287 has its CatchHandler @ 003b8a3c */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
LAB_003b8124:
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        uVar25 = local_18;
        if ((param_5 == -1) == (bool)bVar20) goto joined_r0x003b8034;
        if (param_2 == (long *)0x0) goto LAB_003b8718;
        if ((int)uVar27 != -1) goto LAB_003b858c;
        if ((wchar_t *)param_2[2] < (wchar_t *)param_2[3]) {
          __c = *(wchar_t *)param_2[2];
        }
        else {
          __c = (**(code **)(*param_2 + 0x48))(param_2);
        }
        wVar9 = __c;
        if (__c == L'\xffffffff') {
          wVar9 = L'\xffffffff';
        }
        uVar27 = (ulong)(uint)wVar9;
        if (__c == L'\xffffffff') {
          param_2 = (long *)0x0;
        }
      }
      else {
        param_2 = (long *)0x0;
LAB_003b8718:
        __c = L'\xffffffff';
      }
      goto LAB_003b7f6c;
    }
    bVar3 = 0;
    bVar22 = *(byte *)(lVar21 + 0x20);
  }
  else {
    uVar24 = 0;
    bVar5 = 0;
    bVar3 = bVar22;
    bVar22 = 0;
  }
joined_r0x003b8034:
  if (uVar25 == 0) {
    local_18 = 0;
    if (!(bool)(iVar26 == 0 & (bVar19 ^ 1U))) goto LAB_003b7f14;
  }
  else {
    uVar11 = uVar25 + 1;
    uVar18 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar18 = 0xf;
    }
    if (uVar18 < uVar11) {
      local_18 = uVar25;
                    /* try { // try from 003b8848 to 003b884b has its CatchHandler @ 003b8a3c */
      __cxx11::string::_M_mutate((string *)&local_20,uVar25,0,(char *)0x0,1);
    }
    local_20[uVar25] = (char)iVar26;
    local_20[uVar11] = 0;
    local_18 = uVar11;
    cVar7 = __verify_grouping(*(char **)(lVar21 + 0x10),*(ulong *)(lVar21 + 0x18),
                              (string *)&local_20);
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar26 == 0 & (bVar19 ^ 1U))) || (local_18 != 0)) {
LAB_003b7f14:
      if (bVar22 == 0) {
        if (bVar5 == 0) {
          uVar11 = -uVar24;
          if (!bVar6) {
            uVar11 = uVar24;
          }
          *param_8 = uVar11;
        }
        else {
          uVar11 = 0x8000000000000000;
          if (!bVar6) {
            uVar11 = 0x7fffffffffffffff;
          }
          *param_8 = uVar11;
          *param_7 = 4;
        }
        goto LAB_003b80b8;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003b80b8:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar28._8_8_ = param_3 & 0xffffffff00000000 | uVar27;
  auVar28._0_8_ = param_2;
  return auVar28;
LAB_003b8660:
  uVar25 = local_18;
  bVar3 = 0;
  goto joined_r0x003b8034;
}

