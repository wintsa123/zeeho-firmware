// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00396a60
// address: 0x396a60
// body: available
// range: 0x396a60-0x39719f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00396a60(ulong *param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ushort *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  
  uVar14 = *param_1;
  if (((uint)(uVar14 >> 0x17) & 0xf) == 0xc) {
    param_3[2] = 1;
    if ((*param_1 >> 0x23 & 1) == 0) {
      uVar14 = (ulong)(param_2 >> 1);
    }
    else {
      uVar14 = (ulong)param_2 / 3;
    }
    uVar16 = ((uint)(*param_1 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar16) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x396f14);
      (*pcVar2)();
    }
    lVar8 = (uVar14 + (ulong)uVar16 * 2) * 4;
    uVar16 = (uint)(byte)(&DAT_011a3c60)[lVar8];
    uVar17 = (uint)(byte)(&DAT_011a3c61)[lVar8];
    *param_3 = uVar16;
    param_3[1] = uVar17;
    uVar6 = *param_1;
    uVar9 = (uint)(uVar6 >> 0x17) & 0xf;
    uVar18 = uVar6 & 0xffffffff;
    if (uVar9 != 0xc) goto LAB_00396b40;
    uVar9 = (uint)(uVar6 >> 0x20);
    if ((uVar9 >> 3 & 1) != 0) {
      if (param_2 == (param_2 / 3) * 3) goto LAB_00396ec4;
      goto LAB_00396b5c;
    }
    if ((param_2 & 1) == 0) {
LAB_00396ec4:
      uVar9 = uVar9 & 7;
      if (uVar9 == 2) {
        uVar11 = 0;
        uVar9 = 4;
      }
      else if (uVar9 == 3) {
        bVar3 = (int)uVar14 == 0;
        uVar11 = (uint)bVar3;
        uVar9 = 3;
        if (!bVar3) {
          uVar9 = 4;
        }
      }
      else if (uVar9 == 1) {
        uVar9 = 3;
        uVar11 = 1;
      }
      else {
        uVar11 = 2;
        uVar9 = 2;
      }
      uVar17 = uVar17 << uVar11;
      uVar16 = uVar16 << (ulong)uVar9;
      param_3[1] = uVar17;
      *param_3 = uVar16;
      uVar6 = *param_1;
      uVar18 = uVar6 & 0xffffffff;
      uVar9 = (uint)(uVar6 >> 0x17) & 0xf;
      goto LAB_00396b40;
    }
LAB_00396d54:
    iVar4 = (int)uVar6;
    uVar14 = (ulong)(param_2 >> 1);
    if ((param_2 & 1) != 0) goto LAB_00396b80;
LAB_00396fc4:
    uVar20 = 2;
    uVar9 = 2;
    iVar22 = 2;
    uVar19 = 3;
    uVar10 = 3;
    iVar21 = 3;
    uVar5 = 0;
    uVar13 = 0;
    uVar11 = 0;
    iVar15 = 0;
    goto LAB_00396bcc;
  }
  uVar16 = (uint)uVar14 & 0x3fffff;
  uVar6 = (ulong)(uVar16 >> 0xc) & 0xff;
  uVar17 = (uint)uVar6;
  if (((uVar16 >> 0x14 & 1) == 0) || (uVar17 < 0x14)) {
LAB_00396a80:
    if (0xf2 < uVar17) {
      puVar7 = &DAT_011a3c30;
      goto LAB_00396af4;
    }
    puVar7 = (ushort *)(&DAT_011a1928 + uVar6 * 0x24);
    uVar1 = *puVar7;
  }
  else {
    if (uVar17 < 0x18) {
      puVar7 = (ushort *)(&DAT_011a4320 + (ulong)(uVar17 - 0x14) * 0x24);
    }
    else {
      if (1 < uVar17 - 0x3e) goto LAB_00396a80;
      puVar7 = (ushort *)(&DAT_011a4840 + (ulong)(uVar17 - 0x3e) * 0x24);
    }
LAB_00396af4:
    uVar1 = *puVar7;
  }
  if ((uVar1 >> 4 & 1) == 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      uVar16 = (uint)(byte)puVar7[(ulong)param_2 * 2 + 10];
      *param_3 = uVar16;
      uVar17 = (uint)*(byte *)((long)puVar7 + (ulong)param_2 * 4 + 0x15);
      param_3[1] = uVar17;
      param_3[2] = 1;
      uVar6 = *param_1;
      uVar18 = uVar6 & 0xffffffff;
      uVar9 = (uint)(uVar6 >> 0x17) & 0xf;
    }
    else {
      uVar14 = uVar14 >> 0x1c & 0xff;
      param_3[2] = 1;
      uVar16 = *(uint *)(&DAT_011a46f0 + (ulong)((uint)uVar14 & 7) * 4);
      uVar17 = *(uint *)(&DAT_011a46f0 + (uVar14 >> 3 & 7) * 4);
      *param_3 = uVar16;
      param_3[1] = uVar17;
      uVar6 = *param_1;
      uVar18 = uVar6 & 0xffffffff;
      uVar9 = (uint)(uVar6 >> 0x17) & 0xf;
    }
  }
  else {
    uVar16 = (uint)(uVar14 >> 0x1c);
    uVar9 = uVar16 & 0x3f;
    uVar16 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar16 & 3) * 4);
    uVar17 = *(uint *)(&DAT_011a46e0 + ((ulong)(uVar9 >> 2) & 3) * 4);
    uVar9 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar9 >> 4) * 4);
    *param_3 = uVar16;
    param_3[1] = uVar17;
    param_3[2] = uVar9;
    uVar6 = *param_1;
    uVar18 = uVar6 & 0xffffffff;
    uVar9 = (uint)(uVar6 >> 0x17) & 0xf;
  }
