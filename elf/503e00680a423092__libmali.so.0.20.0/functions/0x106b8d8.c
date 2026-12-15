// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_int>
// address: 0x106b8d8
// body: available
// range: 0x106b8d8-0x106c1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   int>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_int>
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,long *param_4,
          undefined8 param_5,long param_6,uint *param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  wchar_t wVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  wchar_t wVar14;
  long lVar15;
  wchar_t *pwVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  char cVar20;
  uint uVar21;
  ulong __n;
  int iVar22;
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
  lVar15 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar1 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar1 == 0x40) {
    uVar9 = 8;
  }
  else {
    uVar9 = 0x10;
    if (uVar1 != 8) {
      uVar9 = 10;
    }
  }
  cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar8 == '\0') {
    wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    uVar11 = (uint)(wVar10 == *(wchar_t *)(lVar15 + 0xe0));
    if ((uVar11 == 0) && (wVar10 != *(wchar_t *)(lVar15 + 0xe4))) {
      cVar8 = *(char *)(lVar15 + 0x20);
    }
    else {
      cVar8 = *(char *)(lVar15 + 0x20);
      if ((cVar8 == '\0') || (wVar10 != *(wchar_t *)(lVar15 + 0x4c))) {
        if (wVar10 != *(wchar_t *)(lVar15 + 0x48)) {
          if (local_30 != (wstreambuf *)0x0) {
            wstreambuf::sbumpc(local_30);
            local_28 = L'\xffffffff';
          }
          cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                             (istreambuf_iterator *)&local_40);
          if (cVar8 == '\0') {
            iVar22 = 0;
            wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30)
            ;
            bVar6 = false;
            cVar8 = *(char *)(lVar15 + 0x20);
            goto LAB_0106bed0;
          }
          goto LAB_0106b9c4;
        }
      }
      else {
        cVar8 = '\x01';
      }
    }
    bVar6 = false;
    iVar22 = 0;
LAB_0106bed0:
    do {
      bVar7 = false;
      if (((cVar8 != '\0') && (*(wchar_t *)(lVar15 + 0x4c) == wVar10)) ||
         (*(wchar_t *)(lVar15 + 0x48) == wVar10)) goto joined_r0x0106bfa4;
      if (*(wchar_t *)(lVar15 + 0xf0) == wVar10) {
        if ((uVar9 == 10) < bVar6) goto LAB_0106bf00;
        iVar22 = iVar22 + 1;
        if ((uVar9 == 8) || (bVar6 = true, uVar1 == 0)) {
          iVar22 = 0;
          uVar9 = 8;
          bVar6 = true;
        }
      }
      else {
        if (!bVar6) goto joined_r0x0106bfa4;
LAB_0106bf00:
        if ((*(wchar_t *)(lVar15 + 0xe8) != wVar10) && (*(wchar_t *)(lVar15 + 0xec) != wVar10)) {
          bVar6 = true;
          goto joined_r0x0106bfa4;
        }
        if ((uVar9 != 0x10) && (uVar1 != 0)) {
          bVar6 = true;
          goto LAB_0106b9dc;
        }
        bVar6 = false;
        iVar22 = 0;
        uVar9 = 0x10;
      }
      if (local_30 == (wstreambuf *)0x0) {
LAB_0106c07c:
        if (local_40 != (long *)0x0) {
          iVar13 = 1;
joined_r0x0106c094:
          iVar12 = 0;
          if ((int)local_38 == -1) {
            if ((int *)local_40[2] < (int *)local_40[3]) {
              iVar12 = *(int *)local_40[2];
            }
            else {
              iVar12 = (**(code **)(*local_40 + 0x48))();
            }
            if (iVar12 == -1) {
              local_40 = (long *)0x0;
              iVar12 = 1;
            }
            else {
              local_38 = CONCAT44(local_38._4_4_,iVar12);
              iVar12 = 0;
            }
          }
          if (iVar12 != iVar13) goto LAB_0106c010;
        }
        cVar8 = *(char *)(lVar15 + 0x20);
        bVar7 = true;
        goto joined_r0x0106bfa4;
      }
      if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = L'\xffffffff';
        if (local_30 != (wstreambuf *)0x0) {
          pwVar16 = *(wchar_t **)(local_30 + 0x10);
          if (pwVar16 < *(wchar_t **)(local_30 + 0x18)) goto LAB_0106bf64;
          goto LAB_0106c16c;
        }
        goto LAB_0106c07c;
      }
      *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
      pwVar16 = *(wchar_t **)(local_30 + 0x10);
      if (pwVar16 < *(wchar_t **)(local_30 + 0x18)) {
LAB_0106bf64:
        local_28 = L'\xffffffff';
        wVar14 = *pwVar16;
      }
      else {
LAB_0106c16c:
        local_28 = L'\xffffffff';
        wVar14 = (**(code **)(*(long *)local_30 + 0x48))();
      }
      if (wVar14 == L'\xffffffff') {
        local_30 = (wstreambuf *)0x0;
        goto LAB_0106c07c;
      }
      iVar13 = 0;
      local_28 = wVar14;
      if (local_40 != (long *)0x0) {
        goto joined_r0x0106c094;
      }
