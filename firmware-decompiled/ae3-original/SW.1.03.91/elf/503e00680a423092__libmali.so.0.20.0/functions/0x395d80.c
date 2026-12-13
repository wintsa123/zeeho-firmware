// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00395d80
// address: 0x395d80
// body: available
// range: 0x395d80-0x396303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00395d80(ulong *param_1,ulong param_2,uint *param_3)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ushort *puVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  uVar13 = *param_1;
  uVar6 = (uint)param_2;
  if (((uint)(uVar13 >> 0x17) & 0xf) != 0xc) {
    uVar14 = (uint)uVar13 & 0x3fffff;
    uVar8 = (ulong)(uVar14 >> 0xc) & 0xff;
    uVar15 = (uint)uVar8;
    if (((uVar14 >> 0x14 & 1) == 0) || (uVar15 < 0x14)) {
LAB_00395d9c:
      if (0xf2 < uVar15) {
        puVar9 = &DAT_011a3c30;
        goto LAB_00395e0c;
      }
      puVar9 = (ushort *)(&DAT_011a1928 + uVar8 * 0x24);
      uVar1 = *puVar9;
    }
    else {
      if (uVar15 < 0x18) {
        puVar9 = (ushort *)(&DAT_011a4320 + (ulong)(uVar15 - 0x14) * 0x24);
      }
      else {
        if (1 < uVar15 - 0x3e) goto LAB_00395d9c;
        puVar9 = (ushort *)(&DAT_011a4840 + (ulong)(uVar15 - 0x3e) * 0x24);
      }
LAB_00395e0c:
      uVar1 = *puVar9;
    }
    if ((uVar1 >> 4 & 1) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        uVar14 = (uint)(byte)puVar9[(param_2 & 0xffffffff) * 2 + 10];
        *param_3 = uVar14;
        uVar15 = (uint)*(byte *)((long)puVar9 + (param_2 & 0xffffffff) * 4 + 0x15);
        param_3[1] = uVar15;
        param_3[2] = 1;
        uVar13 = *param_1;
        uVar8 = uVar13 & 0xffffffff;
        uVar4 = (uint)(uVar13 >> 0x17) & 0xf;
      }
      else {
        uVar13 = uVar13 >> 0x1c & 0xff;
        param_3[2] = 1;
        uVar14 = *(uint *)(&DAT_011a46f0 + (ulong)((uint)uVar13 & 7) * 4);
        uVar15 = *(uint *)(&DAT_011a46f0 + (uVar13 >> 3 & 7) * 4);
        *param_3 = uVar14;
        param_3[1] = uVar15;
        uVar13 = *param_1;
        uVar8 = uVar13 & 0xffffffff;
        uVar4 = (uint)(uVar13 >> 0x17) & 0xf;
      }
    }
    else {
      uVar14 = (uint)(uVar13 >> 0x1c);
      uVar4 = uVar14 & 0x3f;
      uVar14 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar14 & 3) * 4);
      uVar15 = *(uint *)(&DAT_011a46e0 + ((ulong)(uVar4 >> 2) & 3) * 4);
      uVar4 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar4 >> 4) * 4);
      *param_3 = uVar14;
      param_3[1] = uVar15;
      param_3[2] = uVar4;
      uVar13 = *param_1;
      uVar8 = uVar13 & 0xffffffff;
      uVar4 = (uint)(uVar13 >> 0x17) & 0xf;
    }
LAB_00395e54:
    if (uVar4 == 1) {
      uVar6 = (uint)uVar8 & 0x3fffff;
      uVar13 = (ulong)(uVar6 >> 0xc) & 0xff;
      uVar4 = (uint)uVar13;
      if (((uVar6 >> 0x14 & 1) != 0) && (0x13 < uVar4)) {
        if (uVar4 < 0x18) {
          puVar9 = (ushort *)(&DAT_011a4320 + (ulong)(uVar4 - 0x14) * 0x24);
          goto LAB_0039602c;
        }
        if (uVar4 - 0x3e < 2) {
          puVar9 = (ushort *)(&DAT_011a4840 + (ulong)(uVar4 - 0x3e) * 0x24);
          goto LAB_0039602c;
        }
      }
      if (uVar4 < 0xf3) {
        puVar9 = (ushort *)(&DAT_011a1928 + uVar13 * 0x24);
      }
      else {
        puVar9 = &DAT_011a3c30;
      }
LAB_0039602c:
      if ((*puVar9 >> 2 & 1) == 0) {
        *param_3 = uVar14 << 4;
        param_3[1] = uVar15 << 4;
        return 0x404;
      }
      *param_3 = uVar14 << 2;
      param_3[1] = uVar15 << 2;
      return 0x202;
    }
    if (uVar4 != 0xc) {
      uVar5 = 0;
      uVar6 = 0;
      uVar11 = 0;
      uVar17 = 0;
      goto LAB_00395f4c;
    }
    uVar4 = (uint)(uVar13 >> 0x20);
    if ((uVar4 >> 3 & 1) == 0) goto LAB_00395e74;
LAB_00395ffc:
    iVar12 = (int)uVar13;
    uVar13 = (param_2 & 0xffffffff) / 3;
    if (uVar6 + (int)uVar13 * -3 != 0) goto LAB_00395e80;
