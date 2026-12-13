// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_int>
// address: 0x10481f0
// body: available
// range: 0x10481f0-0x1048a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   int>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_int>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,int *param_8)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  void *pvVar14;
  char cVar15;
  int iVar16;
  byte *pbVar17;
  char cVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  ulong __n;
  int iVar22;
  long *local_40;
  undefined8 local_38;
  long *local_30;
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
  cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar8 == '\0') {
    bVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar19 = (uint)bVar9;
    uVar11 = (uint)(*(byte *)(lVar13 + 0x6e) == bVar9);
    if ((uVar11 == 0) && (*(byte *)(lVar13 + 0x6f) != bVar9)) {
      cVar8 = *(char *)(lVar13 + 0x20);
LAB_01048828:
      bVar5 = false;
      iVar22 = 0;
    }
    else {
      cVar8 = *(char *)(lVar13 + 0x20);
      if ((cVar8 != '\0') && (*(byte *)(lVar13 + 0x49) == bVar9)) {
        cVar8 = '\x01';
        goto LAB_01048828;
      }
      if (*(byte *)(lVar13 + 0x48) == bVar9) goto LAB_01048828;
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
      cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar8 != '\0') goto LAB_010482f0;
      iVar22 = 0;
      uVar19 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar19 = uVar19 & 0xff;
      cVar8 = *(char *)(lVar13 + 0x20);
      bVar5 = false;
    }
    do {
      bVar6 = false;
      if (((cVar8 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar19)) ||
         (*(byte *)(lVar13 + 0x48) == uVar19)) break;
      if (*(byte *)(lVar13 + 0x72) == uVar19) {
        if ((uVar10 == 10) < bVar5) goto LAB_01048864;
        iVar22 = iVar22 + 1;
        if ((uVar10 == 8) || (bVar5 = true, uVar1 == 0)) {
          iVar22 = 0;
          uVar10 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) break;
LAB_01048864:
        if ((*(byte *)(lVar13 + 0x70) != uVar19) && (*(byte *)(lVar13 + 0x71) != uVar19)) {
          bVar5 = true;
          break;
        }
        if ((uVar10 != 0x10) && (uVar1 != 0)) {
          bVar5 = true;
          goto LAB_01048308;
        }
        bVar5 = false;
        iVar22 = 0;
        uVar10 = 0x10;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
      cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar8 != '\0') {
        cVar8 = *(char *)(lVar13 + 0x20);
        bVar6 = true;
        break;
      }
      uVar19 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar19 = uVar19 & 0xff;
      cVar8 = *(char *)(lVar13 + 0x20);
    } while (bVar5);
  }
  else {
    uVar19 = 0;
    uVar11 = 0;
LAB_010482f0:
    bVar5 = false;
    cVar8 = *(char *)(lVar13 + 0x20);
    bVar6 = true;
    iVar22 = 0;
  }
  if (uVar10 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_01048308:
    __n = (ulong)(int)uVar10;
  }
  local_8 = &DAT_0140e830;
  if (cVar8 != '\0') {
    local_8 = &DAT_0140e830;
                    /* try { // try from 01048900 to 01048947 has its CatchHandler @ 01048a88 */
    string::reserve((string *)&local_8,0x20);
  }
  cVar8 = *(char *)(lVar13 + 0x88);
  uVar1 = 0;
  if (uVar10 != 0) {
    uVar1 = 0xffffffff / uVar10;
  }
  if (cVar8 == '\0') {
    if (!bVar6) {
      uVar21 = 0;
      bVar3 = false;
LAB_01048358:
      if (__n < 0xb) {
        if ((uVar19 < 0x30) || ((int)__n + 0x30U <= uVar19)) goto LAB_01048638;
        uVar12 = uVar19 - 0x30;
LAB_01048374:
        if (uVar1 < uVar21) goto LAB_0104837c;
LAB_01048534:
        uVar19 = uVar21 * uVar10;
        iVar22 = iVar22 + 1;
        uVar21 = uVar12 + uVar19;
        bVar3 = (bool)(bVar3 | ~uVar12 < uVar19);
        if (local_30 != (long *)0x0) goto LAB_01048388;
LAB_01048558:
        if (local_40 == (long *)0x0) goto LAB_010483e0;
        iVar20 = 1;
        iVar16 = 0;
        iVar7 = 1;
        if ((int)local_38 == -1) {
LAB_01048574:
          iVar20 = iVar7;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar19 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar19 = (**(code **)(*local_40 + 0x48))();
            if (uVar19 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar16 = 1;
              goto LAB_010483d8;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar19);
          if (iVar20 == 0) goto LAB_010483e0;
        }
        else {
LAB_010483d8:
          if (iVar20 == iVar16) goto LAB_010483e0;
        }
      }
      else {
        uVar12 = uVar19 - 0x30;
        if ((uVar12 & 0xff) < 10) goto LAB_01048374;
        if ((uVar19 - 0x61 & 0xff) < 6) {
          uVar12 = uVar19 - 0x57;
          goto LAB_01048374;
        }
        if (5 < (uVar19 - 0x41 & 0xff)) goto LAB_01048638;
        uVar12 = uVar19 - 0x37;
        if (uVar21 <= uVar1) goto LAB_01048534;
LAB_0104837c:
        bVar3 = true;
        if (local_30 == (long *)0x0) goto LAB_01048558;
LAB_01048388:
        if ((ulong)local_30[3] <= (ulong)local_30[2]) {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (long *)0x0) {
            pbVar17 = (byte *)local_30[2];
            if (pbVar17 < (byte *)local_30[3]) goto LAB_010483b4;
            goto LAB_0104860c;
          }
          goto LAB_01048558;
        }
        local_30[2] = local_30[2] + 1;
        pbVar17 = (byte *)local_30[2];
        if (pbVar17 < (byte *)local_30[3]) {
LAB_010483b4:
          uVar19 = (uint)*pbVar17;
        }
        else {
LAB_0104860c:
          local_28 = 0xffffffff;
          uVar19 = (**(code **)(*local_30 + 0x48))();
          if (uVar19 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_01048558;
          }
        }
        iVar20 = 0;
        local_28 = uVar19;
        if (local_40 != (long *)0x0) {
          iVar16 = 0;
          iVar7 = iVar20;
          if ((int)local_38 == -1) goto LAB_01048574;
          goto LAB_010483d8;
        }
      }
      if (local_30 == (long *)0x0) {
LAB_01048658:
        uVar19 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar12 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar12 = (**(code **)(*local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_01048658;
          }
        }
        uVar19 = uVar12 & 0xff;
        local_28 = uVar12;
      }
      else {
        uVar19 = local_28 & 0xff;
      }
      goto LAB_01048358;
    }
    uVar21 = 0;
    bVar3 = false;
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_01048668:
      if ((*(char *)(lVar13 + 0x20) == '\0') || (*(byte *)(lVar13 + 0x49) != uVar19)) {
        if ((*(byte *)(lVar13 + 0x48) == uVar19) ||
           (pvVar14 = memchr((void *)(lVar13 + 0x72),uVar19,__n), pvVar14 == (void *)0x0))
        goto LAB_01048638;
        uVar19 = (int)pvVar14 - (int)(void *)(lVar13 + 0x72);
        if (0xf < (int)uVar19) {
          uVar19 = uVar19 - 6;
        }
        if (uVar21 <= uVar1) {
          uVar12 = uVar21 * uVar10;
          iVar22 = iVar22 + 1;
          uVar21 = uVar19 + uVar12;
          bVar3 = (bool)(bVar3 | ~uVar19 < uVar12);
          goto LAB_010486d4;
        }
        bVar3 = true;
        if (local_30 != (long *)0x0) goto LAB_010486dc;
LAB_0104875c:
        if (local_40 == (long *)0x0) goto LAB_010483e0;
        cVar18 = cVar8;
joined_r0x01048774:
        cVar15 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar19 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar19 = (**(code **)(*local_40 + 0x48))();
            if (uVar19 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar15 = cVar8;
              goto LAB_0104872c;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar19);
          cVar15 = '\0';
        }
