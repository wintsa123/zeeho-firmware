// 功能：功能未能确认；检查 *puVar10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008dd8b0
// address: 0x8dd8b0
// body: available
// range: 0x8dd8b0-0x8ddcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008dd8b0(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  uint *puVar10;
  long *plVar11;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  local_18 = param_3;
  FUN_007ec4c4(*(undefined8 *)(param_1 + 0x10));
  puVar10 = *(uint **)(param_1 + 0x20);
  if (puVar10 != (uint *)0x0) {
    puVar5 = puVar10 + 2;
    if ((*puVar10 & 1) == 0) {
      puVar5 = *(uint **)(puVar10 + 2);
      if (puVar10[4] != 0) {
        uVar3 = puVar10[4] - 1;
        goto LAB_008ddb08;
      }
      uVar1 = (ulong)*puVar10;
      uVar3 = 0;
      puVar6 = (ulong *)0x0;
      iVar9 = (*puVar10 >> 1) + 1;
LAB_008dd904:
      uVar4 = uVar3 * 3;
    }
    else {
      uVar3 = 0xf;
LAB_008ddb08:
      uVar1 = (ulong)(uVar3 & ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9));
      puVar6 = (ulong *)(puVar5 + uVar1 * 2);
      uVar7 = *(ulong *)(puVar5 + uVar1 * 2);
      if (local_18 == uVar7) goto LAB_008dd984;
      if (uVar7 != 0xfffffffffffffff8) {
        iVar9 = 1;
        puVar8 = (ulong *)0x0;
        puVar2 = puVar6;
        do {
          uVar1 = (ulong)((int)uVar1 + iVar9 & uVar3);
          if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar8 = puVar2;
          }
          uVar7 = *(ulong *)(puVar5 + uVar1 * 2);
          iVar9 = iVar9 + 1;
          puVar2 = (ulong *)(puVar5 + uVar1 * 2);
          if (local_18 == uVar7) goto LAB_008dd984;
        } while (uVar7 != 0xfffffffffffffff8);
        puVar6 = puVar8;
        if (puVar8 == (ulong *)0x0) {
          puVar6 = puVar2;
        }
      }
      uVar1 = (ulong)*puVar10;
      iVar9 = (*puVar10 >> 1) + 1;
      if ((*puVar10 & 1) == 0) {
        uVar3 = puVar10[4];
        goto LAB_008dd904;
      }
      uVar4 = 0x30;
      uVar3 = 0x10;
    }
    if ((uint)(iVar9 * 4) < uVar4) {
      if ((uVar3 - puVar10[1]) - iVar9 <= uVar3 >> 3) goto LAB_008ddbe8;
    }
    else {
      uVar3 = uVar3 * 2;
LAB_008ddbe8:
      FUN_008b2a38(puVar10,uVar3);
      FUN_0087abdc(puVar10,&local_18,&local_8);
      uVar1 = (ulong)*puVar10;
      puVar6 = local_8;
    }
    *puVar10 = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
    if (*puVar6 != 0xfffffffffffffff8) {
      puVar10[1] = puVar10[1] - 1;
    }
    *puVar6 = local_18;
    uVar3 = puVar10[0x24];
    if (puVar10[0x25] <= uVar3) {
      FUN_00ffe354(puVar10 + 0x22,puVar10 + 0x26,0,8);
      uVar3 = puVar10[0x24];
    }
    *(ulong *)(*(long *)(puVar10 + 0x22) + (ulong)uVar3 * 8) = local_18;
    puVar10[0x24] = puVar10[0x24] + 1;
  }
