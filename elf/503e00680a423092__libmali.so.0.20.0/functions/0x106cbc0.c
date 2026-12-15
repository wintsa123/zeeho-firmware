// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<long_long>
// address: 0x106cbc0
// body: available
// range: 0x106cbc0-0x106d4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long_long>
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,long *param_4,
          undefined8 param_5,long param_6,uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  wchar_t wVar10;
  int iVar11;
  int iVar12;
  wchar_t wVar13;
  long lVar14;
  wchar_t *pwVar15;
  char cVar16;
  int iVar17;
  char cVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong __n;
  int iVar22;
  ulong uVar23;
  long *local_40;
  undefined8 local_38;
  wstreambuf *local_30;
  wchar_t local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (wchar_t)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar14 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar19 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar19 == 0x40) {
    uVar23 = 8;
  }
  else {
    uVar23 = 0x10;
    if (uVar19 != 8) {
      uVar23 = 10;
    }
  }
  cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar9 == '\0') {
    wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar8 = wVar10 == *(wchar_t *)(lVar14 + 0xe0);
    if ((bVar8) || (wVar10 == *(wchar_t *)(lVar14 + 0xe4))) {
      cVar9 = *(char *)(lVar14 + 0x20);
      if ((cVar9 == '\0') || (wVar10 != *(wchar_t *)(lVar14 + 0x4c))) {
        if (wVar10 != *(wchar_t *)(lVar14 + 0x48)) {
          if (local_30 != (wstreambuf *)0x0) {
            wstreambuf::sbumpc(local_30);
            local_28 = L'\xffffffff';
          }
          cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                             (istreambuf_iterator *)&local_40);
          if (cVar9 == '\0') {
            iVar22 = 0;
            wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30)
            ;
            bVar6 = false;
            cVar9 = *(char *)(lVar14 + 0x20);
            goto LAB_0106d1dc;
          }
          goto LAB_0106ccac;
        }
      }
      else {
        cVar9 = '\x01';
      }
    }
    else {
      cVar9 = *(char *)(lVar14 + 0x20);
    }
    bVar6 = false;
    iVar22 = 0;
LAB_0106d1dc:
    do {
      bVar7 = false;
      if (((cVar9 != '\0') && (*(wchar_t *)(lVar14 + 0x4c) == wVar10)) ||
         (*(wchar_t *)(lVar14 + 0x48) == wVar10)) goto LAB_0106ccbc;
      iVar12 = (int)uVar23;
      if (*(wchar_t *)(lVar14 + 0xf0) == wVar10) {
        if ((iVar12 == 10) < bVar6) goto LAB_0106d20c;
        iVar22 = iVar22 + 1;
        if ((iVar12 == 8) || (bVar6 = true, uVar19 == 0)) {
          iVar22 = 0;
          uVar23 = 8;
          bVar6 = true;
        }
      }
      else {
        if (!bVar6) goto LAB_0106ccbc;
LAB_0106d20c:
        if ((*(wchar_t *)(lVar14 + 0xe8) != wVar10) && (*(wchar_t *)(lVar14 + 0xec) != wVar10)) {
          bVar6 = true;
          goto LAB_0106ccbc;
        }
        if ((iVar12 != 0x10) && (uVar19 != 0)) {
          bVar6 = true;
          goto LAB_0106ccc4;
        }
        bVar6 = false;
        iVar22 = 0;
        uVar23 = 0x10;
      }
      if (local_30 == (wstreambuf *)0x0) {
LAB_0106d380:
        if (local_40 != (long *)0x0) {
          iVar12 = 1;
joined_r0x0106d398:
          iVar11 = 0;
          if ((int)local_38 == -1) {
            if ((int *)local_40[2] < (int *)local_40[3]) {
              iVar11 = *(int *)local_40[2];
            }
            else {
              iVar11 = (**(code **)(*local_40 + 0x48))();
            }
            if (iVar11 == -1) {
              local_40 = (long *)0x0;
              iVar11 = 1;
            }
            else {
              local_38 = CONCAT44(local_38._4_4_,iVar11);
              iVar11 = 0;
            }
          }
          if (iVar11 != iVar12) goto LAB_0106d314;
        }
        iVar12 = (int)uVar23;
        cVar9 = *(char *)(lVar14 + 0x20);
        bVar7 = true;
        goto joined_r0x0106d2b0;
      }
      if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = L'\xffffffff';
        if (local_30 != (wstreambuf *)0x0) {
          pwVar15 = *(wchar_t **)(local_30 + 0x10);
          if (pwVar15 < *(wchar_t **)(local_30 + 0x18)) goto LAB_0106d270;
          goto LAB_0106d480;
        }
        goto LAB_0106d380;
      }
      *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
      pwVar15 = *(wchar_t **)(local_30 + 0x10);
      if (pwVar15 < *(wchar_t **)(local_30 + 0x18)) {
LAB_0106d270:
        local_28 = L'\xffffffff';
        wVar13 = *pwVar15;
      }
      else {
LAB_0106d480:
        local_28 = L'\xffffffff';
        wVar13 = (**(code **)(*(long *)local_30 + 0x48))();
      }
      if (wVar13 == L'\xffffffff') {
        local_30 = (wstreambuf *)0x0;
        goto LAB_0106d380;
      }
      iVar12 = 0;
      local_28 = wVar13;
      if (local_40 != (long *)0x0) {
        goto joined_r0x0106d398;
      }
