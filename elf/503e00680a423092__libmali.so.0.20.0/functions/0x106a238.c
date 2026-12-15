// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<long>
// address: 0x106a238
// body: available
// range: 0x106a238-0x106aab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int<long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long>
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
  long lVar13;
  wchar_t *pwVar14;
  char cVar15;
  int iVar16;
  char cVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong __n;
  int iVar21;
  ulong uVar22;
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
  lVar13 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar18 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar18 == 0x40) {
    uVar22 = 8;
  }
  else {
    uVar22 = 0x10;
    if (uVar18 != 8) {
      uVar22 = 10;
    }
  }
  cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar9 == '\0') {
    wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar8 = wVar10 == *(wchar_t *)(lVar13 + 0xe0);
    if ((bVar8) || (wVar10 == *(wchar_t *)(lVar13 + 0xe4))) {
      cVar9 = *(char *)(lVar13 + 0x20);
      if ((cVar9 == '\0') || (wVar10 != *(wchar_t *)(lVar13 + 0x4c))) {
        if (wVar10 != *(wchar_t *)(lVar13 + 0x48)) {
          if (local_30 != (wstreambuf *)0x0) {
            wstreambuf::sbumpc(local_30);
            local_28 = L'\xffffffff';
          }
          cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                             (istreambuf_iterator *)&local_40);
          if (cVar9 == '\0') {
            iVar21 = 0;
            wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30)
            ;
            bVar6 = false;
            cVar9 = *(char *)(lVar13 + 0x20);
            goto LAB_0106a854;
          }
          goto LAB_0106a324;
        }
      }
      else {
        cVar9 = '\x01';
      }
    }
    else {
      cVar9 = *(char *)(lVar13 + 0x20);
    }
    bVar6 = false;
    iVar21 = 0;
LAB_0106a854:
    do {
      bVar7 = false;
      if (((cVar9 != '\0') && (*(wchar_t *)(lVar13 + 0x4c) == wVar10)) ||
         (*(wchar_t *)(lVar13 + 0x48) == wVar10)) goto LAB_0106a334;
      iVar12 = (int)uVar22;
      if (*(wchar_t *)(lVar13 + 0xf0) == wVar10) {
        if ((iVar12 == 10) < bVar6) goto LAB_0106a884;
        iVar21 = iVar21 + 1;
        if ((iVar12 == 8) || (bVar6 = true, uVar18 == 0)) {
          iVar21 = 0;
          uVar22 = 8;
          bVar6 = true;
        }
      }
      else {
        if (!bVar6) goto LAB_0106a334;
LAB_0106a884:
        if ((*(wchar_t *)(lVar13 + 0xe8) != wVar10) && (*(wchar_t *)(lVar13 + 0xec) != wVar10)) {
          bVar6 = true;
          goto LAB_0106a334;
        }
        if ((iVar12 != 0x10) && (uVar18 != 0)) {
          bVar6 = true;
          goto LAB_0106a33c;
        }
        bVar6 = false;
        iVar21 = 0;
        uVar22 = 0x10;
      }
      if (local_30 != (wstreambuf *)0x0) {
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
        }
        local_28 = L'\xffffffff';
      }
      cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar9 != '\0') {
        iVar12 = (int)uVar22;
        cVar9 = *(char *)(lVar13 + 0x20);
        bVar7 = true;
        goto joined_r0x0106a8f8;
      }
      wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar6) goto LAB_0106aab0;
      cVar9 = *(char *)(lVar13 + 0x20);
    } while( true );
  }
  wVar10 = L'\0';
  bVar8 = false;
LAB_0106a324:
  bVar6 = false;
  cVar9 = *(char *)(lVar13 + 0x20);
  bVar7 = true;
  iVar21 = 0;
LAB_0106a334:
  iVar12 = (int)uVar22;
joined_r0x0106a8f8:
  if (iVar12 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_0106a33c:
    __n = (ulong)(int)uVar22;
  }
  local_8 = &DAT_0140e830;
  if (cVar9 != '\0') {
    local_8 = &DAT_0140e830;
                    /* try { // try from 0106a920 to 0106a923 has its CatchHandler @ 0106aab8 */
    string::reserve((string *)&local_8,0x20);
  }
  cVar9 = *(char *)(lVar13 + 0x148);
  uVar1 = 0x7fffffffffffffff;
  if (bVar8) {
    uVar1 = 0x8000000000000000;
  }
  uVar2 = 0;
  if (uVar22 != 0) {
    uVar2 = uVar1 / uVar22;
  }
  if (cVar9 == '\0') {
    uVar19 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106a39c:
      if (__n < 0xb) {
        if (((uint)wVar10 < 0x30) || ((uint)((int)__n + L'0') <= (uint)wVar10)) goto LAB_0106a550;
        uVar18 = wVar10 + L'\xffffffd0';
LAB_0106a3bc:
        if (uVar2 < uVar19) goto LAB_0106a3c4;
LAB_0106a588:
        uVar20 = uVar19 * uVar22;
        iVar21 = iVar21 + 1;
        uVar19 = (long)(int)uVar18 + uVar20;
        bVar4 = (bool)(bVar4 | uVar1 - (long)(int)uVar18 < uVar20);
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106a3d0;
LAB_0106a5b4:
        if (local_40 == (long *)0x0) goto LAB_0106a430;
        iVar12 = 1;
        iVar16 = 0;
        iVar11 = 1;
        if ((int)local_38 != -1) goto LAB_0106a428;
LAB_0106a5d0:
        iVar12 = iVar11;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar11 = *(int *)local_40[2];
        }
        else {
          iVar11 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar11 == -1) {
          local_40 = (long *)0x0;
          iVar16 = 1;
          goto LAB_0106a428;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar11);
        if (iVar12 == 0) goto LAB_0106a430;
      }
      else {
        uVar18 = wVar10 + L'\xffffffd0';
        if (uVar18 < 10) goto LAB_0106a3bc;
        if ((uint)(wVar10 + L'\xffffff9f') < 6) {
          uVar18 = wVar10 + L'\xffffffa9';
          goto LAB_0106a3bc;
        }
        if (5 < (uint)(wVar10 + L'\xffffffbf')) goto LAB_0106a550;
        uVar18 = wVar10 + L'\xffffffc9';
        if (uVar19 <= uVar2) goto LAB_0106a588;
LAB_0106a3c4:
        bVar4 = true;
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106a5b4;
LAB_0106a3d0:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106a5b4;
        }
        local_28 = L'\xffffffff';
        if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
          wVar10 = **(wchar_t **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 0106a9d4 to 0106aa17 has its CatchHandler @ 0106aab8 */
          wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (wVar10 == L'\xffffffff') {
          local_30 = (wstreambuf *)0x0;
          goto LAB_0106a5b4;
        }
        iVar12 = 0;
        local_28 = wVar10;
        if (local_40 == (long *)0x0) goto LAB_0106a5fc;
        iVar16 = 0;
        iVar11 = iVar12;
        if ((int)local_38 == -1) goto LAB_0106a5d0;
LAB_0106a428:
        if (iVar16 == iVar12) goto LAB_0106a430;
      }
