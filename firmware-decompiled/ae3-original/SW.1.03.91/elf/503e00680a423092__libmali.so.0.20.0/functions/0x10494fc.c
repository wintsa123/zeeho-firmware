// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
// address: 0x10494fc
// body: available
// range: 0x10494fc-0x1049d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  int iVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  void *pvVar15;
  char cVar16;
  int iVar17;
  byte *pbVar18;
  char cVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong __n;
  int iVar23;
  ulong uVar24;
  long *local_40;
  undefined8 local_38;
  streambuf *local_30;
  uint local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<char>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (uint)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar14 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar12 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar12 == 0x40) {
    uVar24 = 8;
  }
  else {
    uVar24 = 0x10;
    if (uVar12 != 8) {
      uVar24 = 10;
    }
  }
  cVar10 = istreambuf_iterator<char,std::char_traits<char>>::equal
                     ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                      (istreambuf_iterator *)&local_40);
  if (cVar10 == '\0') {
    bVar11 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                       ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar20 = (uint)bVar11;
    bVar9 = *(byte *)(lVar14 + 0x6e) == bVar11;
    if ((bVar9) || (*(byte *)(lVar14 + 0x6f) == bVar11)) {
      cVar10 = *(char *)(lVar14 + 0x20);
      if ((cVar10 != '\0') && (*(byte *)(lVar14 + 0x49) == bVar11)) {
        cVar10 = '\x01';
        goto LAB_01049b44;
      }
      if (*(byte *)(lVar14 + 0x48) == bVar11) goto LAB_01049b44;
      if (local_30 != (streambuf *)0x0) {
        streambuf::sbumpc(local_30);
        local_28 = 0xffffffff;
      }
      cVar10 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                          (istreambuf_iterator *)&local_40);
      if (cVar10 != '\0') goto LAB_010495e8;
      iVar23 = 0;
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar10 = *(char *)(lVar14 + 0x20);
      bVar6 = false;
    }
    else {
      cVar10 = *(char *)(lVar14 + 0x20);
LAB_01049b44:
      bVar6 = false;
      iVar23 = 0;
    }
    do {
      bVar7 = false;
      if (((cVar10 != '\0') && (*(byte *)(lVar14 + 0x49) == uVar20)) ||
         (*(byte *)(lVar14 + 0x48) == uVar20)) break;
      iVar13 = (int)uVar24;
      if (*(byte *)(lVar14 + 0x72) == uVar20) {
        if ((iVar13 == 10) < bVar6) goto LAB_01049b80;
        iVar23 = iVar23 + 1;
        if ((iVar13 == 8) || (bVar6 = true, uVar12 == 0)) {
          iVar23 = 0;
          uVar24 = 8;
          bVar6 = true;
        }
      }
      else {
        if (!bVar6) break;
LAB_01049b80:
        if ((*(byte *)(lVar14 + 0x70) != uVar20) && (*(byte *)(lVar14 + 0x71) != uVar20)) {
          bVar6 = true;
          break;
        }
        if ((iVar13 != 0x10) && (uVar12 != 0)) {
          bVar6 = true;
          goto LAB_01049600;
        }
        bVar6 = false;
        iVar23 = 0;
        uVar24 = 0x10;
      }
      if (local_30 != (streambuf *)0x0) {
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
      cVar10 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                          (istreambuf_iterator *)&local_40);
      if (cVar10 != '\0') {
        iVar13 = (int)uVar24;
        cVar10 = *(char *)(lVar14 + 0x20);
        bVar7 = true;
        goto joined_r0x01049bf4;
      }
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar10 = *(char *)(lVar14 + 0x20);
    } while (bVar6);
  }
  else {
    uVar20 = 0;
    bVar9 = false;
LAB_010495e8:
    bVar6 = false;
    cVar10 = *(char *)(lVar14 + 0x20);
    bVar7 = true;
    iVar23 = 0;
  }
  iVar13 = (int)uVar24;
