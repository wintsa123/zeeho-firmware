// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009c700c
// address: 0x9c700c
// body: available
// range: 0x9c700c-0x9c747b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c700c(uint *param_1,uint param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  uint *puVar11;
  undefined8 *local_80 [16];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar9 = (ulong)param_1[4];
    puVar11 = *(uint **)(param_1 + 2);
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
    puVar4 = puVar11 + uVar9 * 4;
    puVar7 = puVar11;
joined_r0x009c724c:
    if (uVar5 == 0) {
      lVar8 = uVar9 << 4;
    }
    else {
      puVar7 = param_1 + 2;
      lVar8 = 0x80;
    }
    puVar1 = (uint *)((long)puVar7 + lVar8);
    for (; puVar7 != puVar1; puVar7 = puVar7 + 4) {
      if (puVar7 != (uint *)0x0) {
        puVar7[0] = 0xfffffff8;
        puVar7[1] = 0xffffffff;
        puVar7[2] = 0xfffffff8;
        puVar7[3] = 0xffffffff;
      }
    }
    for (puVar7 = puVar11; puVar4 != puVar7; puVar7 = puVar7 + 4) {
      while (*(long *)puVar7 == -8) {
        if (*(long *)(puVar7 + 2) != -8) goto LAB_009c729c;
        puVar7 = puVar7 + 4;
        if (puVar4 == puVar7) goto LAB_009c7304;
      }
      if ((*(long *)puVar7 != -0x10) || (*(long *)(puVar7 + 2) != -0x10)) {
LAB_009c729c:
        FUN_009c0580(param_1,puVar7,local_80);
        *local_80[0] = *(undefined8 *)puVar7;
        local_80[0][1] = *(undefined8 *)(puVar7 + 2);
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      }
    }
LAB_009c7304:
    operator_delete(puVar11);
    return;
  }
  uVar5 = param_2 - 1 | param_2 - 1 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  uVar9 = (ulong)uVar5;
  if ((*param_1 & 1) == 0) {
    puVar11 = *(uint **)(param_1 + 2);
    uVar3 = param_1[4];
    puVar7 = operator_new(uVar9 << 4);
    param_1[4] = uVar5;
    *(uint **)(param_1 + 2) = puVar7;
    puVar4 = puVar11 + (ulong)uVar3 * 4;
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
    goto joined_r0x009c724c;
  }
  puVar7 = param_1 + 0x22;
  if (puVar7 == param_1 + 2) {
    ppuVar10 = local_80;
    goto LAB_009c71d8;
  }
  if (*(long *)(param_1 + 2) == -8) {
    if (*(long *)(param_1 + 4) == -8) goto LAB_009c7454;
LAB_009c7078:
    local_80[0] = *(undefined8 **)(param_1 + 2);
    local_80[1] = *(undefined8 **)(param_1 + 4);
    ppuVar10 = local_80 + 2;
  }
  else {
    if ((*(long *)(param_1 + 2) != -0x10) || (*(long *)(param_1 + 4) != -0x10)) goto LAB_009c7078;
LAB_009c7454:
    ppuVar10 = local_80;
  }
  if (puVar7 == param_1 + 6) goto LAB_009c71d8;
  if (*(long *)(param_1 + 6) == -8) {
    if (*(long *)(param_1 + 8) != -8) goto LAB_009c70a8;
  }
  else if ((*(long *)(param_1 + 6) != -0x10) || (*(long *)(param_1 + 8) != -0x10)) {
LAB_009c70a8:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 8);
      *ppuVar10 = *(undefined8 **)(param_1 + 6);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 == param_1 + 10) goto LAB_009c71d8;
  if (*(long *)(param_1 + 10) == -8) {
    if (*(long *)(param_1 + 0xc) != -8) goto LAB_009c70d8;
  }
  else if ((*(long *)(param_1 + 10) != -0x10) || (*(long *)(param_1 + 0xc) != -0x10)) {
LAB_009c70d8:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0xc);
      *ppuVar10 = *(undefined8 **)(param_1 + 10);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 == param_1 + 0xe) goto LAB_009c71d8;
  if (*(long *)(param_1 + 0xe) == -8) {
    if (*(long *)(param_1 + 0x10) != -8) goto LAB_009c7108;
  }
  else if ((*(long *)(param_1 + 0xe) != -0x10) || (*(long *)(param_1 + 0x10) != -0x10)) {
LAB_009c7108:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x10);
      *ppuVar10 = *(undefined8 **)(param_1 + 0xe);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 == param_1 + 0x12) goto LAB_009c71d8;
  if (*(long *)(param_1 + 0x12) == -8) {
    if (*(long *)(param_1 + 0x14) != -8) goto LAB_009c7138;
  }
  else if ((*(long *)(param_1 + 0x12) != -0x10) || (*(long *)(param_1 + 0x14) != -0x10)) {
LAB_009c7138:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x14);
      *ppuVar10 = *(undefined8 **)(param_1 + 0x12);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 == param_1 + 0x16) goto LAB_009c71d8;
  if (*(long *)(param_1 + 0x16) == -8) {
    if (*(long *)(param_1 + 0x18) != -8) goto LAB_009c7168;
  }
  else if ((*(long *)(param_1 + 0x16) != -0x10) || (*(long *)(param_1 + 0x18) != -0x10)) {
LAB_009c7168:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      *ppuVar10 = *(undefined8 **)(param_1 + 0x16);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 == param_1 + 0x1a) goto LAB_009c71d8;
  if (*(long *)(param_1 + 0x1a) == -8) {
    if (*(long *)(param_1 + 0x1c) != -8) goto LAB_009c7198;
  }
  else if ((*(long *)(param_1 + 0x1a) != -0x10) || (*(long *)(param_1 + 0x1c) != -0x10)) {
LAB_009c7198:
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x1c);
      *ppuVar10 = *(undefined8 **)(param_1 + 0x1a);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
  if (puVar7 != param_1 + 0x1e) {
    if (*(long *)(param_1 + 0x1e) == -8) {
      if (*(long *)(param_1 + 0x20) == -8) goto LAB_009c71d8;
    }
    else if ((*(long *)(param_1 + 0x1e) == -0x10) && (*(long *)(param_1 + 0x20) == -0x10))
    goto LAB_009c71d8;
    if (ppuVar10 != (undefined8 **)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x20);
      *ppuVar10 = *(undefined8 **)(param_1 + 0x1e);
      ppuVar10[1] = puVar2;
    }
    ppuVar10 = ppuVar10 + 2;
  }
LAB_009c71d8:
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  pvVar6 = operator_new(uVar9 << 4);
  param_1[4] = uVar5;
  *(void **)(param_1 + 2) = pvVar6;
  FUN_009c6f00(param_1,local_80,ppuVar10);
  return;
}

