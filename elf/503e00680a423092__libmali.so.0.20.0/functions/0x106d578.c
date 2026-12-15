// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_long_long>
// address: 0x106d578
// body: available
// range: 0x106d578-0x106ddf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_long_long>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,long *param_8)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  wchar_t wVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  wchar_t *pwVar13;
  char cVar14;
  int iVar15;
  char cVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong __n;
  int iVar20;
  ulong uVar21;
  long *local_40;
  undefined8 local_38;
  long *local_30;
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
  lVar12 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar17 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar17 == 0x40) {
    uVar21 = 8;
  }
  else {
    uVar21 = 0x10;
    if (uVar17 != 8) {
      uVar21 = 10;
    }
  }
  cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar8 == '\0') {
    wVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar7 = wVar9 == *(wchar_t *)(lVar12 + 0xe0);
    if ((bVar7) || (wVar9 == *(wchar_t *)(lVar12 + 0xe4))) {
      cVar8 = *(char *)(lVar12 + 0x20);
      if ((cVar8 == '\0') || (wVar9 != *(wchar_t *)(lVar12 + 0x4c))) {
        if (wVar9 != *(wchar_t *)(lVar12 + 0x48)) {
          if (local_30 != (long *)0x0) {
            if ((ulong)local_30[2] < (ulong)local_30[3]) {
              local_30[2] = local_30[2] + 4;
            }
            else {
              (**(code **)(*local_30 + 0x50))();
            }
            local_28 = L'\xffffffff';
          }
          cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                             (istreambuf_iterator *)&local_40);
          if (cVar8 == '\0') {
            iVar20 = 0;
            wVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
            bVar5 = false;
            cVar8 = *(char *)(lVar12 + 0x20);
            goto LAB_0106db8c;
          }
          goto LAB_0106d678;
        }
      }
      else {
        cVar8 = '\x01';
      }
    }
    else {
      cVar8 = *(char *)(lVar12 + 0x20);
    }
    bVar5 = false;
    iVar20 = 0;
LAB_0106db8c:
    do {
      bVar6 = false;
      if (((cVar8 != '\0') && (*(wchar_t *)(lVar12 + 0x4c) == wVar9)) ||
         (*(wchar_t *)(lVar12 + 0x48) == wVar9)) goto LAB_0106d688;
      iVar11 = (int)uVar21;
      if (*(wchar_t *)(lVar12 + 0xf0) == wVar9) {
        if ((iVar11 == 10) < bVar5) goto LAB_0106dbbc;
        iVar20 = iVar20 + 1;
        if ((iVar11 == 8) || (bVar5 = true, uVar17 == 0)) {
          iVar20 = 0;
          uVar21 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) goto LAB_0106d688;
LAB_0106dbbc:
        if ((*(wchar_t *)(lVar12 + 0xe8) != wVar9) && (*(wchar_t *)(lVar12 + 0xec) != wVar9)) {
          bVar5 = true;
          goto LAB_0106d688;
        }
        if ((iVar11 != 0x10) && (uVar17 != 0)) {
          bVar5 = true;
          goto LAB_0106d690;
        }
        bVar5 = false;
        iVar20 = 0;
        uVar21 = 0x10;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = L'\xffffffff';
      }
      cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar8 != '\0') {
        iVar11 = (int)uVar21;
        cVar8 = *(char *)(lVar12 + 0x20);
        bVar6 = true;
        goto joined_r0x0106dc30;
      }
      wVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar5) goto LAB_0106ddf0;
      cVar8 = *(char *)(lVar12 + 0x20);
    } while( true );
  }
  wVar9 = L'\0';
  bVar7 = false;
LAB_0106d678:
  bVar5 = false;
  cVar8 = *(char *)(lVar12 + 0x20);
  bVar6 = true;
  iVar20 = 0;
LAB_0106d688:
  iVar11 = (int)uVar21;