LAB_0106a5fc:
      wVar10 = L'\xffffffff';
      if (local_30 != (wstreambuf *)0x0) {
        wVar10 = local_28;
        if (local_28 == L'\xffffffff') {
          if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
            wVar10 = **(wchar_t **)(local_30 + 0x10);
          }
          else {
                    /* try { // try from 0106aa70 to 0106aa93 has its CatchHandler @ 0106aab8 */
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
      goto LAB_0106a39c;
    }
  }
  else {
    uVar19 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_0106a688:
      if ((*(char *)(lVar13 + 0x20) == '\0') || (wVar10 != *(wchar_t *)(lVar13 + 0x4c))) {
        if ((wVar10 == *(wchar_t *)(lVar13 + 0x48)) ||
           (pwVar14 = wmemchr((wchar_t *)(lVar13 + 0xf0),wVar10,__n), pwVar14 == (wchar_t *)0x0))
        goto LAB_0106a550;
        iVar12 = (int)((long)pwVar14 - (lVar13 + 0xf0) >> 2);
        if (0xf < iVar12) {
          iVar12 = iVar12 + -6;
        }
        if (uVar19 <= uVar2) {
          uVar20 = uVar19 * uVar22;
          iVar21 = iVar21 + 1;
          uVar19 = (long)iVar12 + uVar20;
          bVar4 = (bool)(bVar4 | uVar1 - (long)iVar12 < uVar20);
          goto LAB_0106a6fc;
        }
        bVar4 = true;
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106a704;
LAB_0106a7ac:
        if (local_40 == (long *)0x0) goto LAB_0106a430;
        cVar17 = cVar9;
joined_r0x0106a7c4:
        cVar15 = '\0';
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar12 = *(int *)local_40[2];
          }
          else {
            iVar12 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar12 == -1) {
            local_40 = (long *)0x0;
            cVar15 = cVar9;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar12);
            cVar15 = '\0';
          }
        }
        if (cVar15 == cVar17) goto LAB_0106a430;
      }
      else {
        if (iVar21 == 0) {
          bVar3 = true;
          goto LAB_0106a438;
        }
        string::push_back((string *)&local_8,(char)iVar21);
        iVar21 = 0;
LAB_0106a6fc:
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106a7ac;
LAB_0106a704:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106a7ac;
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
          goto LAB_0106a7ac;
        }
        cVar17 = '\0';
        local_28 = wVar10;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0106a7c4;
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
      goto LAB_0106a688;
    }
  }
LAB_0106a550:
  bVar3 = false;
LAB_0106a438:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar21 == 0) <= bVar6) goto LAB_0106a524;
LAB_0106a458:
    *param_8 = 0;
  }
  else {
                    /* try { // try from 0106a4dc to 0106a827 has its CatchHandler @ 0106aab8 */
    string::push_back((string *)&local_8,(char)iVar21);
    cVar9 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar9 == '\0') {
      *param_7 = 4;
    }
    if ((bVar6 < (iVar21 == 0)) && (*(long *)(local_8 + -0x18) == 0)) goto LAB_0106a458;
LAB_0106a524:
    if (bVar3) goto LAB_0106a458;
    if (!bVar4) {
      uVar22 = -uVar19;
      if (!bVar8) {
        uVar22 = uVar19;
      }
      *param_8 = uVar22;
      goto LAB_0106a46c;
    }
    if (bVar8) {
      *param_8 = 0x8000000000000000;
    }
    else {
      *param_8 = 0x7fffffffffffffff;
    }
  }
  *param_7 = 4;
LAB_0106a46c:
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
LAB_0106aab0:
  cVar9 = *(char *)(lVar13 + 0x20);
  goto LAB_0106a334;
LAB_0106a430:
  bVar3 = false;
  bVar7 = true;
  goto LAB_0106a438;
}

