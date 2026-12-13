// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00965b3c
// address: 0x965b3c
// body: available
// range: 0x965b3c-0x965d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00965b3c(long param_1,long param_2,ulong param_3,undefined4 param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auStack_30 [8];
  ulong local_28;
  undefined1 auStack_18 [8];
  ulong local_10;
  
  lVar6 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar6) {
    lVar8 = param_2;
    do {
      lVar5 = (lVar8 + 1) * 2;
      lVar4 = (lVar8 + 1) * 0x20;
      puVar7 = (undefined8 *)(param_1 + lVar4);
      FUN_00ea56c4(auStack_18,*(undefined8 *)(puVar7[1] + 0x18),*(undefined8 *)(puVar7[1] + 0x20));
      uVar3 = local_10;
      lVar4 = *(long *)(param_1 + lVar4 + -8);
      FUN_00ea56c4(auStack_30,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
      puVar1 = (undefined8 *)(param_1 + lVar8 * 0x10);
      if (uVar3 < local_28) {
        lVar5 = lVar5 + -1;
        puVar7 = (undefined8 *)(param_1 + lVar5 * 0x10);
      }
      uVar2 = puVar7[1];
      *puVar1 = *puVar7;
      puVar1[1] = uVar2;
      lVar8 = lVar5;
    } while (lVar5 < lVar6);
    if ((param_3 & 1) == 0) goto LAB_00965bfc;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar7 = (undefined8 *)(param_1 + param_2 * 0x10);
      goto LAB_00965c1c;
    }
    puVar7 = (undefined8 *)(param_1 + param_2 * 0x10);
    lVar5 = param_2;
LAB_00965bfc:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar6 = lVar5 + 1;
      lVar5 = lVar6 * 2 + -1;
      lVar6 = param_1 + lVar6 * 0x20;
      uVar2 = *(undefined8 *)(lVar6 + -8);
      *puVar7 = *(undefined8 *)(lVar6 + -0x10);
      puVar7[1] = uVar2;
      puVar7 = (undefined8 *)(param_1 + lVar5 * 0x10);
    }
  }
  if (param_2 < lVar5) {
    while( true ) {
      lVar6 = (lVar5 + -1) / 2;
      puVar7 = (undefined8 *)(param_1 + lVar6 * 0x10);
      FUN_00ea56c4(auStack_18,*(undefined8 *)(puVar7[1] + 0x18),*(undefined8 *)(puVar7[1] + 0x20));
      uVar3 = local_10;
      FUN_00ea56c4(auStack_30,*(undefined8 *)(param_5 + 0x18),*(undefined8 *)(param_5 + 0x20));
      puVar1 = (undefined8 *)(param_1 + lVar5 * 0x10);
      if (local_28 <= uVar3) break;
      uVar2 = puVar7[1];
      *puVar1 = *puVar7;
      puVar1[1] = uVar2;
      if (lVar6 <= param_2) goto LAB_00965c1c;
      lVar5 = lVar6;
    }
    puVar7 = puVar1;
  }
LAB_00965c1c:
  *(undefined4 *)puVar7 = param_4;
  puVar7[1] = param_5;
  return;
}

