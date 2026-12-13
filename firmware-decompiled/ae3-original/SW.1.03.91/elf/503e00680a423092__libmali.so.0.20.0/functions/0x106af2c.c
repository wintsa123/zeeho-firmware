// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_short>
// address: 0x106af2c
// body: available
// range: 0x106af2c-0x106b85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_short>
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,long *param_4,
          undefined8 param_5,long param_6,uint *param_7,short *param_8)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  char cVar7;
  ushort uVar8;
  uint uVar9;
  wchar_t wVar10;
  int iVar11;
  int iVar12;
  wchar_t wVar13;
  long lVar14;
  wchar_t *pwVar15;
  char cVar16;
  int iVar17;
  ushort uVar18;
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
  lVar14 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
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
  cVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar7 == '\0') {
    wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    uVar8 = (ushort)(wVar10 == *(wchar_t *)(lVar14 + 0xe0));
    if ((uVar8 == 0) && (wVar10 != *(wchar_t *)(lVar14 + 0xe4))) {
      cVar7 = *(char *)(lVar14 + 0x20);
    }
    else {
      cVar7 = *(char *)(lVar14 + 0x20);
      if ((cVar7 == '\0') || (wVar10 != *(wchar_t *)(lVar14 + 0x4c))) {
        if (wVar10 != *(wchar_t *)(lVar14 + 0x48)) {
          if (local_30 != (wstreambuf *)0x0) {
            wstreambuf::sbumpc(local_30);
            local_28 = L'\xffffffff';
          }
          cVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                             (istreambuf_iterator *)&local_40);
          if (cVar7 == '\0') {
            iVar22 = 0;
            wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30)
            ;
            bVar5 = false;
            cVar7 = *(char *)(lVar14 + 0x20);
            goto LAB_0106b544;
          }
          goto LAB_0106b018;
        }
      }
      else {
        cVar7 = '\x01';
      }
    }
    bVar5 = false;
    iVar22 = 0;
LAB_0106b544:
    do {
      bVar6 = false;
      if (((cVar7 != '\0') && (*(wchar_t *)(lVar14 + 0x4c) == wVar10)) ||
         (*(wchar_t *)(lVar14 + 0x48) == wVar10)) goto joined_r0x0106b618;
      if (*(wchar_t *)(lVar14 + 0xf0) == wVar10) {
        if ((uVar9 == 10) < bVar5) goto LAB_0106b574;
        iVar22 = iVar22 + 1;
        if ((uVar9 == 8) || (bVar5 = true, uVar1 == 0)) {
          iVar22 = 0;
          uVar9 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) goto joined_r0x0106b618;
LAB_0106b574:
        if ((*(wchar_t *)(lVar14 + 0xe8) != wVar10) && (*(wchar_t *)(lVar14 + 0xec) != wVar10)) {
          bVar5 = true;
          goto joined_r0x0106b618;
        }
        if ((uVar9 != 0x10) && (uVar1 != 0)) {
          bVar5 = true;
          goto LAB_0106b030;
        }
        bVar5 = false;
        iVar22 = 0;
        uVar9 = 0x10;
      }
      if (local_30 == (wstreambuf *)0x0) {
LAB_0106b6f0:
        if (local_40 != (long *)0x0) {
          iVar12 = 1;
joined_r0x0106b708:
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
          if (iVar11 != iVar12) goto LAB_0106b684;
        }
        cVar7 = *(char *)(lVar14 + 0x20);
        bVar6 = true;
        goto joined_r0x0106b618;
      }
      if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = L'\xffffffff';
        if (local_30 != (wstreambuf *)0x0) {
          pwVar15 = *(wchar_t **)(local_30 + 0x10);
          if (pwVar15 < *(wchar_t **)(local_30 + 0x18)) goto LAB_0106b5d8;
          goto LAB_0106b7e0;
        }
        goto LAB_0106b6f0;
      }
      *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
      pwVar15 = *(wchar_t **)(local_30 + 0x10);
      if (pwVar15 < *(wchar_t **)(local_30 + 0x18)) {
LAB_0106b5d8:
        local_28 = L'\xffffffff';
        wVar13 = *pwVar15;
      }
      else {
LAB_0106b7e0:
        local_28 = L'\xffffffff';
        wVar13 = (**(code **)(*(long *)local_30 + 0x48))();
      }
      if (wVar13 == L'\xffffffff') {
        local_30 = (wstreambuf *)0x0;
        goto LAB_0106b6f0;
      }
      iVar12 = 0;
      local_28 = wVar13;
      if (local_40 != (long *)0x0) {
        goto joined_r0x0106b708;
      }
