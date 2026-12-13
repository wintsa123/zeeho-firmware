// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00396320
// address: 0x396320
// body: available
// range: 0x396320-0x396a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00396320(ulong *param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ushort *puVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar13 = *param_1;
  if (((uint)(uVar13 >> 0x17) & 0xf) == 0xc) {
    param_3[2] = 1;
    if ((*param_1 >> 0x23 & 1) == 0) {
      uVar13 = (ulong)(param_2 >> 1);
    }
    else {
      uVar13 = (ulong)param_2 / 3;
    }
    uVar15 = ((uint)(*param_1 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar15) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x3967bc);
      (*pcVar2)();
    }
    lVar7 = (uVar13 + (ulong)uVar15 * 2) * 4;
    uVar15 = (uint)(byte)(&DAT_011a3c60)[lVar7];
    uVar16 = (uint)(byte)(&DAT_011a3c61)[lVar7];
    *param_3 = uVar15;
    param_3[1] = uVar16;
    uVar10 = *param_1;
    uVar8 = (uint)(uVar10 >> 0x17) & 0xf;
    uVar17 = uVar10 & 0xffffffff;
    if (uVar8 != 0xc) goto LAB_00396400;
    uVar8 = (uint)(uVar10 >> 0x20);
    if ((uVar8 >> 3 & 1) != 0) {
      if (param_2 == (param_2 / 3) * 3) goto LAB_0039676c;
      goto LAB_0039641c;
    }
    if ((param_2 & 1) == 0) {
LAB_0039676c:
      uVar8 = uVar8 & 7;
      if (uVar8 == 2) {
        uVar9 = 0;
        uVar8 = 4;
      }
      else if (uVar8 == 3) {
        bVar3 = (int)uVar13 == 0;
        uVar9 = (uint)bVar3;
        uVar8 = 3;
        if (!bVar3) {
          uVar8 = 4;
        }
      }
      else if (uVar8 == 1) {
        uVar8 = 3;
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
        uVar8 = 2;
      }
      uVar16 = uVar16 << uVar9;
      uVar15 = uVar15 << (ulong)uVar8;
      param_3[1] = uVar16;
      *param_3 = uVar15;
      uVar10 = *param_1;
      uVar17 = uVar10 & 0xffffffff;
      uVar8 = (uint)(uVar10 >> 0x17) & 0xf;
      goto LAB_00396400;
    }
LAB_00396608:
    iVar4 = (int)uVar10;
    uVar13 = (ulong)(param_2 >> 1);
    if ((param_2 & 1) == 0) goto LAB_0039686c;
