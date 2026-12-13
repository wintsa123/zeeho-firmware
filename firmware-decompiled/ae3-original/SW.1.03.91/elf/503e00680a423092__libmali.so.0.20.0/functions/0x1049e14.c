// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_long_long>
// address: 0x1049e14
// body: available
// range: 0x1049e14-0x104a6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104a6d8) */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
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
  int iVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  char cVar15;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  char cVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong __n;
  int iVar23;
  ulong uVar24;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  uint local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<char>> a_Stack_18 [16];
  undefined1 *local_8;
  
  local_28 = (uint)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar13 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar11 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar11 == 0x40) {
    uVar24 = 8;
  }
  else {
    uVar24 = 0x10;
    if (uVar11 != 8) {
      uVar24 = 10;
    }
  }
  cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar9 == '\0') {
    bVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                       ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar20 = (uint)bVar10;
    bVar8 = *(byte *)(lVar13 + 0x6e) == bVar10;
    if ((bVar8) || (*(byte *)(lVar13 + 0x6f) == bVar10)) {
      cVar9 = *(char *)(lVar13 + 0x20);
      if ((cVar9 != '\0') && (*(byte *)(lVar13 + 0x49) == bVar10)) {
        cVar9 = '\x01';
        goto LAB_0104a454;
      }
      if (*(byte *)(lVar13 + 0x48) == bVar10) goto LAB_0104a454;
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
      cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar9 != '\0') goto LAB_01049f14;
      iVar23 = 0;
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar9 = *(char *)(lVar13 + 0x20);
      bVar5 = false;
    }
    else {
      cVar9 = *(char *)(lVar13 + 0x20);
LAB_0104a454:
      bVar5 = false;
      iVar23 = 0;
    }
    do {
      bVar6 = false;
      if (((cVar9 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar20)) ||
         (*(byte *)(lVar13 + 0x48) == uVar20)) break;
      iVar12 = (int)uVar24;
      if (*(byte *)(lVar13 + 0x72) == uVar20) {
        if ((iVar12 == 10) < bVar5) goto LAB_0104a490;
        iVar23 = iVar23 + 1;
        if ((iVar12 == 8) || (bVar5 = true, uVar11 == 0)) {
          iVar23 = 0;
          uVar24 = 8;
          bVar5 = true;
        }
      }
      else {
        if (!bVar5) break;
LAB_0104a490:
        if ((*(byte *)(lVar13 + 0x70) != uVar20) && (*(byte *)(lVar13 + 0x71) != uVar20)) {
          bVar5 = true;
          break;
        }
        if ((iVar12 != 0x10) && (uVar11 != 0)) {
          bVar5 = true;
          goto LAB_01049f2c;
        }
        bVar5 = false;
        iVar23 = 0;
        uVar24 = 0x10;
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
      cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar9 != '\0') {
        iVar12 = (int)uVar24;
        cVar9 = *(char *)(lVar13 + 0x20);
        bVar6 = true;
        goto joined_r0x0104a504;
      }
      uVar20 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar20 = uVar20 & 0xff;
      cVar9 = *(char *)(lVar13 + 0x20);
    } while (bVar5);
  }
  else {
    uVar20 = 0;
    bVar8 = false;
LAB_01049f14:
    bVar5 = false;
    cVar9 = *(char *)(lVar13 + 0x20);
    bVar6 = true;
    iVar23 = 0;
  }
  iVar12 = (int)uVar24;
