// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00974d84
// address: 0x974d84
// body: available
// range: 0x974d84-0x975103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00974d84(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
  uint *puVar8;
  long lVar9;
  undefined8 **ppuVar10;
  uint *puVar11;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48 [9];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar6 = param_1[4];
    puVar11 = *(uint **)(param_1 + 2);
    uVar2 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar2;
    puVar5 = puVar11 + (ulong)uVar6 * 6;
    puVar8 = puVar11;
joined_r0x00974f44:
    if (uVar2 == 0) {
      lVar9 = (ulong)uVar6 * 0x18;
    }
    else {
      puVar8 = param_1 + 2;
      lVar9 = 0x60;
    }
    puVar1 = (uint *)((long)puVar8 + lVar9);
    for (; puVar8 != puVar1; puVar8 = puVar8 + 6) {
      if (puVar8 != (uint *)0x0) {
        puVar8[0] = 0xfffffff8;
        puVar8[1] = 0xffffffff;
        puVar8[2] = 0xfffffff8;
        puVar8[3] = 0xffffffff;
      }
    }
    for (puVar8 = puVar11; puVar5 != puVar8; puVar8 = puVar8 + 6) {
      while (*(long *)puVar8 == -8) {
        if (*(long *)(puVar8 + 2) != -8) goto LAB_00974f94;
        puVar8 = puVar8 + 6;
        if (puVar5 == puVar8) goto LAB_00975004;
      }
      if ((*(long *)puVar8 != -0x10) || (*(long *)(puVar8 + 2) != -0x10)) {
LAB_00974f94:
        FUN_0096bb7c(param_1,puVar8,&local_60);
        *local_60 = *(undefined8 *)puVar8;
        local_60[1] = *(undefined8 *)(puVar8 + 2);
        local_60[2] = *(undefined8 *)(puVar8 + 4);
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      }
    }
LAB_00975004:
    operator_delete(puVar11);
    return;
  }
  uVar2 = param_2 - 1 | param_2 - 1 >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  if ((*param_1 & 1) == 0) {
    puVar11 = *(uint **)(param_1 + 2);
    uVar4 = param_1[4];
    puVar8 = operator_new((ulong)uVar6 * 0x18);
    param_1[4] = uVar6;
    *(uint **)(param_1 + 2) = puVar8;
    uVar2 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar2;
    puVar5 = puVar11 + (ulong)uVar4 * 6;
    goto joined_r0x00974f44;
  }
  puVar8 = param_1 + 0x1a;
  if (puVar8 == param_1 + 2) {
    ppuVar10 = &local_60;
    goto LAB_00974ec8;
  }
  if (*(long *)(param_1 + 2) == -8) {
    if (*(long *)(param_1 + 4) == -8) goto LAB_009750b8;
LAB_00974df0:
    local_60 = *(undefined8 **)(param_1 + 2);
    uStack_58 = *(undefined8 *)(param_1 + 4);
    local_50 = *(undefined8 *)(param_1 + 6);
    ppuVar10 = local_48;
  }
  else {
    if ((*(long *)(param_1 + 2) != -0x10) || (*(long *)(param_1 + 4) != -0x10)) goto LAB_00974df0;
LAB_009750b8:
    ppuVar10 = &local_60;
  }
  if (puVar8 == param_1 + 8) goto LAB_00974ec8;
  if (*(long *)(param_1 + 8) == -8) {
    if (*(long *)(param_1 + 10) != -8) goto LAB_00974e28;
  }
  else if ((*(long *)(param_1 + 8) != -0x10) || (*(long *)(param_1 + 10) != -0x10)) {
LAB_00974e28:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar3 = *(undefined8 **)(param_1 + 10);
      *ppuVar10 = *(undefined8 **)(param_1 + 8);
      ppuVar10[1] = puVar3;
    }
    if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff0) {
      ppuVar10[2] = *(undefined8 **)(param_1 + 0xc);
    }
    ppuVar10 = ppuVar10 + 3;
  }
  if (puVar8 == param_1 + 0xe) goto LAB_00974ec8;
  if (*(long *)(param_1 + 0xe) == -8) {
    if (*(long *)(param_1 + 0x10) != -8) goto LAB_00974e68;
  }
  else if ((*(long *)(param_1 + 0xe) != -0x10) || (*(long *)(param_1 + 0x10) != -0x10)) {
LAB_00974e68:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar3 = *(undefined8 **)(param_1 + 0x10);
      *ppuVar10 = *(undefined8 **)(param_1 + 0xe);
      ppuVar10[1] = puVar3;
    }
    if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff0) {
      ppuVar10[2] = *(undefined8 **)(param_1 + 0x12);
    }
    ppuVar10 = ppuVar10 + 3;
  }
  if (puVar8 != param_1 + 0x14) {
    if (*(long *)(param_1 + 0x14) == -8) {
      if (*(long *)(param_1 + 0x16) == -8) goto LAB_00974ec8;
    }
    else if ((*(long *)(param_1 + 0x14) == -0x10) && (*(long *)(param_1 + 0x16) == -0x10))
    goto LAB_00974ec8;
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar3 = *(undefined8 **)(param_1 + 0x16);
      *ppuVar10 = *(undefined8 **)(param_1 + 0x14);
      ppuVar10[1] = puVar3;
    }
    if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff0) {
      ppuVar10[2] = *(undefined8 **)(param_1 + 0x18);
    }
    ppuVar10 = ppuVar10 + 3;
  }
LAB_00974ec8:
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  pvVar7 = operator_new((ulong)uVar6 * 0x18);
  param_1[4] = uVar6;
  *(void **)(param_1 + 2) = pvVar7;
  FUN_00974c6c(param_1,&local_60,ppuVar10);
  return;
}