LAB_0106b684:
      wVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar5) goto LAB_0106b858;
      cVar7 = *(char *)(lVar14 + 0x20);
    } while( true );
  }
  wVar10 = L'\0';
  uVar8 = 0;
LAB_0106b018:
  bVar5 = false;
  cVar7 = *(char *)(lVar14 + 0x20);
  bVar6 = true;
  iVar22 = 0;
joined_r0x0106b618:
  if (uVar9 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_0106b030:
    __n = (ulong)(int)uVar9;
  }
  local_8 = &DAT_0140e830;
  if (cVar7 != '\0') {
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar7 = *(char *)(lVar14 + 0x148);
  uVar1 = 0;
  if (uVar9 != 0) {
    uVar1 = 0xffff / uVar9;
  }
  if (cVar7 == '\0') {
    uVar19 = 0;
    uVar18 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_0106b084:
      uVar18 = (ushort)uVar19;
      if (__n < 0xb) {
        if (((uint)wVar10 < 0x30) || ((uint)((int)__n + L'0') <= (uint)wVar10)) goto LAB_0106b23c;
        uVar21 = wVar10 + L'\xffffffd0';
LAB_0106b0a4:
        if (uVar1 < uVar19) goto LAB_0106b0ac;
LAB_0106b274:
        iVar22 = iVar22 + 1;
        bVar3 = (bool)(bVar3 | (int)(0xffff - uVar21) < (int)(uVar19 * uVar9 & 0xffff));
        uVar19 = (uVar19 * uVar9 & 0xffff) + uVar21 & 0xffff;
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106b0b8;
LAB_0106b2a0:
        uVar18 = (ushort)uVar19;
        if (local_40 == (long *)0x0) goto LAB_0106b118;
        iVar12 = 1;
        iVar17 = 0;
        iVar11 = 1;
        if ((int)local_38 != -1) goto LAB_0106b110;
LAB_0106b2bc:
        iVar12 = iVar11;
        uVar18 = (ushort)uVar19;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar11 = *(int *)local_40[2];
        }
        else {
          iVar11 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar11 == -1) {
          local_40 = (long *)0x0;
          iVar17 = 1;
          goto LAB_0106b110;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar11);
        if (iVar12 == 0) goto LAB_0106b118;
      }
      else {
        uVar21 = wVar10 + L'\xffffffd0';
        if (uVar21 < 10) goto LAB_0106b0a4;
        if ((uint)(wVar10 + L'\xffffff9f') < 6) {
          uVar21 = wVar10 + L'\xffffffa9';
          goto LAB_0106b0a4;
        }
        if (5 < (uint)(wVar10 + L'\xffffffbf')) goto LAB_0106b23c;
        uVar21 = wVar10 + L'\xffffffc9';
        if (uVar19 <= uVar1) goto LAB_0106b274;
LAB_0106b0ac:
        bVar3 = true;
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106b2a0;
LAB_0106b0b8:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106b2a0;
        }
        local_28 = L'\xffffffff';
        if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
          wVar10 = **(wchar_t **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 0106b744 to 0106b787 has its CatchHandler @ 0106b860 */
          wVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (wVar10 == L'\xffffffff') {
          local_30 = (wstreambuf *)0x0;
          goto LAB_0106b2a0;
        }
        iVar12 = 0;
        local_28 = wVar10;
        if (local_40 == (long *)0x0) goto LAB_0106b2e8;
        iVar17 = 0;
        iVar11 = iVar12;
        if ((int)local_38 == -1) goto LAB_0106b2bc;
LAB_0106b110:
        uVar18 = (ushort)uVar19;
        if (iVar17 == iVar12) goto LAB_0106b118;
      }
LAB_0106b2e8:
      wVar10 = L'\xffffffff';
      if (local_30 != (wstreambuf *)0x0) {
        wVar10 = local_28;
        if (local_28 == L'\xffffffff') {
          if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
            wVar10 = **(wchar_t **)(local_30 + 0x10);
          }
          else {
                    /* try { // try from 0106b808 to 0106b82b has its CatchHandler @ 0106b860 */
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
      goto LAB_0106b084;
    }
  }
  else {
    uVar19 = 0;
    uVar18 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_0106b374:
      uVar18 = (ushort)uVar19;
      if ((*(char *)(lVar14 + 0x20) == '\0') || (wVar10 != *(wchar_t *)(lVar14 + 0x4c))) {
        if ((wVar10 == *(wchar_t *)(lVar14 + 0x48)) ||
           (pwVar15 = wmemchr((wchar_t *)(lVar14 + 0xf0),wVar10,__n), pwVar15 == (wchar_t *)0x0))
        goto LAB_0106b23c;
        iVar12 = (int)((long)pwVar15 - (lVar14 + 0xf0) >> 2);
        if (0xf < iVar12) {
          iVar12 = iVar12 + -6;
        }
        if (uVar19 <= uVar1) {
          iVar22 = iVar22 + 1;
          bVar3 = (bool)(bVar3 | 0xffff - iVar12 < (int)(uVar19 * uVar9 & 0xffff));
          uVar19 = (uVar19 * uVar9 & 0xffff) + iVar12 & 0xffff;
          goto LAB_0106b3ec;
        }
        bVar3 = true;
        if (local_30 != (wstreambuf *)0x0) goto LAB_0106b3f4;
LAB_0106b49c:
        uVar18 = (ushort)uVar19;
        if (local_40 == (long *)0x0) goto LAB_0106b118;
        cVar20 = cVar7;
joined_r0x0106b4b4:
        uVar18 = (ushort)uVar19;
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
            cVar16 = cVar7;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar12);
            cVar16 = '\0';
          }
        }
        if (cVar16 == cVar20) goto LAB_0106b118;
      }
      else {
        if (iVar22 == 0) {
          bVar2 = true;
          goto LAB_0106b120;
        }
        string::push_back((string *)&local_8,(char)iVar22);
        iVar22 = 0;
LAB_0106b3ec:
        if (local_30 == (wstreambuf *)0x0) goto LAB_0106b49c;
LAB_0106b3f4:
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = L'\xffffffff';
          if (local_30 == (wstreambuf *)0x0) goto LAB_0106b49c;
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
          goto LAB_0106b49c;
        }
        cVar20 = '\0';
        local_28 = wVar10;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0106b4b4;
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
      goto LAB_0106b374;
    }
  }
LAB_0106b23c:
  bVar2 = false;
LAB_0106b120:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar22 == 0) <= bVar5) goto LAB_0106b140;
  }
  else {
                    /* try { // try from 0106b1d0 to 0106b643 has its CatchHandler @ 0106b860 */
    string::push_back((string *)&local_8,(char)iVar22);
    cVar7 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),(string *)&local_8
                             );
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if (((iVar22 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0106b140:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = uVar8 + (uVar18 ^ -uVar8);
        }
        goto LAB_0106b160;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0106b160:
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
LAB_0106b858:
  cVar7 = *(char *)(lVar14 + 0x20);
  goto joined_r0x0106b618;
LAB_0106b118:
  bVar2 = false;
  bVar6 = true;
  goto LAB_0106b120;
}

