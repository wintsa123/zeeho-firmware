// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c80e10
// address: 0xc80e10
// body: available
// range: 0xc80e10-0xc818e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c80e10(long param_1,long param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  long *plVar23;
  long ***ppplVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 uStack0000000000000000;
  undefined1 local_38 [16];
  long **local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    plVar11 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar11 = *(long **)(param_2 + -8);
  }
  lVar22 = *plVar11;
  cVar7 = FUN_00eced74(lVar22);
  if (cVar7 != '\0') {
    return 0;
  }
  uVar3 = *(ushort *)(lVar22 + 0x12);
  lVar12 = **(long **)(lVar22 + -0x18);
  if (*(char *)(lVar12 + 8) == '\x10') {
    lVar12 = **(long **)(lVar12 + 0x10);
  }
  uVar9 = *(uint *)(lVar12 + 8);
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar12 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar12 = *(long *)(param_2 + -8);
  }
  if (*(long *)(lVar22 + 0x28) != *(long *)(lVar12 + (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8)) {
    return 0;
  }
  cVar7 = FUN_00c7eba8(lVar22);
  if (cVar7 == '\0') {
    return 0;
  }
  if ((uVar3 & 1) != 0) {
    FUN_00e7d0bc(*(undefined8 *)(lVar22 + 0x28));
    iVar8 = FUN_00ecef9c();
    if (iVar8 != 1) {
      return 0;
    }
  }
  uVar27 = 1;
  uVar25 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  uVar10 = (1 << ((ulong)(uVar3 >> 1) & 0x1f)) >> 1;
  uVar26 = 1;
  if (uVar25 != 1) {
    do {
      while( true ) {
        bVar1 = *(byte *)(param_2 + 0x17) & 0x40;
        if (bVar1 == 0) {
          lVar12 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar12 = *(long *)(param_2 + -8);
        }
        lVar12 = *(long *)(lVar12 + uVar27 * 0x18);
        if (*(char *)(lVar12 + 0x10) != '7') {
          return 0;
        }
        if (*(long *)(lVar12 + 8) == 0) {
          return 0;
        }
        if (*(long *)(*(long *)(lVar12 + 8) + 8) != 0) {
          return 0;
        }
        if ((uVar3 & 1) != (*(byte *)(lVar12 + 0x12) & 1)) {
          return 0;
        }
        if (bVar1 == 0) {
          lVar15 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar15 = *(long *)(param_2 + -8);
        }
        if (*(long *)(lVar12 + 0x28) !=
            *(long *)(lVar15 + (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8 + uVar27 * 8)) {
          return 0;
        }
        lVar15 = **(long **)(lVar12 + -0x18);
        if (*(char *)(lVar15 + 8) == '\x10') {
          lVar15 = **(long **)(lVar15 + 0x10);
        }
        if (uVar9 >> 8 != *(uint *)(lVar15 + 8) >> 8) {
          return 0;
        }
        cVar7 = FUN_00c7eba8(lVar12);
        if (cVar7 == '\0') {
          return 0;
        }
        uVar26 = (1 << ((ulong)(*(ushort *)(lVar12 + 0x12) >> 1) & 0x1f)) >> 1;
        if ((uVar10 != 0) != (uVar26 != 0)) {
          return 0;
        }
        if (uVar26 < uVar10) {
          uVar10 = uVar26;
        }
        if ((uVar3 & 1) != 0) break;
        uVar26 = (int)uVar27 + 1;
        uVar27 = (ulong)uVar26;
        if (uVar26 == uVar25) goto LAB_00c81088;
      }
      FUN_00e7d0bc(*(undefined8 *)(lVar12 + 0x28));
      iVar8 = FUN_00ecef9c();
      if (iVar8 != 1) {
        return 0;
      }
      uVar26 = (int)uVar27 + 1;
      uVar27 = (ulong)uVar26;
    } while (uVar26 != uVar25);
LAB_00c81088:
    uVar26 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  uVar21 = **(undefined8 **)(lVar22 + -0x18);
  local_38 = FUN_00f0c9c8(param_2);
  local_18 = CONCAT62(local_18._2_6_,0x300);
  local_18 = CONCAT71(local_18._1_7_,5);
  local_28 = (long **)local_38;
  local_20 = &DAT_012a6a98;
  plVar11 = (long *)FUN_00f0bd04(0x40);
  FUN_00ecda34(plVar11,uVar21,0x36,0,0,0);
  *(uint *)(plVar11 + 7) = uVar26;
  FUN_00f115ec(plVar11,&local_28,1);
  FUN_00f0b9ec(plVar11,(int)plVar11[7],1);
  lVar12 = *(long *)(lVar22 + -0x18);
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar15 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar15 = *(long *)(param_2 + -8);
  }
  uVar9 = *(uint *)((long)plVar11 + 0x14) & 0xfffffff;
  lVar15 = *(long *)(lVar15 + (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8);
  if (uVar9 == *(uint *)(plVar11 + 7)) {
    FUN_00ed10c4(plVar11);
    uVar9 = *(uint *)((long)plVar11 + 0x14) & 0xfffffff;
  }
  uVar9 = uVar9 + 1 & 0xfffffff;
  *(uint *)((long)plVar11 + 0x14) = *(uint *)((long)plVar11 + 0x14) & 0xf0000000 | uVar9;
  if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
    plVar23 = plVar11 + (ulong)uVar9 * -3;
  }
  else {
    plVar23 = (long *)plVar11[-1];
  }
  plVar18 = plVar23 + (ulong)(uVar9 - 1) * 3;
  if (plVar23[(ulong)(uVar9 - 1) * 3] != 0) {
    uVar27 = plVar18[2];
    *(long *)(uVar27 & 0xfffffffffffffffc) = plVar18[1];
    lVar16 = plVar18[1];
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | uVar27 & 0xfffffffffffffffc;
    }
  }
  *plVar18 = lVar12;
  if (lVar12 != 0) {
    lVar16 = *(long *)(lVar12 + 8);
    plVar18[1] = lVar16;
    if (lVar16 != 0) {
      *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | (ulong)(plVar18 + 1);
    }
    plVar18[2] = lVar12 + 8U | plVar18[2] & 3U;
    *(long **)(lVar12 + 8) = plVar18;
  }
  uVar27 = (ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff;
  if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
    plVar23 = plVar11 + uVar27 * -3;
  }
  else {
    plVar23 = (long *)plVar11[-1];
  }
  plVar23[(ulong)((int)uVar27 - 1) + (ulong)*(uint *)(plVar11 + 7) * 3 + 1] = lVar15;
  local_18 = CONCAT62(local_18._2_6_,0x101);
  lVar15 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2ad4(lVar15,**(undefined8 **)(*plVar11 + 0x10),plVar11,&local_28,uVar3 & 1,uVar10,0);
  local_8 = 0x190000000d;
  local_28 = (long **)&DAT_400000001;
  local_20 = (undefined *)0x700000006;
  local_18 = 0xb00000008;
  uStack_10 = 0xc00000011;
  ppplVar24 = &local_28;
  do {
    while ((uVar2 = *(undefined4 *)ppplVar24, *(long *)(lVar22 + 0x30) == 0 &&
           (-1 < *(short *)(lVar22 + 0x12)))) {
      ppplVar24 = (long ***)((long)ppplVar24 + 4);
      FUN_00efbf54(lVar15,uVar2,0);
      if ((long ***)&uStack0000000000000000 == ppplVar24) goto LAB_00c81320;
    }
    ppplVar24 = (long ***)((long)ppplVar24 + 4);
    uVar21 = FUN_00efc268(lVar22,uVar2);
    FUN_00efbf54(lVar15,uVar2,uVar21);
  } while ((long ***)&uStack0000000000000000 != ppplVar24);
LAB_00c81320:
  uVar9 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  if (uVar9 != 1) {
    uVar27 = 1;
    do {
      while( true ) {
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar22 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar22 = *(long *)(param_2 + -8);
        }
        lVar22 = *(long *)(lVar22 + uVar27 * 0x18);
        FUN_00cd1ed8(lVar15,lVar22,&local_28,10,1);
        lVar22 = *(long *)(lVar22 + -0x18);
        if (lVar12 != lVar22) {
          lVar12 = 0;
        }
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar16 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar16 = *(long *)(param_2 + -8);
        }
        uVar10 = *(uint *)((long)plVar11 + 0x14) & 0xfffffff;
        lVar16 = *(long *)(lVar16 + (ulong)*(uint *)(param_2 + 0x38) * 0x18 + 8 + uVar27 * 8);
        if (uVar10 == *(uint *)(plVar11 + 7)) {
          FUN_00ed10c4(plVar11);
          uVar10 = *(uint *)((long)plVar11 + 0x14) & 0xfffffff;
        }
        uVar10 = uVar10 + 1 & 0xfffffff;
        *(uint *)((long)plVar11 + 0x14) = *(uint *)((long)plVar11 + 0x14) & 0xf0000000 | uVar10;
        if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
          plVar23 = plVar11 + (ulong)uVar10 * -3;
        }
        else {
          plVar23 = (long *)plVar11[-1];
        }
        plVar18 = plVar23 + (ulong)(uVar10 - 1) * 3;
        if (plVar23[(ulong)(uVar10 - 1) * 3] != 0) {
          uVar13 = plVar18[2];
          *(long *)(uVar13 & 0xfffffffffffffffc) = plVar18[1];
          lVar17 = plVar18[1];
          if (lVar17 != 0) {
            *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | uVar13 & 0xfffffffffffffffc;
          }
        }
        *plVar18 = lVar22;
        if (lVar22 != 0) {
          lVar17 = *(long *)(lVar22 + 8);
          plVar18[1] = lVar17;
          if (lVar17 != 0) {
            *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar18 + 1);
          }
          plVar18[2] = lVar22 + 8U | plVar18[2] & 3U;
          *(long **)(lVar22 + 8) = plVar18;
        }
        uVar13 = (ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff;
        uVar10 = (int)uVar13 - 1;
        if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) != 0) break;
        uVar26 = (int)uVar27 + 1;
        uVar27 = (ulong)uVar26;
        plVar11[uVar13 * -3 + (ulong)uVar10 + (ulong)*(uint *)(plVar11 + 7) * 3 + 1] = lVar16;
        if (uVar26 == uVar9) goto LAB_00c8150c;
      }
      uVar26 = (int)uVar27 + 1;
      uVar27 = (ulong)uVar26;
      *(long *)(plVar11[-1] + (ulong)*(uint *)(plVar11 + 7) * 0x18 + 8 + (ulong)uVar10 * 8) = lVar16
      ;
    } while (uVar26 != uVar9);
  }