LAB_00396b40:
  if (uVar9 == 1) {
    uVar9 = (uint)uVar18 & 0x3fffff;
    uVar14 = (ulong)(uVar9 >> 0xc) & 0xff;
    uVar11 = (uint)uVar14;
    if (((uVar9 >> 0x14 & 1) == 0) || (uVar11 < 0x14)) {
LAB_00396c1c:
      if (uVar11 < 0xf3) {
        puVar7 = (ushort *)(&DAT_011a1928 + uVar14 * 0x24);
      }
      else {
        puVar7 = &DAT_011a3c30;
      }
    }
    else if (uVar11 < 0x18) {
      puVar7 = (ushort *)(&DAT_011a4320 + (ulong)(uVar11 - 0x14) * 0x24);
    }
    else {
      if (1 < uVar11 - 0x3e) goto LAB_00396c1c;
      puVar7 = (ushort *)(&DAT_011a4840 + (ulong)(uVar11 - 0x3e) * 0x24);
    }
    if ((*puVar7 >> 2 & 1) == 0) {
      uVar5 = 4;
      uVar13 = 4;
      uVar11 = 4;
      iVar15 = 4;
      goto LAB_00396c4c;
    }
    uVar11 = 2;
    iVar15 = 2;
    *param_3 = uVar16 << 2;
    param_3[1] = uVar17 << 2;
    uVar14 = *param_1;
    uVar16 = (uint)(uVar14 >> 0x17);
  }
  else {
    if (uVar9 != 0xc) {
      uVar5 = 0;
      uVar13 = 0;
      uVar11 = 0;
      iVar15 = 0;
      goto LAB_00396c4c;
    }
    uVar9 = (uint)(uVar6 >> 0x20);
    if ((uVar9 >> 3 & 1) == 0) goto LAB_00396d54;
LAB_00396b5c:
    iVar4 = (int)uVar6;
    uVar14 = (ulong)param_2 / 3;
    if (param_2 + (int)uVar14 * -3 == 0) goto LAB_00396fc4;
LAB_00396b80:
    uVar9 = uVar9 & 7;
    if (uVar9 == 2) {
      uVar10 = 3;
LAB_00396f9c:
      uVar20 = 6;
      uVar19 = 7;
      uVar13 = 4;
      iVar22 = 6;
      iVar21 = 7;
      uVar5 = 0;
      uVar11 = 0;
      iVar15 = 4;
LAB_00396bcc:
      if (-1 < iVar4) goto LAB_00396c4c;
    }
    else {
      if (uVar9 == 3) {
        if ((int)uVar14 != 0) {
          uVar10 = uVar9;
          uVar9 = 2;
          goto LAB_00396f9c;
        }
        uVar20 = 5;
        uVar19 = 6;
        uVar5 = 1;
        iVar22 = 5;
        uVar10 = 4;
        iVar21 = 6;
        uVar11 = 1;
        iVar15 = 3;
        uVar13 = 3;
        goto LAB_00396bcc;
      }
      if (uVar9 != 1) {
        uVar5 = 2;
        uVar20 = 4;
        uVar9 = 4;
        iVar22 = 4;
        uVar19 = 5;
        uVar10 = 5;
        iVar21 = 5;
        uVar13 = 2;
        uVar11 = 2;
        iVar15 = 2;
        goto LAB_00396bcc;
      }
      if (-1 < iVar4) {
        uVar13 = 3;
        iVar15 = 3;
        uVar11 = uVar9;
        uVar5 = uVar9;
        goto LAB_00396c4c;
      }
      uVar20 = 5;
      uVar19 = 6;
      uVar9 = 3;
      iVar22 = 5;
      uVar10 = 4;
      iVar21 = 6;
    }
    uVar11 = ((uint)(uVar18 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar11) goto LAB_00396e34;
    if (*(ushort *)(&DAT_011a3c62 + (uVar14 + (ulong)uVar11 * 2) * 4) < 0x201) {
      uVar13 = uVar19;
      uVar11 = uVar10;
      uVar5 = uVar10;
      iVar15 = iVar21;
    }
    else {
      uVar13 = uVar20;
      uVar11 = uVar9;
      uVar5 = uVar9;
      iVar15 = iVar22;
    }
LAB_00396c4c:
    param_3[1] = uVar17 << (ulong)uVar5;
    *param_3 = uVar16 << (ulong)uVar13;
    uVar14 = *param_1;
    uVar16 = (uint)(uVar14 >> 0x17);
  }
  if ((uVar16 & 0xf) != 0xc) {
    uVar16 = (uint)uVar14 & 0x3fffff;
    uVar14 = (ulong)(uVar16 >> 0xc) & 0xff;
    uVar17 = (uint)uVar14;
    if (((uVar16 >> 0x14 & 1) == 0) || (uVar17 < 0x14)) {
LAB_00396c78:
      if (uVar17 < 0xf3) {
        puVar12 = (undefined2 *)(&DAT_011a1928 + uVar14 * 0x24);
      }
      else {
        puVar12 = &DAT_011a3c30;
      }
    }
    else if (uVar17 < 0x18) {
      puVar12 = (undefined2 *)(&DAT_011a4320 + (ulong)(uVar17 - 0x14) * 0x24);
    }
    else {
      if (1 < uVar17 - 0x3e) goto LAB_00396c78;
      puVar12 = (undefined2 *)(&DAT_011a4840 + (ulong)(uVar17 - 0x3e) * 0x24);
    }
    iVar15 = (uint)(ushort)puVar12[(ulong)param_2 * 2 + 0xb] << (ulong)(uVar11 + iVar15);
    goto LAB_00396ca4;
  }
  if (((uint)(uVar14 >> 0x23) & 1) == 0) {
    if ((param_2 & 1) == 0) goto LAB_00396dd0;
    uVar6 = (ulong)(param_2 >> 1);
LAB_00397050:
    uVar16 = ((uint)(uVar14 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar16) goto LAB_00396e34;
    iVar15 = (uint)*(ushort *)(&DAT_011a3c62 + (uVar6 + (ulong)uVar16 * 2) * 4) <<
             (ulong)(uVar11 + iVar15);
  }
  else {
    uVar6 = (ulong)param_2 / 3;
    if (param_2 != (int)uVar6 * 3) goto LAB_00397050;
LAB_00396dd0:
    iVar15 = 0x80 << (ulong)(uVar11 + iVar15);
  }
  uVar16 = param_2 & 1;
  if ((uVar14 & 0x800000000) != 0) {
    uVar16 = param_2 % 3;
  }
  if (uVar16 == 0) {
LAB_00396ca4:
    uVar14 = FUN_003a24a0(iVar15,param_3);
    return uVar14 >> 3 & 0x1fffffff;
  }
  if ((int)(uint)uVar14 < 0) {
    if ((uVar14 & 0x800000000) == 0) {
      uVar6 = (ulong)(param_2 >> 1);
    }
    else {
      uVar6 = (ulong)param_2 / 3;
    }
    uVar16 = ((uint)(uVar14 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar16) {
LAB_00396e34:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x396e40);
      (*pcVar2)();
    }
    uVar17 = 0xffffc000;
    if ((uint)*(ushort *)(&DAT_011a3c62 + (uVar6 + (ulong)uVar16 * 2) * 4) * 0x10 < 0x2001) {
      uVar17 = 0xffff0000;
    }
    iVar4 = 0x4000;
    if ((uint)*(ushort *)(&DAT_011a3c62 + (uVar6 + (ulong)uVar16 * 2) * 4) * 0x10 < 0x2001) {
      iVar4 = 0x10000;
    }
  }
  else {
    uVar17 = 0xfffffc00;
    iVar4 = 0x400;
  }
  uVar14 = FUN_003a24a0(iVar15 + -1 + iVar4 & uVar17,param_3);
  return uVar14 >> 3 & 0x1fffffff;
}

