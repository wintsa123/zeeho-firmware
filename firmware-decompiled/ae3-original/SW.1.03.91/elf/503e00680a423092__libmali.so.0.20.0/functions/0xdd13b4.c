// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd13b4
// address: 0xdd13b4
// body: available
// range: 0xdd13b4-0xdd1633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd13b4(byte *param_1,uint param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_48 [9];
  
  if (param_2 < 4) {
    if ((*param_1 & 1) != 0) {
      return;
    }
    pvVar4 = *(void **)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0x10);
    *param_1 = *param_1 | 1;
LAB_00dd1550:
    FUN_00dd129c(param_1,pvVar4,(void *)((long)pvVar4 + (ulong)uVar6 * 0x18));
    operator_delete(pvVar4);
    return;
  }
  uVar6 = param_2 - 1 | param_2 - 1 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar3 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  if ((*param_1 & 1) == 0) {
    pvVar4 = *(void **)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0x10);
    pvVar5 = operator_new((ulong)uVar3 * 0x18);
    *(uint *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = pvVar5;
    goto LAB_00dd1550;
  }
  pbVar1 = param_1 + 0x68;
  if (pbVar1 == param_1 + 8) {
    puVar7 = &local_60;
    goto LAB_00dd14f8;
  }
  if (*(long *)(param_1 + 8) == -8) {
    if (*(long *)(param_1 + 0x10) == -8) goto LAB_00dd15e8;
LAB_00dd1420:
    local_60 = *(undefined8 *)(param_1 + 8);
    uStack_58 = *(undefined8 *)(param_1 + 0x10);
    local_50 = *(undefined4 *)(param_1 + 0x18);
    puVar7 = local_48;
  }
  else {
    if ((*(long *)(param_1 + 8) != -0x10) || (*(long *)(param_1 + 0x10) != -0x10))
    goto LAB_00dd1420;
LAB_00dd15e8:
    puVar7 = &local_60;
  }
  if (pbVar1 == param_1 + 0x20) goto LAB_00dd14f8;
  if (*(long *)(param_1 + 0x20) == -8) {
    if (*(long *)(param_1 + 0x28) != -8) goto LAB_00dd1458;
  }
  else if ((*(long *)(param_1 + 0x20) != -0x10) || (*(long *)(param_1 + 0x28) != -0x10)) {
LAB_00dd1458:
    if (puVar7 != (undefined8 *)0x0) {
      uVar2 = *(undefined8 *)(param_1 + 0x28);
      *puVar7 = *(undefined8 *)(param_1 + 0x20);
      puVar7[1] = uVar2;
    }
    if (puVar7 != (undefined8 *)&DAT_fffffffffffffff0) {
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_1 + 0x30);
    }
    puVar7 = puVar7 + 3;
  }
  if (pbVar1 == param_1 + 0x38) goto LAB_00dd14f8;
  if (*(long *)(param_1 + 0x38) == -8) {
    if (*(long *)(param_1 + 0x40) != -8) goto LAB_00dd1498;
  }
  else if ((*(long *)(param_1 + 0x38) != -0x10) || (*(long *)(param_1 + 0x40) != -0x10)) {
LAB_00dd1498:
    if (puVar7 != (undefined8 *)0x0) {
      uVar2 = *(undefined8 *)(param_1 + 0x40);
      *puVar7 = *(undefined8 *)(param_1 + 0x38);
      puVar7[1] = uVar2;
    }
    if (puVar7 != (undefined8 *)&DAT_fffffffffffffff0) {
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_1 + 0x48);
    }
    puVar7 = puVar7 + 3;
  }
  if (pbVar1 != param_1 + 0x50) {
    if (*(long *)(param_1 + 0x50) == -8) {
      if (*(long *)(param_1 + 0x58) == -8) goto LAB_00dd14f8;
    }
    else if ((*(long *)(param_1 + 0x50) == -0x10) && (*(long *)(param_1 + 0x58) == -0x10))
    goto LAB_00dd14f8;
    if (puVar7 != (undefined8 *)0x0) {
      uVar2 = *(undefined8 *)(param_1 + 0x58);
      *puVar7 = *(undefined8 *)(param_1 + 0x50);
      puVar7[1] = uVar2;
    }
    if (puVar7 != (undefined8 *)&DAT_fffffffffffffff0) {
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_1 + 0x60);
    }
    puVar7 = puVar7 + 3;
  }
LAB_00dd14f8:
  *param_1 = *param_1 & 0xfe;
  pvVar4 = operator_new((ulong)uVar3 * 0x18);
  *(uint *)(param_1 + 0x10) = uVar3;
  *(void **)(param_1 + 8) = pvVar4;
  FUN_00dd129c(param_1,&local_60,puVar7);
  return;
}

