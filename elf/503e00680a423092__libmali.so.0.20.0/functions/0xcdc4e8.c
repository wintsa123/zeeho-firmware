// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cdc4e8
// address: 0xcdc4e8
// body: available
// range: 0xcdc4e8-0xcdcdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcdcac0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdc4e8(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong local_a8 [21];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar3 = param_1[4];
    puVar17 = *(ulong **)(param_1 + 2);
    uVar13 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar13;
    puVar4 = puVar17 + (ulong)uVar3 * 3;
    puVar6 = puVar17;
joined_r0x00cdc8b0:
    if (uVar13 == 0) {
      lVar7 = (ulong)uVar3 * 0x18;
    }
    else {
      puVar6 = (ulong *)(param_1 + 2);
      lVar7 = 0xc0;
    }
    puVar10 = (ulong *)((long)puVar6 + lVar7);
    for (; puVar15 = puVar17, puVar10 != puVar6; puVar6 = puVar6 + 3) {
      if (puVar6 != (ulong *)0x0) {
        *puVar6 = 0xfffffffffffffff8;
        puVar6[1] = 0xfffffffffffffff8;
        puVar6[2] = 0xfffffffffffffff8;
      }
    }
joined_r0x00cdc8f4:
    do {
      if (puVar4 == puVar15) {
        operator_delete(puVar17);
        return;
      }
      uVar18 = *puVar15;
      if (uVar18 == 0xfffffffffffffff8) {
        if ((puVar15[1] != 0xfffffffffffffff8) || (puVar15[2] != 0xfffffffffffffff8))
        goto LAB_00cdc90c;
      }
      else if ((uVar18 != 0xfffffffffffffff0) ||
              ((puVar15[1] != 0xfffffffffffffff0 || (puVar15[2] != 0xfffffffffffffff0)))) {
LAB_00cdc90c:
        if ((*param_1 & 1) == 0) {
          puVar14 = *(uint **)(param_1 + 2);
          if (param_1[4] == 0) goto LAB_00cdcad0;
          uVar13 = param_1[4] - 1;
        }
        else {
          puVar14 = param_1 + 2;
          uVar13 = 7;
        }
        uVar11 = puVar15[1];
        uVar12 = puVar15[2];
        iVar16 = 1;
        puVar6 = (ulong *)0x0;
        lVar7 = CONCAT44((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9,
                         (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9);
        uVar5 = (ulong)((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
        uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
        uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
        uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
        uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
        uVar8 = ((uVar5 | (uVar8 ^ uVar8 >> 0x1f) << 0x20) - (uVar5 << 0x20)) - 1;
        uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
        uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
        uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
        uVar3 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
        do {
          uVar3 = uVar13 & uVar3;
          puVar10 = (ulong *)(puVar14 + (ulong)uVar3 * 6);
          uVar8 = *(ulong *)(puVar14 + (ulong)uVar3 * 6);
          if (((uVar18 == uVar8) && (puVar10[1] == uVar11)) && (puVar10[2] == uVar12))
          goto LAB_00cdcb5c;
          if (uVar8 == 0xfffffffffffffff8) {
            if ((puVar10[1] == 0xfffffffffffffff8) && (puVar10[2] == 0xfffffffffffffff8))
            goto code_r0x00cdcc70;
          }
          else if (((uVar8 == 0xfffffffffffffff0) && (puVar10[1] == 0xfffffffffffffff0)) &&
                  ((puVar10[2] == 0xfffffffffffffff0 && (puVar6 == (ulong *)0x0)))) {
            puVar6 = puVar10;
          }
          uVar3 = iVar16 + uVar3;
          iVar16 = iVar16 + 1;
        } while( true );
      }
      puVar15 = puVar15 + 3;
    } while( true );
  }
  uVar13 = param_2 - 1 | param_2 - 1 >> 1;
  uVar13 = uVar13 | uVar13 >> 2;
  uVar13 = uVar13 | uVar13 >> 4;
  uVar13 = uVar13 | uVar13 >> 8;
  uVar3 = (uVar13 | uVar13 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  if ((*param_1 & 1) == 0) {
    puVar17 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar6 = operator_new((ulong)uVar3 * 0x18);
    param_1[4] = uVar3;
    *(ulong **)(param_1 + 2) = puVar6;
    uVar13 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar13;
    puVar4 = puVar17 + (ulong)uVar1 * 3;
    goto joined_r0x00cdc8b0;
  }
  puVar6 = (ulong *)(param_1 + 2);
  puVar4 = (ulong *)(param_1 + 0x32);
  if (puVar4 == puVar6) {
    puVar17 = &local_c0;
    goto LAB_00cdc6f8;
  }
  if (*(long *)(param_1 + 2) == -8) {
    if ((*(long *)(param_1 + 4) == -8) && (*(long *)(param_1 + 6) == -8)) goto LAB_00cdcd7c;
LAB_00cdc558:
    local_c0 = *puVar6;
    local_b8 = *(undefined8 *)(param_1 + 4);
    local_b0 = *(undefined8 *)(param_1 + 6);
    puVar17 = local_a8;
  }
  else {
    if ((*(long *)(param_1 + 2) != -0x10) ||
       ((*(long *)(param_1 + 4) != -0x10 || (*(long *)(param_1 + 6) != -0x10)))) goto LAB_00cdc558;
LAB_00cdcd7c:
    puVar17 = &local_c0;
  }
  if (puVar4 == (ulong *)(param_1 + 8)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 8) == -8) {
    if ((*(long *)(param_1 + 10) != -8) || (*(long *)(param_1 + 0xc) != -8)) goto LAB_00cdc590;
  }
  else if ((*(long *)(param_1 + 8) != -0x10) ||
          ((*(long *)(param_1 + 10) != -0x10 || (*(long *)(param_1 + 0xc) != -0x10)))) {
LAB_00cdc590:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 8);
      uVar8 = *(ulong *)(param_1 + 10);
      puVar17[2] = *(ulong *)(param_1 + 0xc);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 == (ulong *)(param_1 + 0xe)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 0xe) == -8) {
    if ((*(long *)(param_1 + 0x10) != -8) || (*(long *)(param_1 + 0x12) != -8)) goto LAB_00cdc5c8;
  }
  else if ((*(long *)(param_1 + 0xe) != -0x10) ||
          ((*(long *)(param_1 + 0x10) != -0x10 || (*(long *)(param_1 + 0x12) != -0x10)))) {
LAB_00cdc5c8:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0xe);
      uVar8 = *(ulong *)(param_1 + 0x10);
      puVar17[2] = *(ulong *)(param_1 + 0x12);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 == (ulong *)(param_1 + 0x14)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 0x14) == -8) {
    if ((*(long *)(param_1 + 0x16) != -8) || (*(long *)(param_1 + 0x18) != -8)) goto LAB_00cdc600;
  }
  else if ((*(long *)(param_1 + 0x14) != -0x10) ||
          ((*(long *)(param_1 + 0x16) != -0x10 || (*(long *)(param_1 + 0x18) != -0x10)))) {
LAB_00cdc600:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0x14);
      uVar8 = *(ulong *)(param_1 + 0x16);
      puVar17[2] = *(ulong *)(param_1 + 0x18);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 == (ulong *)(param_1 + 0x1a)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 0x1a) == -8) {
    if ((*(long *)(param_1 + 0x1c) != -8) || (*(long *)(param_1 + 0x1e) != -8)) goto LAB_00cdc638;
  }
  else if ((*(long *)(param_1 + 0x1a) != -0x10) ||
          ((*(long *)(param_1 + 0x1c) != -0x10 || (*(long *)(param_1 + 0x1e) != -0x10)))) {
LAB_00cdc638:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0x1a);
      uVar8 = *(ulong *)(param_1 + 0x1c);
      puVar17[2] = *(ulong *)(param_1 + 0x1e);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 == (ulong *)(param_1 + 0x20)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 0x20) == -8) {
    if ((*(long *)(param_1 + 0x22) != -8) || (*(long *)(param_1 + 0x24) != -8)) goto LAB_00cdc670;
  }
  else if ((*(long *)(param_1 + 0x20) != -0x10) ||
          ((*(long *)(param_1 + 0x22) != -0x10 || (*(long *)(param_1 + 0x24) != -0x10)))) {
LAB_00cdc670:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0x20);
      uVar8 = *(ulong *)(param_1 + 0x22);
      puVar17[2] = *(ulong *)(param_1 + 0x24);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 == (ulong *)(param_1 + 0x26)) goto LAB_00cdc6f8;
  if (*(long *)(param_1 + 0x26) == -8) {
    if ((*(long *)(param_1 + 0x28) != -8) || (*(long *)(param_1 + 0x2a) != -8)) goto LAB_00cdc6a8;
  }
  else if ((*(long *)(param_1 + 0x26) != -0x10) ||
          ((*(long *)(param_1 + 0x28) != -0x10 || (*(long *)(param_1 + 0x2a) != -0x10)))) {
LAB_00cdc6a8:
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0x26);
      uVar8 = *(ulong *)(param_1 + 0x28);
      puVar17[2] = *(ulong *)(param_1 + 0x2a);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
  if (puVar4 != (ulong *)(param_1 + 0x2c)) {
    if (*(long *)(param_1 + 0x2c) == -8) {
      if ((*(long *)(param_1 + 0x2e) == -8) && (*(long *)(param_1 + 0x30) == -8)) goto LAB_00cdc6f8;
    }
    else if ((*(long *)(param_1 + 0x2c) == -0x10) &&
            ((*(long *)(param_1 + 0x2e) == -0x10 && (*(long *)(param_1 + 0x30) == -0x10))))
    goto LAB_00cdc6f8;
    if (puVar17 != (ulong *)0x0) {
      uVar18 = *(ulong *)(param_1 + 0x2c);
      uVar8 = *(ulong *)(param_1 + 0x2e);
      puVar17[2] = *(ulong *)(param_1 + 0x30);
      *puVar17 = uVar18;
      puVar17[1] = uVar8;
    }
    puVar17 = puVar17 + 3;
  }