joined_r0x0106dc30:
  if (iVar11 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_0106d690:
    __n = (ulong)(int)uVar21;
  }
  local_8 = &DAT_0140e830;
  if (cVar8 != '\0') {
    local_8 = &DAT_0140e830;
                    /* try { // try from 0106dc58 to 0106dc5b has its CatchHandler @ 0106ddf8 */
    string::reserve((string *)&local_8,0x20);
  }
  cVar8 = *(char *)(lVar12 + 0x148);
  uVar1 = 0;
  if (uVar21 != 0) {
    uVar1 = 0xffffffffffffffff / uVar21;
  }
  if (cVar8 == '\0') {
    uVar18 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_0106d6dc:
      if (__n < 0xb) {
        if (((uint)wVar9 < 0x30) || ((uint)((int)__n + L'0') <= (uint)wVar9)) goto LAB_0106d894;
        uVar17 = wVar9 + L'\xffffffd0';
LAB_0106d6fc:
        if (uVar1 < uVar18) goto LAB_0106d704;
LAB_0106d8cc:
        uVar19 = uVar18 * uVar21;
        iVar20 = iVar20 + 1;
        uVar18 = (long)(int)uVar17 + uVar19;
        bVar3 = (bool)(bVar3 | (ulong)~(long)(int)uVar17 < uVar19);
        if (local_30 != (long *)0x0) goto LAB_0106d710;
LAB_0106d8f4:
        if (local_40 == (long *)0x0) goto LAB_0106d770;
        iVar11 = 1;
        iVar15 = 0;
        iVar10 = 1;
        if ((int)local_38 != -1) goto LAB_0106d768;
LAB_0106d910:
        iVar11 = iVar10;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar10 = *(int *)local_40[2];
        }
        else {
                    /* try { // try from 0106dd14 to 0106dd53 has its CatchHandler @ 0106ddf8 */
          iVar10 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar10 == -1) {
          local_40 = (long *)0x0;
          iVar15 = 1;
          goto LAB_0106d768;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar10);
        if (iVar11 == 0) goto LAB_0106d770;
      }
      else {
        uVar17 = wVar9 + L'\xffffffd0';
        if (uVar17 < 10) goto LAB_0106d6fc;
        if ((uint)(wVar9 + L'\xffffff9f') < 6) {
          uVar17 = wVar9 + L'\xffffffa9';
          goto LAB_0106d6fc;
        }
        if (5 < (uint)(wVar9 + L'\xffffffbf')) goto LAB_0106d894;
        uVar17 = wVar9 + L'\xffffffc9';
        if (uVar18 <= uVar1) goto LAB_0106d8cc;
LAB_0106d704:
        bVar3 = true;
        if (local_30 == (long *)0x0) goto LAB_0106d8f4;
LAB_0106d710:
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (long *)0x0) goto LAB_0106d8f4;
        }
        local_28 = L'\xffffffff';
        if ((wchar_t *)local_30[2] < (wchar_t *)local_30[3]) {
          wVar9 = *(wchar_t *)local_30[2];
        }
        else {
          wVar9 = (**(code **)(*local_30 + 0x48))();
        }
        if (wVar9 == L'\xffffffff') {
          local_30 = (long *)0x0;
          goto LAB_0106d8f4;
        }
        iVar11 = 0;
        local_28 = wVar9;
        if (local_40 == (long *)0x0) goto LAB_0106d93c;
        iVar15 = 0;
        iVar10 = iVar11;
        if ((int)local_38 == -1) goto LAB_0106d910;
LAB_0106d768:
        if (iVar15 == iVar11) goto LAB_0106d770;
      }