LAB_0106c010:
      wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar6) goto LAB_0106c1e4;
      cVar8 = *(char *)(lVar15 + 0x20);
    } while( true );
  }
  wVar10 = L'\0';
  uVar11 = 0;
LAB_0106b9c4:
  bVar6 = false;
  cVar8 = *(char *)(lVar15 + 0x20);
  bVar7 = true;
  iVar22 = 0;
joined_r0x0106bfa4:
  if (uVar9 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_0106b9dc:
    __n = (ulong)(int)uVar9;
  }
  local_8 = &DAT_0140e830;
  if (cVar8 != '\0') {
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar8 = *(char *)(lVar15 + 0x148);
  uVar1 = 0;
  if (uVar9 != 0) {
    uVar1 = 0xffffffff / uVar9;
  }
  if (cVar8 == '\0') {
    uVar21 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106ba28:
      if (__n < 0xb) {
        if (((uint)wVar10 < 0x30) || ((uint)((int)__n + L'0') <= (uint)wVar10)) goto LAB_0106bbe0;
        uVar19 = wVar10 + L'\xffffffd0';
LAB_0106ba48:
        if (uVar1 < uVar21) goto LAB_0106ba50;
LAB_0106bc18:
        uVar2 = uVar21 * uVar9;
        iVar22 = iVar22 + 1;
        uVar21 = uVar19 + uVar2;
        bVar4 = (bool)(bVar4 | ~uVar19 < uVar2);
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106ba5c;
LAB_0106bc3c:
        if (local_40 == (long *)0x0) goto LAB_0106babc;
        iVar13 = 1;
        iVar18 = 0;
        iVar12 = 1;
        if ((int)local_38 != -1) goto LAB_0106bab4;
LAB_0106bc58:
        iVar13 = iVar12;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar12 = *(int *)local_40[2];
        }
        else {
          iVar12 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar12 == -1) {
          local_40 = (long *)0x0;
          iVar18 = 1;
          goto LAB_0106bab4;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar12);
        if (iVar13 == 0) goto LAB_0106babc;
      }
      else {
        uVar19 = wVar10 + L'\xffffffd0';
        if (uVar19 < 10) goto LAB_0106ba48;
        if ((uint)(wVar10 + L'\xffffff9f') < 6) {
          uVar19 = wVar10 + L'\xffffffa9';
          goto LAB_0106ba48;
        }
        if (5 < (uint)(wVar10 + L'\xffffffbf')) goto LAB_0106bbe0;
        uVar19 = wVar10 + L'\xffffffc9';
        if (uVar21 <= uVar1) goto LAB_0106bc18;
LAB_0106ba50:
        bVar4 = true;
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106bc3c;
LAB_0106ba5c:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106bc3c;
        }
        local_28 = L'\xffffffff';
        if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
          wVar10 = **(wchar_t **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 0106c0d0 to 0106c113 has its CatchHandler @ 0106c1ec */
          wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (wVar10 == L'\xffffffff') {
          local_30 = (wstreambuf *)0x0;
          goto LAB_0106bc3c;
        }
        iVar13 = 0;
        local_28 = wVar10;
        if (local_40 == (long *)0x0) goto LAB_0106bc84;
        iVar18 = 0;
        iVar12 = iVar13;
        if ((int)local_38 == -1) goto LAB_0106bc58;
LAB_0106bab4:
        if (iVar18 == iVar13) goto LAB_0106babc;
      }
LAB_0106bc84:
      wVar10 = L'\xffffffff';
      if (local_30 != (wstreambuf *)0x0) {
        wVar10 = local_28;
        if (local_28 == L'\xffffffff') {
          if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
            wVar10 = **(wchar_t **)(local_30 + 0x10);
          }
          else {
                    /* try { // try from 0106c194 to 0106c1b7 has its CatchHandler @ 0106c1ec */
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
      goto LAB_0106ba28;
    }
  }
  else {
    uVar21 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106bd08:
      if ((*(char *)(lVar15 + 0x20) == '\0') || (wVar10 != *(wchar_t *)(lVar15 + 0x4c))) {
        if ((wVar10 == *(wchar_t *)(lVar15 + 0x48)) ||
           (pwVar16 = wmemchr((wchar_t *)(lVar15 + 0xf0),wVar10,__n), pwVar16 == (wchar_t *)0x0))
        goto LAB_0106bbe0;
        uVar19 = (uint)((long)pwVar16 - (lVar15 + 0xf0) >> 2);
        if (0xf < (int)uVar19) {
          uVar19 = uVar19 - 6;
        }
        if (uVar21 <= uVar1) {
          uVar2 = uVar21 * uVar9;
          iVar22 = iVar22 + 1;
          uVar21 = uVar19 + uVar2;
          bVar4 = (bool)(bVar4 | ~uVar19 < uVar2);
          goto LAB_0106bd78;
        }
        bVar4 = true;
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106bd80;
LAB_0106be28:
        if (local_40 == (long *)0x0) goto LAB_0106babc;
        cVar20 = cVar8;
joined_r0x0106be40:
        cVar17 = '\0';
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar13 = *(int *)local_40[2];
          }
          else {
            iVar13 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar13 == -1) {
            local_40 = (long *)0x0;
            cVar17 = cVar8;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar13);
            cVar17 = '\0';
          }
        }
        if (cVar17 == cVar20) goto LAB_0106babc;
      }
      else {
        if (iVar22 == 0) {
          bVar3 = true;
          goto LAB_0106bac4;
        }
        string::push_back((string *)&local_8,(char)iVar22);
        iVar22 = 0;
LAB_0106bd78:
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106be28;
LAB_0106bd80:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106be28;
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
          goto LAB_0106be28;
        }
        cVar20 = '\0';
        local_28 = wVar10;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0106be40;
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
      goto LAB_0106bd08;
    }
  }
LAB_0106bbe0:
  bVar3 = false;
LAB_0106bac4:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar22 == 0) <= bVar6) goto LAB_0106bae4;
  }
  else {
                    /* try { // try from 0106bb74 to 0106bfcf has its CatchHandler @ 0106c1ec */
    string::push_back((string *)&local_8,(char)iVar22);
    cVar8 = __verify_grouping(*(char **)(lVar15 + 0x10),*(ulong *)(lVar15 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if (((iVar22 == 0) <= bVar6) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0106bae4:
      if (!bVar3) {
        if (bVar4) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = (uVar21 ^ -uVar11) + uVar11;
        }
        goto LAB_0106bb04;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0106bb04:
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
LAB_0106c1e4:
  cVar8 = *(char *)(lVar15 + 0x20);
  goto joined_r0x0106bfa4;
LAB_0106babc:
  bVar3 = false;
  bVar7 = true;
  goto LAB_0106bac4;
}

