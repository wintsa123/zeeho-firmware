// 功能：功能未能确认；检查条件 param_3 == 2。
// rea decompile_all
// name: FUN_0093fe80
// address: 0x93fe80
// body: available
// range: 0x93fe80-0x94004b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093fe80(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 local_50 [80];
  
  local_60 = local_50;
  puVar7 = *(undefined8 **)(param_2 + 0x20);
  local_58 = 0;
  puVar1 = puVar7 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  local_54 = 5;
  lVar8 = ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
  if (lVar8 < 6) {
    lVar5 = 0;
  }
  else {
    FUN_00ffe354(&local_60,local_60,lVar8,0x10);
    lVar5 = (ulong)local_58 << 4;
  }
  puVar4 = local_60;
  puVar2 = (undefined8 *)(local_60 + lVar5);
  for (; puVar7 != puVar1; puVar7 = puVar7 + 5) {
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar3;
    }
    puVar2 = puVar2 + 2;
  }
  local_58 = local_58 + (int)lVar8;
  if (param_3 == 2) {
    lVar5 = *(long *)(param_2 + 0x20);
    lVar8 = (ulong)*(uint *)(lVar5 + 0x30) * 0x10;
    lVar6 = *(long *)(*(long *)(lVar5 + 0x28) + 0x28);
    auVar10 = FUN_008f0184(param_1,*(undefined8 *)(lVar5 + 0x50),*(undefined8 *)(lVar5 + 0x58),
                           *(undefined1 *)(lVar6 + lVar8),*(undefined8 *)(lVar6 + lVar8 + 8));
    *(undefined1 (*) [12])(puVar4 + 0x20) = auVar10;
  }
  else if (param_3 == 4) {
    auVar10 = FUN_0093b8d4(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0xa0),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0xa8));
    *(undefined1 (*) [12])(puVar4 + 0x40) = auVar10;
  }
  else {
    lVar8 = (ulong)param_3 * 0x10;
    puVar7 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28);
    auVar10 = FUN_0093b584(param_1,*puVar7,puVar7[1]);
    *(long *)(puVar4 + lVar8) = auVar10._0_8_;
    *(int *)(puVar4 + lVar8 + 8) = auVar10._8_4_;
  }
  auVar9._0_8_ = FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_60,local_58);
  if (local_60 != local_50) {
    free(local_60);
  }
  auVar9._8_8_ = 0;
  return auVar9;
}