LAB_003961ac:
    uVar19 = 2;
    uVar4 = 2;
    uVar21 = 2;
    uVar18 = 3;
    uVar7 = 3;
    uVar20 = 3;
    uVar5 = 0;
    uVar11 = 0;
    uVar6 = 0;
    goto LAB_00395ecc;
  }
  param_3[2] = 1;
  if ((*param_1 >> 0x23 & 1) == 0) {
    uVar16 = (ulong)(uVar6 >> 1);
  }
  else {
    uVar16 = (param_2 & 0xffffffff) / 3;
  }
  uVar14 = ((uint)(*param_1 >> 0xc) & 0xff) - 0x1b;
  if (0xc4 < uVar14) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x3960e8);
    (*pcVar2)();
  }
  lVar10 = (uVar16 + (ulong)uVar14 * 2) * 4;
  uVar14 = (uint)(byte)(&DAT_011a3c60)[lVar10];
  uVar15 = (uint)(byte)(&DAT_011a3c61)[lVar10];
  *param_3 = uVar14;
  param_3[1] = uVar15;
  uVar13 = *param_1;
  uVar4 = (uint)(uVar13 >> 0x17) & 0xf;
  uVar8 = uVar13 & 0xffffffff;
  if (uVar4 != 0xc) goto LAB_00395e54;
  uVar4 = (uint)(uVar13 >> 0x20);
  if ((uVar4 >> 3 & 1) != 0) {
    if (uVar6 == (int)((param_2 & 0xffffffff) / 3) * 3) {
LAB_003961fc:
      uVar4 = uVar4 & 7;
      if (uVar4 == 2) {
        uVar11 = 0;
        uVar4 = 4;
      }
      else if (uVar4 == 3) {
        bVar3 = (int)uVar16 == 0;
        uVar11 = (uint)bVar3;
        uVar4 = 3;
        if (!bVar3) {
          uVar4 = 4;
        }
      }
      else if (uVar4 == 1) {
        uVar4 = 3;
        uVar11 = 1;
      }
      else {
        uVar11 = 2;
        uVar4 = 2;
      }
      uVar14 = uVar14 << (ulong)uVar4;
      uVar15 = uVar15 << uVar11;
      *param_3 = uVar14;
      param_3[1] = uVar15;
      uVar13 = *param_1;
      uVar8 = uVar13 & 0xffffffff;
      uVar4 = (uint)(uVar13 >> 0x17) & 0xf;
      goto LAB_00395e54;
    }
    goto LAB_00395ffc;
  }
  if ((param_2 & 1) == 0) goto LAB_003961fc;
LAB_00395e74:
  iVar12 = (int)uVar13;
  uVar13 = param_2 >> 1 & 0x7fffffff;
  if ((param_2 & 1) == 0) goto LAB_003961ac;
LAB_00395e80:
  uVar4 = uVar4 & 7;
  if (uVar4 == 2) {
    uVar7 = 3;
LAB_00396184:
    uVar19 = 6;
    uVar18 = 7;
    uVar21 = 6;
    uVar20 = 7;
    uVar5 = 0;
    uVar11 = 0;
    uVar6 = 4;
LAB_00395ecc:
    uVar17 = uVar6;
    if (-1 < iVar12) goto LAB_00395f4c;
  }
  else {
    if (uVar4 == 3) {
      if ((int)uVar13 != 0) {
        uVar7 = uVar4;
        uVar4 = 2;
        goto LAB_00396184;
      }
      uVar19 = 5;
      uVar18 = 6;
      uVar5 = 1;
      uVar21 = 5;
      uVar7 = 4;
      uVar20 = 6;
      uVar11 = 1;
      uVar6 = 3;
      goto LAB_00395ecc;
    }
    if (uVar4 != 1) {
      uVar5 = 2;
      uVar19 = 4;
      uVar4 = 4;
      uVar21 = 4;
      uVar18 = 5;
      uVar7 = 5;
      uVar20 = 5;
      uVar11 = 2;
      uVar6 = 2;
      goto LAB_00395ecc;
    }
    if (-1 < iVar12) {
      uVar6 = 3;
      uVar17 = 3;
      uVar11 = uVar4;
      uVar5 = uVar4;
      goto LAB_00395f4c;
    }
    uVar19 = 5;
    uVar18 = 6;
    uVar4 = 3;
    uVar21 = 5;
    uVar7 = 4;
    uVar20 = 6;
  }
  uVar6 = ((uint)(uVar8 >> 0xc) & 0xff) - 0x1b;
  if (0xc4 < uVar6) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x3960f4);
    (*pcVar2)();
  }
  if (*(ushort *)(&DAT_011a3c62 + (uVar13 + (ulong)uVar6 * 2) * 4) < 0x201) {
    uVar6 = uVar18;
    uVar11 = uVar7;
    uVar17 = uVar20;
    uVar5 = uVar7;
  }
  else {
    uVar6 = uVar19;
    uVar11 = uVar4;
    uVar17 = uVar21;
    uVar5 = uVar4;
  }
LAB_00395f4c:
  *param_3 = uVar14 << (ulong)uVar6;
  param_3[1] = uVar15 << (ulong)uVar5;
  return uVar17 | uVar11 << 8;
}