LAB_00cdc6f8:
  puVar10 = &local_c0;
  uVar18 = (ulong)uVar3 * 0x18;
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  puVar4 = operator_new(uVar18);
  *(ulong **)(param_1 + 2) = puVar4;
  uVar13 = *param_1;
  param_1[4] = uVar3;
  param_1[1] = 0;
  *param_1 = uVar13 & 1;
  if ((uVar13 & 1) != 0) {
    uVar18 = 0xc0;
    puVar4 = puVar6;
  }
  puVar15 = (ulong *)((long)puVar4 + uVar18);
  for (; puVar4 != puVar15; puVar4 = puVar4 + 3) {
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = 0xfffffffffffffff8;
      puVar4[1] = 0xfffffffffffffff8;
      puVar4[2] = 0xfffffffffffffff8;
    }
  }
  if (puVar17 == puVar10) {
    return;
  }
LAB_00cdc778:
  uVar18 = *puVar10;
  if (uVar18 == 0xfffffffffffffff8) {
    if ((puVar10[1] != 0xfffffffffffffff8) || (puVar10[2] != 0xfffffffffffffff8)) goto LAB_00cdc78c;
  }
  else if ((uVar18 != 0xfffffffffffffff0) ||
          ((puVar10[1] != 0xfffffffffffffff0 || (puVar10[2] != 0xfffffffffffffff0)))) {
LAB_00cdc78c:
    if ((*param_1 & 1) == 0) {
      if (param_1[4] == 0) {
LAB_00cdcad0:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xcdcadc);
        uRam0000000000000000 = uVar18;
        (*pcVar2)();
      }
      uVar13 = param_1[4] - 1;
      puVar4 = (ulong *)*puVar6;
    }
    else {
      uVar13 = 7;
      puVar4 = puVar6;
    }
    uVar11 = puVar10[1];
    uVar12 = puVar10[2];
    iVar16 = 1;
    puVar15 = (ulong *)0x0;
    lVar7 = CONCAT44((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9,
                     (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9);
    uVar5 = (ulong)((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
    uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
    uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
    uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
    uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
    uVar8 = ((uVar5 | (uVar8 ^ uVar8 >> 0x1f) << 0x20) - (uVar5 << 0x20)) - 1;
    uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
    uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
    uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
    do {
      uVar3 = uVar13 & uVar3;
      puVar9 = puVar4 + (ulong)uVar3 * 3;
      uVar8 = puVar4[(ulong)uVar3 * 3];
      if (((uVar18 == uVar8) && (puVar9[1] == uVar11)) && (puVar9[2] == uVar12)) goto LAB_00cdca04;
      if (uVar8 == 0xfffffffffffffff8) {
        if ((puVar9[1] == 0xfffffffffffffff8) && (puVar9[2] == 0xfffffffffffffff8))
        goto code_r0x00cdcc94;
      }
      else if (((uVar8 == 0xfffffffffffffff0) && (puVar9[1] == 0xfffffffffffffff0)) &&
              ((puVar9[2] == 0xfffffffffffffff0 && (puVar15 == (ulong *)0x0)))) {
        puVar15 = puVar9;
      }
      uVar3 = iVar16 + uVar3;
      iVar16 = iVar16 + 1;
    } while( true );
  }
  goto LAB_00cdca24;
code_r0x00cdcc70:
  if (puVar6 == (ulong *)0x0) {
    puVar6 = puVar10;
  }
  puVar10 = puVar6;
LAB_00cdcb5c:
  *puVar10 = uVar18;
  puVar10[1] = puVar15[1];
  puVar10[2] = puVar15[2];
  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
  puVar15 = puVar15 + 3;
  goto joined_r0x00cdc8f4;
code_r0x00cdcc94:
  if (puVar15 == (ulong *)0x0) {
    puVar15 = puVar9;
  }
  puVar9 = puVar15;
LAB_00cdca04:
  *puVar9 = uVar18;
  puVar9[1] = uVar11;
  puVar9[2] = uVar12;
  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
LAB_00cdca24:
  puVar10 = puVar10 + 3;
  if (puVar10 == puVar17) {
    return;
  }
  goto LAB_00cdc778;
}