LAB_00396440:
    uVar8 = uVar8 & 7;
    if (uVar8 == 2) {
      uVar9 = 3;
LAB_00396844:
      uVar20 = 6;
      uVar19 = 7;
      uVar22 = 6;
      uVar21 = 7;
      uVar5 = 0;
      uVar18 = 0;
      uVar12 = 4;
LAB_0039648c:
      uVar14 = uVar12;
      if (-1 < iVar4) goto LAB_0039650c;
    }
    else {
      if (uVar8 == 3) {
        if ((int)uVar13 != 0) {
          uVar9 = uVar8;
          uVar8 = 2;
          goto LAB_00396844;
        }
        uVar20 = 5;
        uVar19 = 6;
        uVar5 = 1;
        uVar22 = 5;
        uVar9 = 4;
        uVar21 = 6;
        uVar18 = 1;
        uVar12 = 3;
        goto LAB_0039648c;
      }
      if (uVar8 != 1) {
        uVar5 = 2;
        uVar20 = 4;
        uVar8 = 4;
        uVar22 = 4;
        uVar19 = 5;
        uVar9 = 5;
        uVar21 = 5;
        uVar18 = 2;
        uVar12 = 2;
        goto LAB_0039648c;
      }
      if (-1 < iVar4) {
        uVar12 = 3;
        uVar14 = 3;
        uVar18 = uVar8;
        uVar5 = uVar8;
        goto LAB_0039650c;
      }
      uVar20 = 5;
      uVar19 = 6;
      uVar8 = 3;
      uVar22 = 5;
      uVar9 = 4;
      uVar21 = 6;
    }
    uVar18 = ((uint)(uVar17 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar18) goto LAB_003966dc;
    if (*(ushort *)(&DAT_011a3c62 + (uVar13 + (ulong)uVar18 * 2) * 4) < 0x201) {
      uVar12 = uVar19;
      uVar18 = uVar9;
      uVar14 = uVar21;
      uVar5 = uVar9;
    }
    else {
      uVar12 = uVar20;
      uVar18 = uVar8;
      uVar14 = uVar22;
      uVar5 = uVar8;
    }
LAB_0039650c:
    param_3[1] = uVar16 << (ulong)uVar5;
    *param_3 = uVar15 << (ulong)uVar12;
    uVar13 = *param_1;
    uVar15 = (uint)(uVar13 >> 0x17);
  }
  else {
    uVar15 = (uint)uVar13 & 0x3fffff;
    uVar10 = (ulong)(uVar15 >> 0xc) & 0xff;
    uVar16 = (uint)uVar10;
    if (((uVar15 >> 0x14 & 1) == 0) || (uVar16 < 0x14)) {
LAB_00396340:
      if (0xf2 < uVar16) {
        puVar11 = &DAT_011a3c30;
        goto LAB_003963b4;
      }
      puVar11 = (ushort *)(&DAT_011a1928 + uVar10 * 0x24);
      uVar1 = *puVar11;
    }
    else {
      if (uVar16 < 0x18) {
        puVar11 = (ushort *)(&DAT_011a4320 + (ulong)(uVar16 - 0x14) * 0x24);
      }
      else {
        if (1 < uVar16 - 0x3e) goto LAB_00396340;
        puVar11 = (ushort *)(&DAT_011a4840 + (ulong)(uVar16 - 0x3e) * 0x24);
      }
LAB_003963b4:
      uVar1 = *puVar11;
    }
    if ((uVar1 >> 4 & 1) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        uVar15 = (uint)(byte)puVar11[(ulong)param_2 * 2 + 10];
        *param_3 = uVar15;
        uVar16 = (uint)*(byte *)((long)puVar11 + (ulong)param_2 * 4 + 0x15);
        param_3[1] = uVar16;
        param_3[2] = 1;
        uVar10 = *param_1;
        uVar17 = uVar10 & 0xffffffff;
        uVar8 = (uint)(uVar10 >> 0x17) & 0xf;
      }
      else {
        uVar13 = uVar13 >> 0x1c & 0xff;
        param_3[2] = 1;
        uVar15 = *(uint *)(&DAT_011a46f0 + (ulong)((uint)uVar13 & 7) * 4);
        uVar16 = *(uint *)(&DAT_011a46f0 + (uVar13 >> 3 & 7) * 4);
        *param_3 = uVar15;
        param_3[1] = uVar16;
        uVar10 = *param_1;
        uVar17 = uVar10 & 0xffffffff;
        uVar8 = (uint)(uVar10 >> 0x17) & 0xf;
      }
    }
    else {
      uVar15 = (uint)(uVar13 >> 0x1c);
      uVar8 = uVar15 & 0x3f;
      uVar15 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar15 & 3) * 4);
      uVar16 = *(uint *)(&DAT_011a46e0 + ((ulong)(uVar8 >> 2) & 3) * 4);
      uVar8 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar8 >> 4) * 4);
      *param_3 = uVar15;
      param_3[1] = uVar16;
      param_3[2] = uVar8;
      uVar10 = *param_1;
      uVar17 = uVar10 & 0xffffffff;
      uVar8 = (uint)(uVar10 >> 0x17) & 0xf;
    }