LAB_0104872c:
        if (cVar15 == cVar18) goto LAB_010483e0;
      }
      else {
        if (iVar22 == 0) {
          bVar2 = true;
          goto LAB_010483e8;
        }
        string::push_back((string *)&local_8,(char)iVar22);
        iVar22 = 0;
LAB_010486d4:
        if (local_30 == (long *)0x0) goto LAB_0104875c;
LAB_010486dc:
        if ((ulong)local_30[3] <= (ulong)local_30[2]) {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (long *)0x0) {
            pbVar17 = (byte *)local_30[2];
            if (pbVar17 < (byte *)local_30[3]) goto LAB_01048708;
            goto LAB_010487f8;
          }
          goto LAB_0104875c;
        }
        local_30[2] = local_30[2] + 1;
        pbVar17 = (byte *)local_30[2];
        if (pbVar17 < (byte *)local_30[3]) {
LAB_01048708:
          uVar19 = (uint)*pbVar17;
        }
        else {
LAB_010487f8:
          local_28 = 0xffffffff;
          uVar19 = (**(code **)(*local_30 + 0x48))();
          if (uVar19 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0104875c;
          }
        }
        cVar18 = '\0';
        local_28 = uVar19;
        if (local_40 != (long *)0x0) {
          goto joined_r0x01048774;
        }
      }
      if (local_30 == (long *)0x0) {
LAB_010489dc:
        uVar19 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar12 = (uint)*(byte *)local_30[2];
        }
        else {
                    /* try { // try from 010489cc to 010489ef has its CatchHandler @ 01048a88 */
          uVar12 = (**(code **)(*local_30 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_010489dc;
          }
        }
        uVar19 = uVar12 & 0xff;
        local_28 = uVar12;
      }
      else {
        uVar19 = local_28 & 0xff;
      }
      goto LAB_01048668;
    }
LAB_01048638:
    bVar2 = false;
  }
LAB_010483e8:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar22 == 0) <= bVar5) goto LAB_01048408;
  }
  else {
                    /* try { // try from 01048498 to 01048803 has its CatchHandler @ 01048a88 */
    string::push_back((string *)&local_8,(char)iVar22);
    cVar8 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if (((iVar22 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_01048408:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = (uVar21 ^ -uVar11) + uVar11;
        }
        goto LAB_01048428;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_01048428:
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
LAB_010483e0:
  bVar2 = false;
  bVar6 = true;
  goto LAB_010483e8;
}