LAB_0106d314:
      wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar6) goto LAB_0106d4f8;
      cVar9 = *(char *)(lVar14 + 0x20);
    } while( true );
  }
  wVar10 = L'\0';
  bVar8 = false;
LAB_0106ccac:
  bVar6 = false;
  cVar9 = *(char *)(lVar14 + 0x20);
  bVar7 = true;
  iVar22 = 0;
LAB_0106ccbc:
  iVar12 = (int)uVar23;
joined_r0x0106d2b0:
  if (iVar12 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_0106ccc4:
    __n = (ulong)(int)uVar23;
  }
  local_8 = &DAT_0140e830;
  if (cVar9 != '\0') {
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar9 = *(char *)(lVar14 + 0x148);
  uVar1 = 0x7fffffffffffffff;
  if (bVar8) {
    uVar1 = 0x8000000000000000;
  }
  uVar2 = 0;
  if (uVar23 != 0) {
    uVar2 = uVar1 / uVar23;
  }
  if (cVar9 == '\0') {
    uVar20 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106cd24:
      if (__n < 0xb) {
        if (((uint)wVar10 < 0x30) || ((uint)((int)__n + L'0') <= (uint)wVar10)) goto LAB_0106ced8;
        uVar19 = wVar10 + L'\xffffffd0';
LAB_0106cd44:
        if (uVar2 < uVar20) goto LAB_0106cd4c;
LAB_0106cf10:
        uVar21 = uVar20 * uVar23;
        iVar22 = iVar22 + 1;
        uVar20 = (long)(int)uVar19 + uVar21;
        bVar4 = (bool)(bVar4 | uVar1 - (long)(int)uVar19 < uVar21);
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106cd58;
LAB_0106cf3c:
        if (local_40 == (long *)0x0) goto LAB_0106cdb8;
        iVar12 = 1;
        iVar17 = 0;
        iVar11 = 1;
        if ((int)local_38 != -1) goto LAB_0106cdb0;
LAB_0106cf58:
        iVar12 = iVar11;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar11 = *(int *)local_40[2];
        }
        else {
          iVar11 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar11 == -1) {
          local_40 = (long *)0x0;
          iVar17 = 1;
          goto LAB_0106cdb0;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar11);
        if (iVar12 == 0) goto LAB_0106cdb8;
      }
      else {
        uVar19 = wVar10 + L'\xffffffd0';
        if (uVar19 < 10) goto LAB_0106cd44;
        if ((uint)(wVar10 + L'\xffffff9f') < 6) {
          uVar19 = wVar10 + L'\xffffffa9';
          goto LAB_0106cd44;
        }
        if (5 < (uint)(wVar10 + L'\xffffffbf')) goto LAB_0106ced8;
        uVar19 = wVar10 + L'\xffffffc9';
        if (uVar20 <= uVar2) goto LAB_0106cf10;
LAB_0106cd4c:
        bVar4 = true;
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106cf3c;
LAB_0106cd58:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106cf3c;
        }
        local_28 = L'\xffffffff';
        if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
          wVar10 = **(wchar_t **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 0106d3d4 to 0106d413 has its CatchHandler @ 0106d500 */
          wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (wVar10 == L'\xffffffff') {
          local_30 = (wstreambuf *)0x0;
          goto LAB_0106cf3c;
        }
        iVar12 = 0;
        local_28 = wVar10;
        if (local_40 == (long *)0x0) goto LAB_0106cf84;
        iVar17 = 0;
        iVar11 = iVar12;
        if ((int)local_38 == -1) goto LAB_0106cf58;
LAB_0106cdb0:
        if (iVar12 == iVar17) goto LAB_0106cdb8;
      }
LAB_0106cf84:
      wVar10 = L'\xffffffff';
      if (local_30 != (wstreambuf *)0x0) {
        wVar10 = local_28;
        if (local_28 == L'\xffffffff') {
          if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
            wVar10 = **(wchar_t **)(local_30 + 0x10);
          }
          else {
                    /* try { // try from 0106d4a8 to 0106d4cb has its CatchHandler @ 0106d500 */
            wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          }
          if (wVar10 == L'\xffffffff') {
            local_30 = (wstreambuf *)0x0;
          }
          else {
            local_28 = wVar10;
          }
        }
      }
      goto LAB_0106cd24;
    }
  }
  else {
    uVar20 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106d010:
      if ((*(char *)(lVar14 + 0x20) == '\0') || (wVar10 != *(wchar_t *)(lVar14 + 0x4c))) {
        if ((wVar10 == *(wchar_t *)(lVar14 + 0x48)) ||
           (pwVar15 = wmemchr((wchar_t *)(lVar14 + 0xf0),wVar10,__n), pwVar15 == (wchar_t *)0x0))
        goto LAB_0106ced8;
        iVar12 = (int)((long)pwVar15 - (lVar14 + 0xf0) >> 2);
        if (0xf < iVar12) {
          iVar12 = iVar12 + -6;
        }
        if (uVar20 <= uVar2) {
          uVar21 = uVar20 * uVar23;
          iVar22 = iVar22 + 1;
          uVar20 = (long)iVar12 + uVar21;
          bVar4 = (bool)(bVar4 | uVar1 - (long)iVar12 < uVar21);
          goto LAB_0106d084;
        }
        bVar4 = true;
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106d08c;
LAB_0106d134:
        if (local_40 == (long *)0x0) goto LAB_0106cdb8;
        cVar18 = cVar9;
joined_r0x0106d14c:
        cVar16 = '\0';
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar12 = *(int *)local_40[2];
          }
          else {
            iVar12 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar12 == -1) {
            local_40 = (long *)0x0;
            cVar16 = cVar9;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar12);
            cVar16 = '\0';
          }
        }
        if (cVar16 == cVar18) goto LAB_0106cdb8;
      }
      else {
        if (iVar22 == 0) {
          bVar3 = true;
          goto LAB_0106cdc0;
        }
        string::push_back((string *)&local_8,(char)iVar22);
        iVar22 = 0;
LAB_0106d084:
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106d134;
LAB_0106d08c:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106d134;
        }
        local_28 = L'\xffffffff';
        if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
          wVar10 = **(wchar_t **)(local_30 + 0x10);
        }
        else {
          wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (wVar10 == L'\xffffffff') {
          local_30 = (wstreambuf *)0x0;
          goto LAB_0106d134;
        }
        cVar18 = '\0';
        local_28 = wVar10;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0106d14c;
        }
      }
      wVar10 = L'\xffffffff';
      if (local_30 != (wstreambuf *)0x0) {
        wVar10 = local_28;
        if (local_28 == L'\xffffffff') {
          if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
            wVar10 = **(wchar_t **)(local_30 + 0x10);
          }
          else {
            wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          }
          if (wVar10 == L'\xffffffff') {
            local_30 = (wstreambuf *)0x0;
          }
          else {
            local_28 = wVar10;
          }
        }
      }
      goto LAB_0106d010;
    }
  }