LAB_008dd984:
  plVar11 = *(long **)(param_1 + 0x18);
  puVar6 = (ulong *)*plVar11;
  local_10 = param_2;
  if (puVar6 == (ulong *)plVar11[1]) {
    puVar2 = puVar6 + *(uint *)((long)plVar11 + 0x14);
    if (puVar6 == puVar2) {
      puVar2 = puVar6;
    }
    else {
      do {
        if (param_2 == *puVar6) goto LAB_008dd9d0;
        puVar6 = puVar6 + 1;
      } while (puVar2 != puVar6);
      puVar6 = puVar2;
    }
  }
  else {
    puVar6 = (ulong *)FUN_00ffdd34(plVar11,param_2);
    if (param_2 == *puVar6) {
      if (*plVar11 == plVar11[1]) {
        puVar2 = (ulong *)(*plVar11 + (ulong)*(uint *)((long)plVar11 + 0x14) * 8);
      }
      else {
        puVar2 = (ulong *)(plVar11[1] + (ulong)*(uint *)(plVar11 + 2) * 8);
      }
    }
    else if (*plVar11 == plVar11[1]) {
      puVar6 = (ulong *)(*plVar11 + (ulong)*(uint *)((long)plVar11 + 0x14) * 8);
      puVar2 = puVar6;
    }
    else {
      puVar6 = (ulong *)(plVar11[1] + (ulong)*(uint *)(plVar11 + 2) * 8);
      puVar2 = puVar6;
    }
  }
LAB_008dd9d0:
  if (puVar2 != puVar6) {
    *puVar6 = 0xfffffffffffffffe;
    *(int *)(plVar11 + 3) = (int)plVar11[3] + 1;
  }
  puVar10 = *(uint **)(param_1 + 0x20);
  if (puVar10 == (uint *)0x0) {
    return;
  }
  puVar5 = puVar10 + 2;
  if ((*puVar10 & 1) == 0) {
    puVar5 = *(uint **)(puVar10 + 2);
    if (puVar10[4] != 0) {
      uVar3 = puVar10[4] - 1;
      goto LAB_008ddab8;
    }
    uVar1 = (ulong)*puVar10;
    uVar3 = 0;
    puVar6 = (ulong *)0x0;
    iVar9 = (*puVar10 >> 1) + 1;
LAB_008dda24:
    uVar4 = uVar3 * 3;
  }
  else {
    uVar3 = 0xf;
LAB_008ddab8:
    uVar1 = (ulong)(uVar3 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
    puVar6 = (ulong *)(puVar5 + uVar1 * 2);
    uVar7 = *(ulong *)(puVar5 + uVar1 * 2);
    if (local_10 == uVar7) {
      return;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      puVar2 = puVar6;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar9 & uVar3);
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar2;
        }
        uVar7 = *(ulong *)(puVar5 + uVar1 * 2);
        iVar9 = iVar9 + 1;
        puVar2 = (ulong *)(puVar5 + uVar1 * 2);
        if (local_10 == uVar7) {
          return;
        }
      } while (uVar7 != 0xfffffffffffffff8);
      puVar6 = puVar8;
      if (puVar8 == (ulong *)0x0) {
        puVar6 = puVar2;
      }
    }
    uVar1 = (ulong)*puVar10;
    iVar9 = (*puVar10 >> 1) + 1;
    if ((*puVar10 & 1) == 0) {
      uVar3 = puVar10[4];
      goto LAB_008dda24;
    }
    uVar4 = 0x30;
    uVar3 = 0x10;
  }
  if ((uint)(iVar9 * 4) < uVar4) {
    if (uVar3 >> 3 < (uVar3 - puVar10[1]) - iVar9) goto LAB_008dda4c;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_008b2a38(puVar10,uVar3);
  FUN_0087abdc(puVar10,&local_10,&local_8);
  uVar1 = (ulong)*puVar10;
  puVar6 = local_8;
LAB_008dda4c:
  *puVar10 = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
  if (*puVar6 != 0xfffffffffffffff8) {
    puVar10[1] = puVar10[1] - 1;
  }
  *puVar6 = local_10;
  uVar3 = puVar10[0x24];
  if (puVar10[0x25] <= uVar3) {
    FUN_00ffe354(puVar10 + 0x22,puVar10 + 0x26,0,8);
    uVar3 = puVar10[0x24];
  }
  *(ulong *)(*(long *)(puVar10 + 0x22) + (ulong)uVar3 * 8) = local_10;
  puVar10[0x24] = puVar10[0x24] + 1;
  return;
}