joined_r0x0104a504:
  if (iVar12 == 0x10) {
    __n = 0x16;
  }
  else {
LAB_01049f2c:
    __n = (ulong)(int)uVar24;
  }
  local_8 = &DAT_0140e830;
  if (cVar9 != '\0') {
    local_8 = &DAT_0140e830;
                    /* try { // try from 0104a52c to 0104a573 has its CatchHandler @ 0104a6f0 */
    string::reserve((string *)&local_8,0x20);
  }
  cVar9 = *(char *)(lVar13 + 0x88);
  uVar1 = 0;
  if (uVar24 != 0) {
    uVar1 = 0xffffffffffffffff / uVar24;
  }
  if (cVar9 == '\0') {
    if (!bVar6) {
      uVar21 = 0;
      bVar3 = false;
LAB_01049f7c:
      if (__n < 0xb) {
        if ((uVar20 < 0x30) || ((int)__n + 0x30U <= uVar20)) goto LAB_0104a260;
        uVar11 = uVar20 - 0x30;
LAB_01049f98:
        if (uVar1 < uVar21) goto LAB_01049fa0;
LAB_0104a158:
        uVar22 = uVar21 * uVar24;
        iVar23 = iVar23 + 1;
        uVar21 = (long)(int)uVar11 + uVar22;
        bVar3 = (bool)(bVar3 | (ulong)~(long)(int)uVar11 < uVar22);
        if (local_30 != (long *)0x0) goto LAB_01049fac;
LAB_0104a180:
        if (local_40 == (long *)0x0) goto LAB_0104a004;
        iVar12 = 1;
        iVar16 = 0;
        iVar7 = 1;
        if ((int)local_38 == -1) {
LAB_0104a19c:
          iVar12 = iVar7;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar16 = 1;
              goto LAB_01049ffc;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar11);
          if (iVar12 == 0) goto LAB_0104a004;
        }
        else {
LAB_01049ffc:
          if (iVar16 == iVar12) goto LAB_0104a004;
        }
      }
      else {
        uVar11 = uVar20 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_01049f98;
        if ((uVar20 - 0x61 & 0xff) < 6) {
          uVar11 = uVar20 - 0x57;
          goto LAB_01049f98;
        }
        if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_0104a260;
        uVar11 = uVar20 - 0x37;
        if (uVar21 <= uVar1) goto LAB_0104a158;
LAB_01049fa0:
        bVar3 = true;
        if (local_30 == (long *)0x0) goto LAB_0104a180;
LAB_01049fac:
        if ((ulong)local_30[3] <= (ulong)local_30[2]) {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (long *)0x0) {
            pbVar17 = (byte *)local_30[2];
            if (pbVar17 < (byte *)local_30[3]) goto LAB_01049fd8;
            goto LAB_0104a234;
          }
          goto LAB_0104a180;
        }
        local_30[2] = local_30[2] + 1;
        pbVar17 = (byte *)local_30[2];
        if (pbVar17 < (byte *)local_30[3]) {
LAB_01049fd8:
          uVar11 = (uint)*pbVar17;
        }
        else {
LAB_0104a234:
          local_28 = 0xffffffff;
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0104a180;
          }
        }
        iVar12 = 0;
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          iVar16 = 0;
          iVar7 = iVar12;
          if ((int)local_38 == -1) goto LAB_0104a19c;
          goto LAB_01049ffc;
        }
      }
      if (local_30 == (long *)0x0) {
LAB_0104a280:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0104a280;
          }
        }
        uVar20 = uVar11 & 0xff;
        local_28 = uVar11;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_01049f7c;
    }
    uVar21 = 0;
    bVar3 = false;
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    bVar3 = false;
    if (!bVar6) {
LAB_0104a290:
      if ((*(char *)(lVar13 + 0x20) == '\0') || (*(byte *)(lVar13 + 0x49) != uVar20)) {
        if ((*(byte *)(lVar13 + 0x48) == uVar20) ||
           (pvVar14 = memchr((void *)(lVar13 + 0x72),uVar20,__n), pvVar14 == (void *)0x0))
        goto LAB_0104a260;
        iVar12 = (int)pvVar14 - (int)(void *)(lVar13 + 0x72);
        if (0xf < iVar12) {
          iVar12 = iVar12 + -6;
        }
        if (uVar21 <= uVar1) {
          iVar23 = iVar23 + 1;
          uVar22 = uVar21 * uVar24;
          uVar21 = (long)iVar12 + uVar22;
          bVar3 = (bool)(bVar3 | (ulong)~(long)iVar12 < uVar22);
          goto LAB_0104a300;
        }
        bVar3 = true;
        if (local_30 != (long *)0x0) goto LAB_0104a308;
LAB_0104a388:
        if (local_40 == (long *)0x0) goto LAB_0104a004;
        cVar19 = cVar9;
joined_r0x0104a3a0:
        cVar15 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar15 = cVar9;
              goto LAB_0104a358;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar11);
          cVar15 = '\0';
        }
LAB_0104a358:
        if (cVar15 == cVar19) goto LAB_0104a004;
      }
      else {
        if (iVar23 == 0) {
          bVar2 = true;
          goto LAB_0104a00c;
        }
        string::push_back((string *)&local_8,(char)iVar23);
        iVar23 = 0;
LAB_0104a300:
        if (local_30 == (long *)0x0) goto LAB_0104a388;
LAB_0104a308:
        if ((ulong)local_30[3] <= (ulong)local_30[2]) {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 != (long *)0x0) {
            pbVar17 = (byte *)local_30[2];
            if (pbVar17 < (byte *)local_30[3]) goto LAB_0104a334;
            goto LAB_0104a424;
          }
          goto LAB_0104a388;
        }
        local_30[2] = local_30[2] + 1;
        pbVar17 = (byte *)local_30[2];
        if (pbVar17 < (byte *)local_30[3]) {
LAB_0104a334:
          uVar11 = (uint)*pbVar17;
        }
        else {
LAB_0104a424:
          local_28 = 0xffffffff;
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0104a388;
          }
        }
        cVar19 = '\0';
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          goto joined_r0x0104a3a0;
        }
      }
      if (local_30 == (long *)0x0) {
LAB_0104a608:
        uVar20 = 0xff;
      }
      else if (local_28 == 0xffffffff) {
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
                    /* try { // try from 0104a5f8 to 0104a61b has its CatchHandler @ 0104a6f0 */
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0104a608;
          }
        }
        uVar20 = uVar11 & 0xff;
        local_28 = uVar11;
      }
      else {
        uVar20 = local_28 & 0xff;
      }
      goto LAB_0104a290;
    }
LAB_0104a260:
    bVar2 = false;
  }
LAB_0104a00c:
  if (*(long *)(local_8 + -0x18) == 0) {
    if ((iVar23 == 0) <= bVar5) goto LAB_0104a02c;
  }
  else {
                    /* try { // try from 0104a0bc to 0104a42f has its CatchHandler @ 0104a6f0 */
    string::push_back((string *)&local_8,(char)iVar23);
    cVar9 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar9 == '\0') {
      *param_7 = 4;
    }
    if (((iVar23 == 0) <= bVar5) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0104a02c:
      if (!bVar2) {
        if (bVar3) {
          *param_8 = -1;
          *param_7 = 4;
        }
        else {
          *param_8 = (uVar21 ^ -(ulong)bVar8) + (ulong)bVar8;
        }
        goto LAB_0104a04c;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0104a04c:
  if (bVar6) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar18 = (int *)(local_8 + -8);
    do {
      iVar23 = *piVar18;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar8) {
        *piVar18 = iVar23 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar23 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return auVar4;
LAB_0104a004:
  bVar2 = false;
  bVar6 = true;
  goto LAB_0104a00c;
}