LAB_0106ced8:
  bVar3 = false;
LAB_0106cdc0:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar22 == 0) <= bVar6) goto LAB_0106ceac;
LAB_0106cde0:
    *param_8 = 0;
  }
  else {
                    /* try { // try from 0106ce64 to 0106d2db has its CatchHandler @ 0106d500 */
    string::push_back((string *)&local_8,(char)iVar22);
    cVar9 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),(string *)&local_8
                             );
    if (cVar9 == '\0') {
      *param_7 = 4;
    }
    if ((bVar6 < (iVar22 == 0)) && (*(long *)(local_8 + -0x18) == 0)) goto LAB_0106cde0;
LAB_0106ceac:
    if (bVar3) goto LAB_0106cde0;
    if (!bVar4) {
      uVar23 = -uVar20;
      if (!bVar8) {
        uVar23 = uVar20;
      }
      *param_8 = uVar23;
      goto LAB_0106cdf4;
    }
    if (bVar8) {
      *param_8 = 0x8000000000000000;
    }
    else {
      *param_8 = 0x7fffffffffffffff;
    }
  }
  *param_7 = 4;
LAB_0106cdf4:
  if (bVar7) {
    *param_7 = *param_7 | 2;
  }
  auVar5._8_4_ = local_28;
  auVar5._0_8_ = local_30;
  auVar5._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c(local_8 + -0x18,auStack_10);
  }
  return auVar5;
LAB_0106d4f8:
  cVar9 = *(char *)(lVar14 + 0x20);
  goto LAB_0106ccbc;
LAB_0106cdb8:
  bVar3 = false;
  bVar7 = true;
  goto LAB_0106cdc0;
}

