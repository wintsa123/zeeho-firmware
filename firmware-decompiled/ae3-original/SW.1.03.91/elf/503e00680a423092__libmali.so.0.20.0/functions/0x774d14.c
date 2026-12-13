// 功能：功能未能确认；可见将 6 写入 lVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00774d14
// address: 0x774d14
// body: available
// range: 0x774d14-0x774fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00774d14(undefined8 *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long local_58;
  undefined **local_50;
  long local_48 [4];
  undefined **local_28;
  long local_20 [4];
  
  uVar3 = param_2 - 1U | param_2 - 1U >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar2 = *(uint *)(param_1 + 2);
  puVar9 = (undefined8 *)*param_1;
  uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar3;
  pvVar4 = operator_new((ulong)uVar3 << 6);
  *param_1 = pvVar4;
  if (puVar9 == (undefined8 *)0x0) {
    FUN_00670af4(param_1);
    return;
  }
  FUN_00670af4(param_1);
  local_48[0] = 2;
  local_48[1] = 0;
  local_48[2] = -8;
  local_50 = &PTR_LAB_0139fd10;
  local_48[3] = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -0x10;
  local_28 = &PTR_LAB_0139fd10;
  local_20[3] = 0;
  if (puVar9 != puVar9 + (ulong)uVar2 * 8) {
    puVar8 = puVar9;
    do {
      lVar6 = local_48[2];
      if ((puVar8[3] != local_48[2]) && (lVar6 = local_20[2], puVar8[3] != local_20[2])) {
        FUN_007733a0(param_1,puVar8,&local_58);
        lVar6 = local_58;
        lVar5 = puVar8[3];
        lVar7 = *(long *)(local_58 + 0x18);
        if (lVar7 != lVar5) {
          lVar1 = local_58 + 8;
          if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
            FUN_00f0f6e0(lVar1);
            lVar5 = puVar8[3];
          }
          *(long *)(lVar6 + 0x18) = lVar5;
          if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
            FUN_00f0e9ec(lVar1,puVar8[1] & 0xfffffffffffffff8);
          }
        }
        *(undefined8 *)(lVar6 + 0x20) = puVar8[4];
        *(undefined8 *)(lVar6 + 0x28) = 6;
        *(undefined8 *)(lVar6 + 0x30) = 0;
        lVar5 = puVar8[7];
        *(long *)(lVar6 + 0x38) = lVar5;
        if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
          FUN_00f0e9ec((undefined8 *)(lVar6 + 0x28),puVar8[5] & 0xfffffffffffffff8);
        }
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        lVar6 = puVar8[7];
        if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
          FUN_00f0f6e0(puVar8 + 5);
        }
        lVar6 = puVar8[3];
      }
      *puVar8 = &PTR_LAB_01395280;
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0f6e0(puVar8 + 1);
      }
      puVar8 = puVar8 + 8;
    } while (puVar9 + (ulong)uVar2 * 8 != puVar8);
  }
  local_28 = &PTR_LAB_01395280;
  FUN_0066f890(local_20);
  local_50 = &PTR_LAB_01395280;
  FUN_0066f890(local_48);
  operator_delete(puVar9);
  return;
}

