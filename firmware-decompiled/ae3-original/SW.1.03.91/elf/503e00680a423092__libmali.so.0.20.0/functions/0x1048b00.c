// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_long>
// address: 0x1048b00
// body: available
// range: 0x1048b00-0x104941f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long>
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,long *param_8)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  void *pvVar14;
  char cVar15;
  int iVar16;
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
  lVar13 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar10 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar10 == 0x40) {
    uVar24 = 8;
  }
  else {
    uVar24 = 0x10;
    if (uVar10 != 8) {
      uVar24 = 10;
    }
  }
  cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar8 == '\0') {
    bVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar20 = (uint)bVar9;
    bVar7 = *(byte *)(lVar13 + 0x6e) == bVar9;
    if ((bVar7) || (*(byte *)(lVar13 + 0x6f) == bVar9)) {
      cVar8 = *(char *)(lVar13 + 0x20);
      if ((cVar8 != '\0') && (*(byte *)(lVar13 + 0x49) == bVar9)) {
        cVar8 = '\x01';
        goto LAB_0104912c;
      }
      if (*(byte *)(lVar13 + 0x48) == bVar9) goto LAB_0104912c;
      if (local_30 != (streambuf *)0x0) {
        streambuf::sbumpc(local_30);
        local_28 = 0xffffffff;
      }
      cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar8 != '\0') goto LAB_01048bec;
      iVar23 = 0;
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar8 = *(char *)(lVar13 + 0x20);
      bVar5 = false;
    }
    else {
      cVar8 = *(char *)(lVar13 + 0x20);
LAB_0104912c:
      bVar5 = false;
      iVar23 = 0;
    }
    do {
      bVar6 = false;
      if (((cVar8 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar20)) ||
         (*(byte *)(lVar13 + 0x48) == uVar20)) break;
      iVar11 = (int)uVar24;
      if (*(byte *)(lVar13 + 0x72) == uVar20) {
        if ((iVar11 == 10) < bVar5) goto LAB_01049168;
        iVar23 = iVar23 + 1;
        if ((iVar11 == 8) || (bVar5 = true, uVar10 == 0)) {
          iVar23 = 0;
          uVar24 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) break;
LAB_01049168:
        if ((*(byte *)(lVar13 + 0x70) != uVar20) && (*(byte *)(lVar13 + 0x71) != uVar20)) {
          bVar5 = true;
          break;
        }
        if ((iVar11 != 0x10) && (uVar10 != 0)) {
          bVar5 = true;
          goto LAB_01048c04;
        }
        bVar5 = false;
        iVar23 = 0;
        uVar24 = 0x10;
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01049370:
        if (local_40 != (long *)0x0) {
          iVar11 = 1;
          goto LAB_010491e0;
        }
        goto LAB_010491f8;
      }
      if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = 0xffffffff;
        if (local_30 == (streambuf *)0x0) goto LAB_01049370;
      }
      local_28 = 0xffffffff;
      if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
        uVar12 = (uint)**(byte **)(local_30 + 0x10);
      }
      else {
        uVar12 = (**(code **)(*(long *)local_30 + 0x48))();
        if (uVar12 == 0xffffffff) {
          local_30 = (streambuf *)0x0;
          goto LAB_01049370;
        }
      }
      iVar11 = 0;
      local_28 = uVar12;
      if (local_40 != (long *)0x0) {
LAB_010491e0:
        iVar17 = 0;
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar12 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar12 = (**(code **)(*local_40 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar17 = 1;
              goto LAB_010491f0;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar12);
          if (iVar11 == 0) goto LAB_010491f8;
        }
        else {
LAB_010491f0:
          if (iVar17 == iVar11) {
LAB_010491f8:
            iVar11 = (int)uVar24;
            cVar8 = *(char *)(lVar13 + 0x20);
            bVar6 = true;
            goto joined_r0x01049204;
          }
        }
      }
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar8 = *(char *)(lVar13 + 0x20);
    } while (bVar5);
  }
  else {
    uVar20 = 0;
    bVar7 = false;
LAB_01048bec:
    bVar5 = false;
    cVar8 = *(char *)(lVar13 + 0x20);
    bVar6 = true;
    iVar23 = 0;
  }
  iVar11 = (int)uVar24;