joined_r0x01049bf4:
  if (iVar13 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_01049600:
    __n = (ulong)(int)uVar24;
  }
  local_8 = &DAT_0140e830;
  if (cVar10 != '\0') {
    local_8 = &DAT_0140e830;
                    /* try { // try from 01049c1c to 01049c5b has its CatchHandler @ 01049d9c */
    string::reserve((string *)&local_8,0x20);
  }
  cVar10 = *(char *)(lVar14 + 0x88);
  uVar1 = 0x7fffffffffffffff;
  if (bVar9) {
    uVar1 = 0x8000000000000000;
  }
  uVar2 = 0;
  if (uVar24 != 0) {
    uVar2 = uVar1 / uVar24;
  }
  if (cVar10 == '\0') {
    if (!bVar7) {
      uVar21 = 0;
      bVar4 = false;
LAB_01049664:
      if (__n < 0xb) {
        if ((uVar20 < 0x30) || ((int)__n + 0x30U <= uVar20)) goto LAB_01049948;
        uVar12 = uVar20 - 0x30;
LAB_01049680:
        if (uVar2 < uVar21) goto LAB_01049688;
LAB_0104983c:
        uVar22 = uVar21 * uVar24;
        iVar23 = iVar23 + 1;
        uVar21 = (long)(int)uVar12 + uVar22;
        bVar4 = (bool)(bVar4 | uVar1 - (long)(int)uVar12 < uVar22);
        if (local_30 != (streambuf *)0x0) goto LAB_01049694;
LAB_01049868:
        if (local_40 == (long *)0x0) goto LAB_010496ec;
        iVar13 = 1;
        iVar17 = 0;
        iVar8 = 1;
        if ((int)local_38 == -1) {
LAB_01049884:
          iVar13 = iVar8;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar12 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar12 = (**(code **)(*local_40 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar17 = 1;
              goto LAB_010496e4;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar12);
          if (iVar13 == 0) goto LAB_010496ec;
        }
        else {
LAB_010496e4:
          if (iVar17 == iVar13) goto LAB_010496ec;
        }
      }
      else {
        uVar12 = uVar20 - 0x30;
        if ((uVar12 & 0xff) < 10) goto LAB_01049680;
        if ((uVar20 - 0x61 & 0xff) < 6) {
          uVar12 = uVar20 - 0x57;
          goto LAB_01049680;
        }
        if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_01049948;
        uVar12 = uVar20 - 0x37;
        if (uVar21 <= uVar2) goto LAB_0104983c;
LAB_01049688:
        bVar4 = true;
        if (local_30 == (streambuf *)0x0) goto LAB_01049868;
LAB_01049694:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_010496c0;
            goto LAB_0104991c;
          }
          goto LAB_01049868;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_010496c0:
          uVar12 = (uint)*pbVar18;
        }
        else {
LAB_0104991c:
          local_28 = 0xffffffff;
          uVar12 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01049868;
          }
        }
        iVar13 = 0;
        local_28 = uVar12;
        if (local_40 != (long *)0x0) {
          iVar17 = 0;
          iVar8 = iVar13;
          if ((int)local_38 == -1) goto LAB_01049884;
          goto LAB_010496e4;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01049968:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar12 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
          uVar12 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01049968;
          }
        }
        uVar20 = uVar12 & 0xff;
        local_28 = uVar12;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_01049664;
    }
    uVar21 = 0;
    bVar4 = false;
    bVar3 = false;
  }
  else {
    uVar21 = 0;
    bVar4 = false;
    if (!bVar7) {
LAB_01049980:
      if ((*(char *)(lVar14 + 0x20) == '\0') || (*(byte *)(lVar14 + 0x49) != uVar20)) {
        if ((*(byte *)(lVar14 + 0x48) == uVar20) ||
           (pvVar15 = memchr((void *)(lVar14 + 0x72),uVar20,__n), pvVar15 == (void *)0x0))
        goto LAB_01049948;
        iVar13 = (int)pvVar15 - (int)(void *)(lVar14 + 0x72);
        if (0xf < iVar13) {
          iVar13 = iVar13 + -6;
        }
        if (uVar21 <= uVar2) {
          uVar22 = uVar21 * uVar24;
          iVar23 = iVar23 + 1;
          uVar21 = (long)iVar13 + uVar22;
          bVar4 = (bool)(bVar4 | uVar1 - (long)iVar13 < uVar22);
          goto LAB_010499f0;
        }
        bVar4 = true;
        if (local_30 != (streambuf *)0x0) goto LAB_010499f8;
LAB_01049a78:
        if (local_40 == (long *)0x0) goto LAB_010496ec;
        cVar19 = cVar10;
joined_r0x01049a90:
        cVar16 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar12 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar12 = (**(code **)(*local_40 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar16 = cVar10;
              goto LAB_01049a48;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar12);
          cVar16 = '\0';
        }
LAB_01049a48:
        if (cVar19 == cVar16) goto LAB_010496ec;
      }
      else {
        if (iVar23 == 0) {
          bVar3 = true;
          goto LAB_010496f4;
        }
        string::push_back((string *)&local_8,(char)iVar23);
        iVar23 = 0;
LAB_010499f0:
        if (local_30 == (streambuf *)0x0) goto LAB_01049a78;
LAB_010499f8:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_01049a24;
            goto LAB_01049b14;
          }
          goto LAB_01049a78;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_01049a24:
          uVar12 = (uint)*pbVar18;
        }
        else {
LAB_01049b14:
          local_28 = 0xffffffff;
          uVar12 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01049a78;
          }
        }
        cVar19 = '\0';
        local_28 = uVar12;
        if (local_40 != (long *)0x0) {
          goto joined_r0x01049a90;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01049cf0:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar12 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 01049ce0 to 01049d03 has its CatchHandler @ 01049d9c */
          uVar12 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01049cf0;
          }
        }
        uVar20 = uVar12 & 0xff;
        local_28 = uVar12;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_01049980;
    }
LAB_01049948:
    bVar3 = false;
  }
LAB_010496f4:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar23 == 0) <= bVar6) goto LAB_010497e0;
LAB_01049714:
    *param_8 = 0;
  }
  else {
                    /* try { // try from 01049798 to 01049b1f has its CatchHandler @ 01049d9c */
    string::push_back((string *)&local_8,(char)iVar23);
    cVar10 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),
                               (string *)&local_8);
    if (cVar10 == '\0') {
      *param_7 = 4;
    }
    if ((bVar6 < (iVar23 == 0)) && (*(long *)(local_8 + -0x18) == 0)) goto LAB_01049714;
LAB_010497e0:
    if (bVar3) goto LAB_01049714;
    if (!bVar4) {
      uVar24 = -uVar21;
      if (!bVar9) {
        uVar24 = uVar21;
      }
      *param_8 = uVar24;
      goto LAB_01049728;
    }
    if (bVar9) {
      *param_8 = 0x8000000000000000;
    }
    else {
      *param_8 = 0x7fffffffffffffff;
    }
  }
  *param_7 = 4;
LAB_01049728:
  if (bVar7) {
    *param_7 = *param_7 | 2;
  }
  auVar5._8_4_ = local_28;
  auVar5._0_8_ = local_30;
  auVar5._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c(local_8 + -0x18,auStack_10);
  }
  return auVar5;
LAB_010496ec:
  bVar3 = false;
  bVar7 = true;
  goto LAB_010496f4;
}