LAB_0106d93c:
      wVar9 = L'\xffffffff';
      if (local_30 != (long *)0x0) {
        wVar9 = local_28;
        if (local_28 == L'\xffffffff') {
          if ((wchar_t *)local_30[2] < (wchar_t *)local_30[3]) {
            wVar9 = *(wchar_t *)local_30[2];
          }
          else {
                    /* try { // try from 0106ddb0 to 0106ddd3 has its CatchHandler @ 0106ddf8 */
            wVar9 = (**(code **)(*local_30 + 0x48))();
          }
          if (wVar9 == L'\xffffffff') {
            local_30 = (long *)0x0;
          }
          else {
            local_28 = wVar9;
          }
        }
      }
      goto LAB_0106d6dc;
    }
  }
  else {
    uVar18 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_0106d9c0:
      if ((*(char *)(lVar12 + 0x20) == '\0') || (wVar9 != *(wchar_t *)(lVar12 + 0x4c))) {
        if ((wVar9 == *(wchar_t *)(lVar12 + 0x48)) ||
           (pwVar13 = wmemchr((wchar_t *)(lVar12 + 0xf0),wVar9,__n), pwVar13 == (wchar_t *)0x0))
        goto LAB_0106d894;
        iVar11 = (int)((long)pwVar13 - (lVar12 + 0xf0) >> 2);
        if (0xf < iVar11) {
          iVar11 = iVar11 + -6;
        }
        if (uVar18 <= uVar1) {
          uVar19 = uVar18 * uVar21;
          iVar20 = iVar20 + 1;
          uVar18 = (long)iVar11 + uVar19;
          bVar3 = (bool)(bVar3 | (ulong)~(long)iVar11 < uVar19);
          goto LAB_0106da34;
        }
        bVar3 = true;
        if (local_30 != (long *)0x0) goto LAB_0106da3c;
LAB_0106dae4:
        if (local_40 == (long *)0x0) goto LAB_0106d770;
        cVar16 = cVar8;
joined_r0x0106dafc:
        cVar14 = '\0';
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar11 = *(int *)local_40[2];
          }
          else {
            iVar11 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar11 == -1) {
            local_40 = (long *)0x0;
            cVar14 = cVar8;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar11);
            cVar14 = '\0';
          }
        }
        if (cVar14 == cVar16) goto LAB_0106d770;
      }
      else {
        if (iVar20 == 0) {
          bVar2 = true;
          goto LAB_0106d778;
        }
        string::push_back((string *)&local_8,(char)iVar20);
        iVar20 = 0;
LAB_0106da34:
        if (local_30 == (long *)0x0) goto LAB_0106dae4;
LAB_0106da3c:
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (long *)0x0) goto LAB_0106dae4;
        }
        local_28 = L'\xffffffff';
        if ((wchar_t *)local_30[2] < (wchar_t *)local_30[3]) {
          wVar9 = *(wchar_t *)local_30[2];
        }
        else {
          wVar9 = (**(code **)(*local_30 + 0x48))();
        }
        if (wVar9 == L'\xffffffff') {
          local_30 = (long *)0x0;
          goto LAB_0106dae4;
        }
        cVar16 = '\0';
        local_28 = wVar9;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0106dafc;
        }
      }
      wVar9 = L'\xffffffff';
      if (local_30 != (long *)0x0) {
        wVar9 = local_28;
        if (local_28 == L'\xffffffff') {
          if ((wchar_t *)local_30[2] < (wchar_t *)local_30[3]) {
            wVar9 = *(wchar_t *)local_30[2];
          }
          else {
            wVar9 = (**(code **)(*local_30 + 0x48))();
          }
          if (wVar9 == L'\xffffffff') {
            local_30 = (long *)0x0;
          }
          else {
            local_28 = wVar9;
          }
        }
      }
      goto LAB_0106d9c0;
    }
  }
LAB_0106d894:
  bVar2 = false;
LAB_0106d778:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar20 == 0) <= bVar5) goto LAB_0106d798;
  }
  else {
                    /* try { // try from 0106d828 to 0106db5f has its CatchHandler @ 0106ddf8 */
    string::push_back((string *)&local_8,(char)iVar20);
    cVar8 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if (((iVar20 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0106d798:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = (uVar18 ^ -(ulong)bVar7) + (ulong)bVar7;
        }
        goto LAB_0106d7b8;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0106d7b8:
  if (bVar6) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c(local_8 + -0x18,auStack_10);
  }
  return auVar4;
LAB_0106ddf0:
  cVar8 = *(char *)(lVar12 + 0x20);
  goto LAB_0106d688;
LAB_0106d770:
  bVar2 = false;
  bVar6 = true;
  goto LAB_0106d778;
}

