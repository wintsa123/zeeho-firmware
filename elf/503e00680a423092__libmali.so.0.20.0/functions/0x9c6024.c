// 功能：功能未能确认；可见将 6 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_009c6024
// address: 0x9c6024
// body: available
// range: 0x9c6024-0x9c6237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c6024(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long local_58;
  undefined **local_50;
  long local_48 [4];
  undefined **local_28;
  long local_20 [4];
  
  uVar2 = param_2 - 1U | param_2 - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar1 = *(uint *)(param_1 + 2);
  puVar8 = (undefined8 *)*param_1;
  uVar2 = (uVar2 | uVar2 >> 0x10) + 1;
  if (uVar2 < 0x40) {
    uVar2 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar2;
  pvVar3 = operator_new((ulong)uVar2 << 6);
  *param_1 = pvVar3;
  if (puVar8 == (undefined8 *)0x0) {
    FUN_009bf8dc(param_1);
    return;
  }
  FUN_009bf8dc(param_1);
  local_48[0] = 2;
  local_48[1] = 0;
  local_48[2] = -8;
  local_50 = &PTR_LAB_013a5ac0;
  local_48[3] = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -0x10;
  local_28 = &PTR_LAB_013a5ac0;
  local_20[3] = 0;
  if (puVar8 != puVar8 + (ulong)uVar1 * 8) {
    puVar7 = puVar8 + 1;
    puVar6 = puVar8;
    do {
      lVar4 = puVar6[3];
      if ((lVar4 != local_48[2]) && (lVar4 != local_20[2])) {
        FUN_009c0b14(param_1,puVar6,&local_58);
        lVar4 = local_58;
        FUN_00770df4(local_58 + 8,puVar7);
        *(undefined8 *)(lVar4 + 0x20) = puVar6[4];
        *(undefined8 *)(lVar4 + 0x28) = 6;
        *(undefined8 *)(lVar4 + 0x30) = 0;
        lVar5 = puVar6[7];
        *(long *)(lVar4 + 0x38) = lVar5;
        if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
          FUN_00f0e9ec((undefined8 *)(lVar4 + 0x28),puVar6[5] & 0xfffffffffffffff8);
        }
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        FUN_0066f890(puVar6 + 5);
        lVar4 = puVar6[3];
      }
      *puVar6 = &PTR_LAB_01395280;
      if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
        FUN_00f0f6e0(puVar7);
      }
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
    } while (puVar8 + (ulong)uVar1 * 8 != puVar6);
  }
  local_28 = &PTR_LAB_01395280;
  FUN_0066f890(local_20);
  local_50 = &PTR_LAB_01395280;
  FUN_0066f890(local_48);
  operator_delete(puVar8);
  return;
}

