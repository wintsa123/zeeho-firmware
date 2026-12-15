// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_short>
// address: 0x104783c
// body: available
// range: 0x104783c-0x1048177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_short>
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,short *param_8)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  ushort uVar19;
  uint uVar20;
  char cVar21;
  uint uVar22;
  ulong __n;
  int iVar23;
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
  uVar1 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar1 == 0x40) {
    uVar10 = 8;
  }
  else {
    uVar10 = 0x10;
    if (uVar1 != 8) {
      uVar10 = 10;
    }
  }
  cVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar7 == '\0') {
    bVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar22 = (uint)bVar8;
    uVar9 = (ushort)(*(byte *)(lVar13 + 0x6e) == bVar8);
    if ((uVar9 == 0) && (*(byte *)(lVar13 + 0x6f) != bVar8)) {
      cVar7 = *(char *)(lVar13 + 0x20);
LAB_01047e84:
      bVar5 = false;
      iVar23 = 0;
    }
    else {
      cVar7 = *(char *)(lVar13 + 0x20);
      if ((cVar7 != '\0') && (*(byte *)(lVar13 + 0x49) == bVar8)) {
        cVar7 = '\x01';
        goto LAB_01047e84;
      }
      if (*(byte *)(lVar13 + 0x48) == bVar8) goto LAB_01047e84;
      if (local_30 != (streambuf *)0x0) {
        streambuf::sbumpc(local_30);
        local_28 = 0xffffffff;
      }
      cVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar7 != '\0') goto LAB_01047928;
      iVar23 = 0;
      uVar22 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar22 = uVar22 & 0xff;
      cVar7 = *(char *)(lVar13 + 0x20);
      bVar5 = false;
    }
    do {
      bVar6 = false;
      if (((cVar7 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar22)) ||
         (*(byte *)(lVar13 + 0x48) == uVar22)) break;
      if (*(byte *)(lVar13 + 0x72) == uVar22) {
        if ((uVar10 == 10) < bVar5) goto LAB_01047ec0;
        iVar23 = iVar23 + 1;
        if ((uVar10 == 8) || (bVar5 = true, uVar1 == 0)) {
          iVar23 = 0;
          uVar10 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) break;
LAB_01047ec0:
        if ((*(byte *)(lVar13 + 0x70) != uVar22) && (*(byte *)(lVar13 + 0x71) != uVar22)) {
          bVar5 = true;
          break;
        }
        if ((uVar10 != 0x10) && (uVar1 != 0)) {
          bVar5 = true;
          goto LAB_01047940;
        }
        bVar5 = false;
        iVar23 = 0;
        uVar10 = 0x10;
      }
      if (local_30 == (streambuf *)0x0) {
LAB_010480c8:
        if (local_40 != (long *)0x0) {
          iVar12 = 1;
          goto LAB_01047f38;
        }
        goto LAB_01047f50;
      }
      if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = 0xffffffff;
        if (local_30 == (streambuf *)0x0) goto LAB_010480c8;
      }
      local_28 = 0xffffffff;
      if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
        uVar20 = (uint)**(byte **)(local_30 + 0x10);
      }
      else {
        uVar20 = (**(code **)(*(long *)local_30 + 0x48))();
        if (uVar20 == 0xffffffff) {
          local_30 = (streambuf *)0x0;
          goto LAB_010480c8;
        }
      }
      iVar12 = 0;
      local_28 = uVar20;
      if (local_40 != (long *)0x0) {
LAB_01047f38:
        iVar17 = 0;
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar20 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar20 = (**(code **)(*local_40 + 0x48))();
            if (uVar20 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar17 = 1;
              goto LAB_01047f48;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar20);
          if (iVar12 == 0) goto LAB_01047f50;
        }
        else {
LAB_01047f48:
          if (iVar17 == iVar12) {
LAB_01047f50:
            cVar7 = *(char *)(lVar13 + 0x20);
            bVar6 = true;
            break;
          }
        }
      }
      uVar22 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar22 = uVar22 & 0xff;
      cVar7 = *(char *)(lVar13 + 0x20);
    } while (bVar5);
  }
  else {
    uVar22 = 0;
    uVar9 = 0;
LAB_01047928:
    bVar5 = false;
    cVar7 = *(char *)(lVar13 + 0x20);
    bVar6 = true;
    iVar23 = 0;
  }
  if (uVar10 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_01047940:
    __n = (ulong)(int)uVar10;
  }
  local_8 = &DAT_0140e830;
  if (cVar7 != '\0') {
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar7 = *(char *)(lVar13 + 0x88);
  uVar1 = 0;
  if (uVar10 != 0) {
    uVar1 = 0xffff / uVar10;
  }
  if (cVar7 == '\0') {
    if (!bVar6) {
      uVar20 = 0;
      bVar3 = false;
LAB_01047998:
      uVar19 = (ushort)uVar20;
      if (__n < 0xb) {
        if ((uVar22 < 0x30) || ((int)__n + 0x30U <= uVar22)) goto LAB_01047c84;
        uVar11 = uVar22 - 0x30;
LAB_010479b4:
        if (uVar1 < uVar20) goto LAB_010479bc;
LAB_01047b74:
        iVar23 = iVar23 + 1;
        bVar3 = (bool)(bVar3 | (int)(0xffff - uVar11) < (int)(uVar20 * uVar10 & 0xffff));
        uVar20 = (uVar20 * uVar10 & 0xffff) + uVar11 & 0xffff;
        if (local_30 != (streambuf *)0x0) goto LAB_010479c8;
LAB_01047ba4:
        uVar19 = (ushort)uVar20;
        if (local_40 == (long *)0x0) goto LAB_01047a20;
        iVar12 = 1;
        iVar16 = 0;
        iVar17 = 1;
        if ((int)local_38 == -1) {
LAB_01047bc0:
          iVar12 = iVar17;
          uVar19 = (ushort)uVar20;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar22 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar22 = (**(code **)(*local_40 + 0x48))();
            if (uVar22 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar16 = 1;
              goto LAB_01047a18;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar22);
          if (iVar12 == 0) goto LAB_01047a20;
        }
        else {
LAB_01047a18:
          uVar19 = (ushort)uVar20;
          if (iVar16 == iVar12) goto LAB_01047a20;
        }
      }
      else {
        uVar11 = uVar22 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_010479b4;
        if ((uVar22 - 0x61 & 0xff) < 6) {
          uVar11 = uVar22 - 0x57;
          goto LAB_010479b4;
        }
        if (5 < (uVar22 - 0x41 & 0xff)) goto LAB_01047c84;
        uVar11 = uVar22 - 0x37;
        if (uVar20 <= uVar1) goto LAB_01047b74;
LAB_010479bc:
        bVar3 = true;
        if (local_30 == (streambuf *)0x0) goto LAB_01047ba4;
LAB_010479c8:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_010479f4;
            goto LAB_01047c58;
          }
          goto LAB_01047ba4;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_010479f4:
          uVar22 = (uint)*pbVar18;
        }
        else {
LAB_01047c58:
          local_28 = 0xffffffff;
          uVar22 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar22 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01047ba4;
          }
        }
        iVar12 = 0;
        local_28 = uVar22;
        if (local_40 != (long *)0x0) {
          iVar16 = 0;
          iVar17 = iVar12;
          if ((int)local_38 == -1) goto LAB_01047bc0;
          goto LAB_01047a18;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01047ca4:
        uVar22 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar11 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
          uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01047ca4;
          }
        }
        uVar22 = uVar11 & 0xff;
        local_28 = uVar11;
      }
      else {
        uVar22 = local_28 & 0xff;
      }
      goto LAB_01047998;
    }
    uVar19 = 0;
    bVar3 = false;
    bVar2 = false;
  }
  else {
    uVar20 = 0;
    uVar19 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_01047cbc:
      uVar19 = (ushort)uVar20;
      if ((*(char *)(lVar13 + 0x20) == '\0') || (*(byte *)(lVar13 + 0x49) != uVar22)) {
        if ((*(byte *)(lVar13 + 0x48) == uVar22) ||
           (pvVar14 = memchr((void *)(lVar13 + 0x72),uVar22,__n), pvVar14 == (void *)0x0))
        goto LAB_01047c84;
        iVar12 = (int)pvVar14 - (int)(void *)(lVar13 + 0x72);
        if (0xf < iVar12) {
          iVar12 = iVar12 + -6;
        }
        if (uVar20 <= uVar1) {
          iVar23 = iVar23 + 1;
          bVar3 = (bool)(bVar3 | 0xffff - iVar12 < (int)(uVar20 * uVar10 & 0xffff));
          uVar20 = (uVar20 * uVar10 & 0xffff) + iVar12 & 0xffff;
          goto LAB_01047d30;
        }
        bVar3 = true;
        if (local_30 != (streambuf *)0x0) goto LAB_01047d38;
LAB_01047db8:
        uVar19 = (ushort)uVar20;
        if (local_40 == (long *)0x0) goto LAB_01047a20;
        cVar21 = cVar7;
joined_r0x01047dd0:
        uVar19 = (ushort)uVar20;
        cVar15 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar22 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar22 = (**(code **)(*local_40 + 0x48))();
            if (uVar22 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar15 = cVar7;
              goto LAB_01047d88;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar22);
          cVar15 = '\0';
        }
LAB_01047d88:
        if (cVar21 == cVar15) goto LAB_01047a20;
      }
      else {
        if (iVar23 == 0) {
          bVar2 = true;
          goto LAB_01047a28;
        }
        string::push_back((string *)&local_8,(char)iVar23);
        iVar23 = 0;
LAB_01047d30:
        if (local_30 == (streambuf *)0x0) goto LAB_01047db8;
LAB_01047d38:
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (streambuf *)0x0) {
            pbVar18 = *(byte **)(local_30 + 0x10);
            if (pbVar18 < *(byte **)(local_30 + 0x18)) goto LAB_01047d64;
            goto LAB_01047e54;
          }
          goto LAB_01047db8;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar18 = *(byte **)(local_30 + 0x10);
        if (pbVar18 < *(byte **)(local_30 + 0x18)) {
LAB_01047d64:
          uVar22 = (uint)*pbVar18;
        }
        else {
LAB_01047e54:
          local_28 = 0xffffffff;
          uVar22 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar22 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01047db8;
          }
        }
        cVar21 = '\0';
        local_28 = uVar22;
        if (local_40 != (long *)0x0) {
          goto joined_r0x01047dd0;
        }
      }
      if (local_30 == (streambuf *)0x0) {
LAB_01048084:
        uVar22 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
          uVar11 = (uint)**(byte **)(local_30 + 0x10);
        }
        else {
                    /* try { // try from 01048074 to 01048097 has its CatchHandler @ 01048178 */
          uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01048084;
          }
        }
        uVar22 = uVar11 & 0xff;
        local_28 = uVar11;
      }
      else {
        uVar22 = local_28 & 0xff;
      }
      goto LAB_01047cbc;
    }
LAB_01047c84:
    bVar2 = false;
  }
LAB_01047a28:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar23 == 0) <= bVar5) goto LAB_01047a48;
  }
  else {
                    /* try { // try from 01047ad8 to 01047fcb has its CatchHandler @ 01048178 */
    string::push_back((string *)&local_8,(char)iVar23);
    cVar7 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if (((iVar23 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_01047a48:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = uVar9 + (uVar19 ^ -uVar9);
        }
        goto LAB_01047a68;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_01047a68:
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
LAB_01047a20:
  bVar2 = false;
  bVar6 = true;
  goto LAB_01047a28;
}

