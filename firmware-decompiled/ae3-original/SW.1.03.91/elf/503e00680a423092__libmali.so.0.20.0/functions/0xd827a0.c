// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d827a0
// address: 0xd827a0
// body: available
// range: 0xd827a0-0xd82afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d827a0(long *param_1,uint *param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong *puVar12;
  ulong *puVar13;
  uint *puVar14;
  
  puVar14 = param_2 + 2;
  uVar7 = *param_2;
  if ((uVar7 & 1) == 0) {
    puVar8 = *(uint **)(param_2 + 2);
    if (param_2[4] != 0) {
      uVar6 = param_2[4] - 1;
      goto LAB_00d827c8;
    }
    uVar3 = (ulong)*param_2;
    uVar7 = 0;
    puVar13 = (ulong *)0x0;
    iVar11 = (*param_2 >> 1) + 1;
LAB_00d82834:
    uVar6 = uVar7 * 3;
  }
  else {
    uVar6 = 3;
    puVar8 = puVar14;
LAB_00d827c8:
    uVar5 = *param_3;
    uVar3 = (ulong)(uVar6 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    puVar13 = (ulong *)(puVar8 + uVar3 * 4);
    uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
    puVar10 = puVar13;
    if (uVar5 == uVar9) {
LAB_00d827ec:
      lVar4 = 0x40;
      if ((uVar7 & 1) == 0) {
        puVar14 = *(uint **)(param_2 + 2);
        lVar4 = (ulong)param_2[4] << 4;
      }
      *param_1 = (long)puVar10;
      param_1[1] = (long)puVar14 + lVar4;
      *(undefined1 *)(param_1 + 2) = 0;
      return param_1;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar13 = puVar10;
        }
        uVar1 = (int)uVar3 + iVar11;
        iVar11 = iVar11 + 1;
        uVar3 = (ulong)(uVar1 & uVar6);
        puVar10 = (ulong *)(puVar8 + uVar3 * 4);
        uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
        if (uVar5 == uVar9) goto LAB_00d827ec;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar13 == (ulong *)0x0) {
        puVar13 = puVar10;
      }
    }
    uVar3 = (ulong)*param_2;
    iVar11 = (*param_2 >> 1) + 1;
    if ((uVar7 & 1) == 0) {
      uVar7 = param_2[4];
      goto LAB_00d82834;
    }
    uVar6 = 0xc;
    uVar7 = 4;
  }
  if ((uint)(iVar11 * 4) < uVar6) {
    if (uVar7 >> 3 < (uVar7 - param_2[1]) - iVar11) goto LAB_00d8285c;
    FUN_00d82348(param_2);
    if ((*param_2 & 1) == 0) {
      puVar8 = *(uint **)(param_2 + 2);
      if (param_2[4] == 0) goto LAB_00d82a70;
      uVar7 = param_2[4] - 1;
    }
    else {
      uVar7 = 3;
      puVar8 = puVar14;
    }
    uVar5 = *param_3;
    uVar3 = (ulong)(uVar7 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    puVar10 = (ulong *)(puVar8 + uVar3 * 4);
    uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
    puVar13 = puVar10;
    if ((uVar5 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar12 = puVar10;
        }
        uVar6 = (int)uVar3 + iVar11;
        iVar11 = iVar11 + 1;
        uVar3 = (ulong)(uVar6 & uVar7);
        puVar10 = (ulong *)(puVar8 + uVar3 * 4);
        uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
        puVar13 = puVar10;
        if (uVar5 == uVar9) goto LAB_00d82960;
      } while (uVar9 != 0xfffffffffffffff8);
      puVar13 = puVar12;
      if (puVar12 == (ulong *)0x0) {
        uVar3 = (ulong)*param_2;
        puVar13 = puVar10;
        goto LAB_00d8285c;
      }
    }
  }
  else {
    FUN_00d82348(param_2,uVar7 * 2);
    if ((*param_2 & 1) == 0) {
      puVar8 = *(uint **)(param_2 + 2);
      if (param_2[4] == 0) {
LAB_00d82a70:
        *param_2 = *param_2 & 1 | ((*param_2 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xd82a90);
        (*pcVar2)();
      }
      uVar7 = param_2[4] - 1;
    }
    else {
      uVar7 = 3;
      puVar8 = puVar14;
    }
    uVar5 = *param_3;
    uVar3 = (ulong)(uVar7 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    puVar13 = (ulong *)(puVar8 + uVar3 * 4);
    uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
    if ((uVar5 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar13;
        }
        uVar6 = (int)uVar3 + iVar11;
        iVar11 = iVar11 + 1;
        uVar3 = (ulong)(uVar6 & uVar7);
        puVar13 = (ulong *)(puVar8 + uVar3 * 4);
        uVar9 = *(ulong *)(puVar8 + uVar3 * 4);
        if (uVar5 == uVar9) goto LAB_00d82960;
      } while (uVar9 != 0xfffffffffffffff8);
      uVar3 = (ulong)*param_2;
      if (puVar10 != (ulong *)0x0) {
        puVar13 = puVar10;
      }
      goto LAB_00d8285c;
    }
  }
LAB_00d82960:
  uVar3 = (ulong)*param_2;
LAB_00d8285c:
  *param_2 = (uint)uVar3 & 1 | ((int)(uVar3 >> 1) + 1) * 2;
  if (*puVar13 != 0xfffffffffffffff8) {
    param_2[1] = param_2[1] - 1;
  }
  *puVar13 = *param_3;
  puVar13[1] = *param_4;
  if ((*param_2 & 1) == 0) {
    puVar14 = *(uint **)(param_2 + 2);
    lVar4 = (ulong)param_2[4] << 4;
  }
  else {
    lVar4 = 0x40;
  }
  *param_1 = (long)puVar13;
  param_1[1] = (long)puVar14 + lVar4;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