LAB_00396400:
    if (uVar8 != 1) {
      if (uVar8 == 0xc) {
        uVar8 = (uint)(uVar10 >> 0x20);
        if ((uVar8 >> 3 & 1) == 0) goto LAB_00396608;
LAB_0039641c:
        iVar4 = (int)uVar10;
        uVar13 = (ulong)param_2 / 3;
        if (param_2 + (int)uVar13 * -3 != 0) goto LAB_00396440;
LAB_0039686c:
        uVar20 = 2;
        uVar8 = 2;
        uVar22 = 2;
        uVar19 = 3;
        uVar9 = 3;
        uVar21 = 3;
        uVar5 = 0;
        uVar18 = 0;
        uVar12 = 0;
        goto LAB_0039648c;
      }
      uVar5 = 0;
      uVar12 = 0;
      uVar18 = 0;
      uVar14 = 0;
      goto LAB_0039650c;
    }
    uVar8 = (uint)uVar17 & 0x3fffff;
    uVar13 = (ulong)(uVar8 >> 0xc) & 0xff;
    uVar9 = (uint)uVar13;
    if (((uVar8 >> 0x14 & 1) == 0) || (uVar9 < 0x14)) {
LAB_003964dc:
      if (uVar9 < 0xf3) {
        puVar11 = (ushort *)(&DAT_011a1928 + uVar13 * 0x24);
      }
      else {
        puVar11 = &DAT_011a3c30;
      }
    }
    else if (uVar9 < 0x18) {
      puVar11 = (ushort *)(&DAT_011a4320 + (ulong)(uVar9 - 0x14) * 0x24);
    }
    else {
      if (1 < uVar9 - 0x3e) goto LAB_003964dc;
      puVar11 = (ushort *)(&DAT_011a4840 + (ulong)(uVar9 - 0x3e) * 0x24);
    }
    if ((*puVar11 >> 2 & 1) == 0) {
      uVar5 = 4;
      uVar12 = 4;
      uVar18 = 4;
      uVar14 = 4;
      goto LAB_0039650c;
    }
    uVar18 = 2;
    uVar14 = 2;
    *param_3 = uVar15 << 2;
    param_3[1] = uVar16 << 2;
    uVar13 = *param_1;
    uVar15 = (uint)(uVar13 >> 0x17);
  }
  if ((uVar15 & 0xf) != 0xc) {
    uVar15 = (uint)uVar13 & 0x3fffff;
    uVar13 = (ulong)(uVar15 >> 0xc) & 0xff;
    uVar16 = (uint)uVar13;
    if (((uVar15 >> 0x14 & 1) != 0) && (0x13 < uVar16)) {
      if (uVar16 < 0x18) {
        puVar6 = (undefined2 *)(&DAT_011a4320 + (ulong)(uVar16 - 0x14) * 0x24);
        goto LAB_00396554;
      }
      if (uVar16 - 0x3e < 2) {
        puVar6 = (undefined2 *)(&DAT_011a4840 + (ulong)(uVar16 - 0x3e) * 0x24);
        goto LAB_00396554;
      }
    }
    if (uVar16 < 0xf3) {
      puVar6 = (undefined2 *)(&DAT_011a1928 + uVar13 * 0x24);
    }
    else {
      puVar6 = &DAT_011a3c30;
    }
LAB_00396554:
    return (uint)(ushort)puVar6[(ulong)param_2 * 2 + 0xb] << (ulong)(uVar18 + uVar14);
  }
  if (((uint)(uVar13 >> 0x23) & 1) == 0) {
    if ((param_2 & 1) != 0) {
      uVar10 = (ulong)(param_2 >> 1);
      goto LAB_003968f8;
    }
LAB_00396684:
    uVar15 = 0x80 << (ulong)(uVar18 + uVar14);
  }
  else {
    uVar10 = (ulong)param_2 / 3;
    if (param_2 == (int)uVar10 * 3) goto LAB_00396684;
LAB_003968f8:
    uVar15 = ((uint)(uVar13 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar15) goto LAB_003966dc;
    uVar15 = (uint)*(ushort *)(&DAT_011a3c62 + (uVar10 + (ulong)uVar15 * 2) * 4) <<
             (ulong)(uVar18 + uVar14);
  }
  uVar16 = param_2 & 1;
  if ((uVar13 & 0x800000000) != 0) {
    uVar16 = param_2 % 3;
  }
  if (uVar16 == 0) {
    return uVar15;
  }
  if ((int)(uint)uVar13 < 0) {
    if ((uVar13 & 0x800000000) == 0) {
      uVar10 = (ulong)(param_2 >> 1);
    }
    else {
      uVar10 = (ulong)param_2 / 3;
    }
    uVar16 = ((uint)(uVar13 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar16) {
LAB_003966dc:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x3966e8);
      (*pcVar2)();
    }
    uVar8 = 0xffffc000;
    if ((uint)*(ushort *)(&DAT_011a3c62 + (uVar10 + (ulong)uVar16 * 2) * 4) * 0x10 < 0x2001) {
      uVar8 = 0xffff0000;
    }
    iVar4 = 0x4000;
    if ((uint)*(ushort *)(&DAT_011a3c62 + (uVar10 + (ulong)uVar16 * 2) * 4) * 0x10 < 0x2001) {
      iVar4 = 0x10000;
    }
  }
  else {
    uVar8 = 0xfffffc00;
    iVar4 = 0x400;
  }
  return (uVar15 - 1) + iVar4 & uVar8;
}

