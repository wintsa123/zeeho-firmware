// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d4777c
// address: 0xd4777c
// body: available
// range: 0xd4777c-0xd47987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4777c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 local_2c0 [88];
  
  if (param_2 < 8) {
    if ((*param_1 & 1) == 0) {
      pvVar12 = *(void **)(param_1 + 8);
      uVar14 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_00d478a8;
    }
  }
  else {
    uVar14 = param_2 - 1 | param_2 - 1 >> 1;
    uVar14 = uVar14 | uVar14 >> 2;
    uVar14 = uVar14 | uVar14 >> 4;
    uVar14 = uVar14 | uVar14 >> 8;
    uVar11 = (uVar14 | uVar14 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar12 = *(void **)(param_1 + 8);
      uVar14 = *(uint *)(param_1 + 0x10);
      pvVar13 = operator_new((ulong)uVar11 * 0x58);
      *(uint *)(param_1 + 0x10) = uVar11;
      *(void **)(param_1 + 8) = pvVar13;
LAB_00d478a8:
      FUN_00d47620(param_1,pvVar12,(void *)((long)pvVar12 + (ulong)uVar14 * 0x58));
      operator_delete(pvVar12);
      return;
    }
    puVar15 = local_2c0;
    for (pbVar1 = param_1 + 8; param_1 + 0x2c8 != pbVar1; pbVar1 = pbVar1 + 0x58) {
      if (*(long *)pbVar1 == -8) {
        if ((((*(long *)(pbVar1 + 8) == -2) && (*(long *)(pbVar1 + 0x10) == 0)) &&
            (*(long *)(pbVar1 + 0x18) == 0)) &&
           (((*(long *)(pbVar1 + 0x20) == 0 && (*(long *)(pbVar1 + 0x28) == -8)) &&
            (*(long *)(pbVar1 + 0x30) == -2)))) goto LAB_00d47938;
LAB_00d47800:
        if (puVar15 != (undefined8 *)0x0) {
          uVar6 = *(undefined8 *)(pbVar1 + 8);
          uVar2 = *(undefined8 *)(pbVar1 + 0x10);
          uVar7 = *(undefined8 *)(pbVar1 + 0x18);
          uVar3 = *(undefined8 *)(pbVar1 + 0x20);
          uVar8 = *(undefined8 *)(pbVar1 + 0x28);
          uVar4 = *(undefined8 *)(pbVar1 + 0x30);
          uVar9 = *(undefined8 *)(pbVar1 + 0x38);
          uVar5 = *(undefined8 *)(pbVar1 + 0x40);
          uVar10 = *(undefined8 *)(pbVar1 + 0x48);
          *puVar15 = *(undefined8 *)pbVar1;
          puVar15[1] = uVar6;
          puVar15[2] = uVar2;
          puVar15[3] = uVar7;
          puVar15[4] = uVar3;
          puVar15[5] = uVar8;
          puVar15[6] = uVar4;
          puVar15[7] = uVar9;
          puVar15[8] = uVar5;
          puVar15[9] = uVar10;
        }
        if (puVar15 != (undefined8 *)0xffffffffffffffb0) {
          *(byte *)(puVar15 + 10) = pbVar1[0x50];
        }
        puVar15 = puVar15 + 0xb;
      }
      else {
        if (((*(long *)pbVar1 != -0x10) || (*(long *)(pbVar1 + 8) != -3)) ||
           ((*(long *)(pbVar1 + 0x10) != 0 ||
            ((((*(long *)(pbVar1 + 0x18) != 0 || (*(long *)(pbVar1 + 0x20) != 0)) ||
              (*(long *)(pbVar1 + 0x28) != -0x10)) || (*(long *)(pbVar1 + 0x30) != -3))))))
        goto LAB_00d47800;
LAB_00d47938:
        if (((*(long *)(pbVar1 + 0x38) != 0) || (*(long *)(pbVar1 + 0x40) != 0)) ||
           (*(long *)(pbVar1 + 0x48) != 0)) goto LAB_00d47800;
      }
    }
    *param_1 = *param_1 & 0xfe;
    pvVar12 = operator_new((ulong)uVar11 * 0x58);
    *(uint *)(param_1 + 0x10) = uVar11;
    *(void **)(param_1 + 8) = pvVar12;
    FUN_00d47620(param_1,local_2c0,puVar15);
  }
  return;
}

