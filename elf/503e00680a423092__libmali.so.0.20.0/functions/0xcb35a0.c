// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cb35a0
// address: 0xcb35a0
// body: available
// range: 0xcb35a0-0xcb3a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcb37a0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb35a0(uint *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong local_20 [4];
  
  if (param_2 < 2) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    puVar4 = *(ulong **)(param_1 + 2);
    uVar15 = (ulong)param_1[4];
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar16 = puVar4;
    uVar7 = uVar15;
LAB_00cb3604:
    uVar2 = *param_1;
    param_1[1] = 0;
    *param_1 = uVar2 & 1;
    if ((uVar2 & 1) == 0) {
      lVar8 = uVar15 << 4;
    }
    else {
      puVar4 = (ulong *)(param_1 + 2);
      lVar8 = 0x20;
    }
    puVar6 = (ulong *)((long)puVar4 + lVar8);
    for (; puVar10 = puVar16, puVar4 != puVar6; puVar4 = puVar4 + 2) {
      if (puVar4 != (ulong *)0x0) {
        *puVar4 = 0xfffffffffffffff8;
        puVar4[1] = 0xfffffffffffffff8;
      }
    }
joined_r0x00cb3658:
    do {
      if (puVar16 + uVar7 * 2 == puVar10) {
        operator_delete(puVar16);
        return;
      }
      uVar15 = *puVar10;
      if (uVar15 == 0xfffffffffffffff8) {
        if (puVar10[1] != 0xfffffffffffffff8) goto LAB_00cb3670;
      }
      else if ((uVar15 != 0xfffffffffffffff0) || (puVar10[1] != 0xfffffffffffffff0)) {
LAB_00cb3670:
        if ((*param_1 & 1) == 0) {
          puVar11 = *(uint **)(param_1 + 2);
          if (param_1[4] == 0) goto LAB_00cb37b0;
          uVar2 = param_1[4] - 1;
        }
        else {
          puVar11 = param_1 + 2;
          uVar2 = 1;
        }
        uVar12 = puVar10[1];
        iVar14 = 1;
        puVar4 = (ulong *)0x0;
        lVar8 = CONCAT44((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9,
                         (uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
        uVar5 = (lVar8 - (lVar8 << 0x20)) - 1;
        uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
        uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
        uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
        uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
        do {
          uVar3 = uVar2 & uVar3;
          puVar6 = (ulong *)(puVar11 + (ulong)uVar3 * 4);
          uVar5 = *(ulong *)(puVar11 + (ulong)uVar3 * 4);
          if ((uVar15 == uVar5) && (puVar6[1] == uVar12)) goto LAB_00cb399c;
          if (uVar5 == 0xfffffffffffffff8) {
            if (puVar6[1] == 0xfffffffffffffff8) goto code_r0x00cb3a54;
          }
          else if (((uVar5 == 0xfffffffffffffff0) && (puVar6[1] == 0xfffffffffffffff0)) &&
                  (puVar4 == (ulong *)0x0)) {
            puVar4 = puVar6;
          }
          uVar3 = iVar14 + uVar3;
          iVar14 = iVar14 + 1;
        } while( true );
      }
      puVar10 = puVar10 + 2;
    } while( true );
  }
  uVar2 = param_2 - 1 | param_2 - 1 >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar2 = (uVar2 | uVar2 >> 0x10) + 1;
  if (uVar2 < 0x40) {
    uVar2 = 0x40;
  }
  uVar15 = (ulong)uVar2;
  if ((*param_1 & 1) == 0) {
    puVar16 = *(ulong **)(param_1 + 2);
    uVar3 = param_1[4];
    puVar4 = operator_new(uVar15 << 4);
    param_1[4] = uVar2;
    *(ulong **)(param_1 + 2) = puVar4;
    uVar7 = (ulong)uVar3;
    goto LAB_00cb3604;
  }
  puVar4 = (ulong *)(param_1 + 2);
  if ((ulong *)(param_1 + 10) == puVar4) {
    puVar16 = local_20;
    goto LAB_00cb3814;
  }
  if (*(long *)(param_1 + 2) == -8) {
    if (*(long *)(param_1 + 4) != -8) goto LAB_00cb3730;
LAB_00cb3a3c:
    puVar16 = local_20;
  }
  else {
    if ((*(long *)(param_1 + 2) == -0x10) && (*(long *)(param_1 + 4) == -0x10)) goto LAB_00cb3a3c;
LAB_00cb3730:
    local_20[0] = *puVar4;
    local_20[1] = *(ulong *)(param_1 + 4);
    puVar16 = local_20 + 2;
  }
  if (param_1 + 10 != param_1 + 6) {
    if (*(long *)(param_1 + 6) == -8) {
      if (*(long *)(param_1 + 8) == -8) goto LAB_00cb3814;
    }
    else if ((*(long *)(param_1 + 6) == -0x10) && (*(long *)(param_1 + 8) == -0x10))
    goto LAB_00cb3814;
    if (puVar16 != (ulong *)0x0) {
      uVar7 = *(ulong *)(param_1 + 8);
      *puVar16 = *(ulong *)(param_1 + 6);
      puVar16[1] = uVar7;
    }
    puVar16 = puVar16 + 2;
  }
LAB_00cb3814:
  puVar10 = local_20;
  uVar15 = uVar15 << 4;
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  puVar6 = operator_new(uVar15);
  *(ulong **)(param_1 + 2) = puVar6;
  uVar3 = *param_1;
  param_1[4] = uVar2;
  param_1[1] = 0;
  *param_1 = uVar3 & 1;
  if ((uVar3 & 1) != 0) {
    uVar15 = 0x20;
    puVar6 = puVar4;
  }
  puVar13 = (ulong *)((long)puVar6 + uVar15);
  for (; puVar13 != puVar6; puVar6 = puVar6 + 2) {
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
      puVar6[1] = 0xfffffffffffffff8;
    }
  }
  if (puVar16 == puVar10) {
    return;
  }
LAB_00cb3888:
  uVar15 = *puVar10;
  if (uVar15 == 0xfffffffffffffff8) {
    if (puVar10[1] != 0xfffffffffffffff8) goto LAB_00cb389c;
  }
  else if ((uVar15 != 0xfffffffffffffff0) || (puVar10[1] != 0xfffffffffffffff0)) {
LAB_00cb389c:
    if ((*param_1 & 1) == 0) {
      if (param_1[4] == 0) {
LAB_00cb37b0:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xcb37bc);
        uRam0000000000000000 = uVar15;
        (*pcVar1)();
      }
      uVar2 = param_1[4] - 1;
      puVar6 = (ulong *)*puVar4;
    }
    else {
      uVar2 = 1;
      puVar6 = puVar4;
    }
    uVar5 = puVar10[1];
    iVar14 = 1;
    puVar13 = (ulong *)0x0;
    lVar8 = CONCAT44((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9,
                     (uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9);
    uVar7 = (lVar8 - (lVar8 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    do {
      uVar3 = uVar2 & uVar3;
      puVar9 = puVar6 + (ulong)uVar3 * 2;
      uVar7 = puVar6[(ulong)uVar3 * 2];
      if ((uVar15 == uVar7) && (puVar9[1] == uVar5)) goto LAB_00cb39d8;
      if (uVar7 == 0xfffffffffffffff8) {
        if (puVar9[1] == 0xfffffffffffffff8) goto code_r0x00cb3a6c;
      }
      else if (((uVar7 == 0xfffffffffffffff0) && (puVar9[1] == 0xfffffffffffffff0)) &&
              (puVar13 == (ulong *)0x0)) {
        puVar13 = puVar9;
      }
      uVar3 = iVar14 + uVar3;
      iVar14 = iVar14 + 1;
    } while( true );
  }
  goto LAB_00cb394c;
code_r0x00cb3a54:
  if (puVar4 == (ulong *)0x0) {
    puVar4 = puVar6;
  }
  puVar6 = puVar4;
LAB_00cb399c:
  *puVar6 = uVar15;
  puVar6[1] = puVar10[1];
  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
  puVar10 = puVar10 + 2;
  goto joined_r0x00cb3658;
code_r0x00cb3a6c:
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar9;
  }
  puVar9 = puVar13;
LAB_00cb39d8:
  *puVar9 = uVar15;
  puVar9[1] = uVar5;
  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
LAB_00cb394c:
  puVar10 = puVar10 + 2;
  if (puVar10 == puVar16) {
    return;
  }
  goto LAB_00cb3888;
}