LAB_00c8150c:
  if (lVar12 != 0) {
    if (*(long *)(lVar15 + -0x18) != 0) {
      puVar14 = (undefined8 *)(*(ulong *)(lVar15 + -8) & 0xfffffffffffffffc);
      *puVar14 = *(undefined8 *)(lVar15 + -0x10);
      lVar22 = *(long *)(lVar15 + -0x10);
      if (lVar22 != 0) {
        *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)puVar14;
      }
    }
    *(long *)(lVar15 + -0x18) = lVar12;
    lVar22 = *(long *)(lVar12 + 8);
    *(long *)(lVar15 + -0x10) = lVar22;
    if (lVar22 != 0) {
      *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | lVar15 - 0x10U;
    }
    *(ulong *)(lVar15 + -8) = lVar12 + 8U | *(ulong *)(lVar15 + -8) & 3;
    *(long *)(lVar12 + 8) = lVar15 + -0x18;
    FUN_00ecdb24(plVar11);
    FUN_00f0bd44(plVar11);
    goto LAB_00c81590;
  }
  FUN_00e7cee0(*(long *)(param_2 + 0x28) + 0x28,plVar11);
  auVar5._8_8_ = local_38._8_8_;
  auVar5._0_8_ = plVar11;
  auVar4._8_8_ = local_38._8_8_;
  auVar4._0_8_ = plVar11;
  lVar22 = *(long *)(param_2 + 0x18);
  plVar11[4] = param_2 + 0x18;
  plVar11[3] = lVar22;
  *(long **)(lVar22 + 8) = plVar11 + 3;
  *(long **)(param_2 + 0x18) = plVar11 + 3;
  plVar23 = *(long **)(param_1 + 8);
  uVar9 = *(uint *)(plVar23 + 0x104);
  lVar22 = plVar23[1];
  lVar12 = plVar23[0x102];
  uVar10 = (uint)plVar11;
  local_38._0_8_ = plVar11;
  if (uVar9 == 0) {
LAB_00c81794:
    FUN_00c16db4(plVar23 + 0x102,uVar9 * 2);
    lVar12 = plVar23[0x102];
    if ((int)plVar23[0x104] == 0) {
LAB_00c818cc:
      *(int *)(plVar23 + 0x103) = (int)plVar23[0x103] + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xc818e4);
      (*pcVar6)();
    }
    uVar9 = (int)plVar23[0x104] - 1;
    uVar27 = (ulong)((uVar10 >> 4 ^ uVar10 >> 9) & uVar9);
    plVar18 = (long *)(lVar12 + uVar27 * 0x10);
    plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
    if ((plVar11 != plVar20) && (plVar20 != (long *)&DAT_fffffffffffffff8)) {
      iVar8 = 1;
      plVar19 = (long *)0x0;
      do {
        if ((plVar19 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
          plVar19 = plVar18;
        }
        uVar10 = (int)uVar27 + iVar8;
        iVar8 = iVar8 + 1;
        uVar27 = (ulong)(uVar10 & uVar9);
        plVar18 = (long *)(lVar12 + uVar27 * 0x10);
        plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
        if (plVar11 == plVar20) goto LAB_00c81788;
      } while (plVar20 != (long *)&DAT_fffffffffffffff8);
LAB_00c81810:
      if (plVar19 != (long *)0x0) {
        iVar8 = (int)plVar23[0x103] + 1;
        goto LAB_00c816f4;
      }
    }
LAB_00c81788:
    iVar8 = (int)plVar23[0x103] + 1;
    plVar19 = plVar18;
  }
  else {
    uVar26 = (uint)((ulong)plVar11 >> 4) & 0xfffffff ^ uVar10 >> 9;
    uVar27 = (ulong)(uVar26 & uVar9 - 1);
    plVar18 = (long *)(lVar12 + uVar27 * 0x10);
    plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
    local_38 = auVar4;
    if (plVar11 == plVar20) goto LAB_00c81590;
    if (plVar20 == (long *)&DAT_fffffffffffffff8) {
LAB_00c816c0:
      plVar19 = plVar18;
    }
    else {
      iVar8 = 1;
      plVar19 = (long *)0x0;
      do {
        if ((plVar19 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
          plVar19 = plVar18;
        }
        uVar25 = (int)uVar27 + iVar8;
        iVar8 = iVar8 + 1;
        uVar27 = (ulong)(uVar25 & uVar9 - 1);
        plVar18 = (long *)(lVar12 + uVar27 * 0x10);
        plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
        local_38 = auVar5;
        if (plVar11 == plVar20) goto LAB_00c81590;
      } while (plVar20 != (long *)&DAT_fffffffffffffff8);
      if (plVar19 == (long *)0x0) goto LAB_00c816c0;
    }
    iVar8 = (int)plVar23[0x103] + 1;
    if (uVar9 * 3 <= (uint)(iVar8 * 4)) goto LAB_00c81794;
    if ((uVar9 - *(int *)((long)plVar23 + 0x81c)) - iVar8 <= uVar9 >> 3) {
      FUN_00c16db4(plVar23 + 0x102);
      lVar12 = plVar23[0x102];
      if ((int)plVar23[0x104] == 0) goto LAB_00c818cc;
      uVar9 = (int)plVar23[0x104] - 1;
      uVar27 = (ulong)(uVar26 & uVar9);
      plVar18 = (long *)(lVar12 + uVar27 * 0x10);
      plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
      if ((plVar11 != plVar20) && (plVar20 != (long *)&DAT_fffffffffffffff8)) {
        iVar8 = 1;
        plVar19 = (long *)0x0;
        do {
          if ((plVar19 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
            plVar19 = plVar18;
          }
          uVar10 = (int)uVar27 + iVar8;
          iVar8 = iVar8 + 1;
          uVar27 = (ulong)(uVar10 & uVar9);
          plVar18 = (long *)(lVar12 + uVar27 * 0x10);
          plVar20 = *(long **)(lVar12 + uVar27 * 0x10);
          if (plVar11 == plVar20) goto LAB_00c81788;
        } while (plVar20 != (long *)&DAT_fffffffffffffff8);
        goto LAB_00c81810;
      }
      goto LAB_00c81788;
    }
  }
LAB_00c816f4:
  *(int *)(plVar23 + 0x103) = iVar8;
  if (*plVar19 != -8) {
    *(int *)((long)plVar23 + 0x81c) = *(int *)((long)plVar23 + 0x81c) + -1;
  }
  *plVar19 = (long)plVar11;
  *(int *)(plVar19 + 1) = (int)lVar22;
  uVar9 = *(uint *)(plVar23 + 1);
  if (*(uint *)((long)plVar23 + 0xc) <= uVar9) {
    FUN_00ffe354(plVar23,plVar23 + 2,0,8);
    uVar9 = *(uint *)(plVar23 + 1);
  }
  *(undefined8 *)(*plVar23 + (ulong)uVar9 * 8) = local_38._0_8_;
  *(int *)(plVar23 + 1) = (int)plVar23[1] + 1;
LAB_00c81590:
  if ((uVar3 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar27 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      plVar11 = (long *)(param_2 + uVar27 * -0x18);
    }
    else {
      plVar11 = *(long **)(param_2 + -8);
      uVar27 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    plVar23 = plVar11 + uVar27 * 3;
    for (; plVar11 != plVar23; plVar11 = plVar11 + 3) {
      *(ushort *)(*plVar11 + 0x12) = *(ushort *)(*plVar11 + 0x12) & 0xfffe;
    }
  }
  FUN_00c7fdf4(param_1,lVar15,param_2);
  return lVar15;
}