joined_r0x01049204:
  if (iVar11 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_01048c04:
    __n = (ulong)(int)uVar24;
  }
  local_8 = &DAT_0140e830;
  if (cVar8 != '\0') {
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar8 = *(char *)(lVar13 + 0x88);
  uVar1 = 0;
  if (uVar24 != 0) {
    uVar1 = 0xffffffffffffffff / uVar24;
  }
  if (cVar8 == '\0') {
    if (!bVar6) {
      uVar21 = 0;
      bVar3 = false;
LAB_01048c54:
      if (__n < 0xb) {
        if ((uVar20 < 0x30) || ((int)__n + 0x30U <= uVar20)) goto LAB_01048f38;
        uVar10 = uVar20 - 0x30;
LAB_01048c70:
        if (uVar1 < uVar21) goto LAB_01048c78;
LAB_01048e30:
        uVar22 = uVar21 * uVar24;
        iVar23 = iVar23 + 1;
        uVar21 = (long)(int)uVar10 + uVar22;
        bVar3 = (bool)(bVar3 | (ulong)~(long)(int)uVar10 < uVar22);
        if (local_30 != (streambuf *)0x0) goto LAB_01048c84;
LAB_01048e58:
        if (local_40 == (long *)0x0) goto LAB_01048cdc;
        iVar11 = 1;
        iVar16 = 0;
        iVar17 = 1;
        if ((int)local_38 == -1) {
LAB_01048e74:
          iVar11 = iVar17;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar10 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar10 = (**(code **)(*local_40 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar16 = 1;
              goto LAB_01048cd4;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar10);
          if (iVar11 == 0) goto LAB_01048cdc;
        }
        else {
LAB_01048cd4:
          if (iVar16 == iVar11) goto LAB_01048cdc;
        }
      }
      else {
        uVar10 = uVar20 - 0x30;
        if ((uVar10 & 0xff) < 10) goto LAB_01048c70;
        if ((uVar20 - 0x61 & 0xff) < 6) {
          uVar10 = uVar20 - 0x57;
          goto LAB_01048c70;
        }
        if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_01048f38;
        uVar10 = uVar20 - 0x37;
        if (uVar21 <= uVar1) goto LAB_01048e30;
LAB_01048c78:
        bVar3 = true;
        if (local_30 == (streambuf *)0x0) goto LAB_01048e58;
LAB_01048c84:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_01048cb0;
            goto LAB_01048f0c;
          }
          goto LAB_01048e58;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_01048cb0:
          uVar10 = (uint)*pbVar18;
        }
        else {
LAB_01048f0c:
          local_28 = 0xffffffff;
          uVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar10 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01048e58;
          }
        }
        iVar11 = 0;
        local_28 = uVar10;
        if (local_40 != (long *)0x0) {
          iVar16 = 0;
          iVar17 = iVar11;
          if ((int)local_38 == -1) goto LAB_01048e74;
          goto LAB_01048cd4;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01048f58:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar10 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
          uVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar10 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01048f58;
          }
        }
        uVar20 = uVar10 & 0xff;
        local_28 = uVar10;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_01048c54;
    }
    uVar21 = 0;
    bVar3 = false;
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_01048f68:
      if ((*(char *)(lVar13 + 0x20) == '\0') || (*(byte *)(lVar13 + 0x49) != uVar20)) {
        if ((*(byte *)(lVar13 + 0x48) == uVar20) ||
           (pvVar14 = memchr((void *)(lVar13 + 0x72),uVar20,__n), pvVar14 == (void *)0x0))
        goto LAB_01048f38;
        iVar11 = (int)pvVar14 - (int)(void *)(lVar13 + 0x72);
        if (0xf < iVar11) {
          iVar11 = iVar11 + -6;
        }
        if (uVar21 <= uVar1) {
          iVar23 = iVar23 + 1;
          uVar22 = uVar21 * uVar24;
          uVar21 = (long)iVar11 + uVar22;
          bVar3 = (bool)(bVar3 | (ulong)~(long)iVar11 < uVar22);
          goto LAB_01048fd8;
        }
        bVar3 = true;
        if (local_30 != (streambuf *)0x0) goto LAB_01048fe0;
LAB_01049060:
        if (local_40 == (long *)0x0) goto LAB_01048cdc;
        cVar19 = cVar8;
joined_r0x01049078:
        cVar15 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar10 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar10 = (**(code **)(*local_40 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar15 = cVar8;
              goto LAB_01049030;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar10);
          cVar15 = '\0';
        }
LAB_01049030:
        if (cVar19 == cVar15) goto LAB_01048cdc;
      }
      else {
        if (iVar23 == 0) {
          bVar2 = true;
          goto LAB_01048ce4;
        }
        string::push_back((string *)&local_8,(char)iVar23);
        iVar23 = 0;
LAB_01048fd8:
        if (local_30 == (streambuf *)0x0) goto LAB_01049060;
LAB_01048fe0:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_0104900c;
            goto LAB_010490fc;
          }
          goto LAB_01049060;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_0104900c:
          uVar10 = (uint)*pbVar18;
        }
        else {
LAB_010490fc:
          local_28 = 0xffffffff;
          uVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar10 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01049060;
          }
        }
        cVar19 = '\0';
        local_28 = uVar10;
        if (local_40 != (long *)0x0) {
          goto joined_r0x01049078;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_0104932c:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar10 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 0104931c to 0104933f has its CatchHandler @ 01049420 */
          uVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar10 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_0104932c;
          }
        }
        uVar20 = uVar10 & 0xff;
        local_28 = uVar10;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_01048f68;
    }
LAB_01048f38:
    bVar2 = false;
  }
LAB_01048ce4:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar23 == 0) <= bVar5) goto LAB_01048d04;
  }
  else {
                    /* try { // try from 01048d94 to 01049273 has its CatchHandler @ 01049420 */
    string::push_back((string *)&local_8,(char)iVar23);
    cVar8 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if (((iVar23 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_01048d04:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = (uVar21 ^ -(ulong)bVar7) + (ulong)bVar7;
        }
        goto LAB_01048d24;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_01048d24:
  if (bVar6) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c(local_8 + -0x18,auStack_10);
  }
  return auVar4;
LAB_01048cdc:
  bVar2 = false;
  bVar6 = true;
  goto LAB_01048ce4;
}

