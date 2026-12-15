// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00850ad8。
// rea decompile_all
// name: FUN_008af4e8
// address: 0x8af4e8
// body: available
// range: 0x8af4e8-0x8af64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008af4e8(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_28;
  undefined4 local_20;
  undefined8 *local_18;
  undefined4 local_10;
  undefined1 local_c;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_2 + 0x30);
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x20) != 0)) {
    bVar3 = true;
    bVar4 = false;
  }
  else {
    bVar4 = *(short *)(*(long *)(lVar5 + 0x10) + 0x18) == 0xd0;
    bVar3 = !bVar4;
  }
  puVar7 = *(undefined8 **)(param_2 + 0x20);
  local_28 = *(long *)(param_2 + 0x40);
  uVar2 = **(undefined1 **)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  uVar1 = *(undefined4 *)(puVar7[10] + 0x4c);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  local_8 = *param_1;
  local_10 = *(undefined4 *)(param_1 + 2);
  local_c = 0;
  local_18 = param_1;
  auVar9 = FUN_00850ad8(param_1[1],uVar2,uVar8,*puVar7,puVar7[1],puVar7[5],puVar7[6],uVar1,bVar3,
                        &local_18,&local_28);
  lVar5 = auVar9._0_8_;
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  if (lVar5 == 0) {
    return 0;
  }
  if ((bVar4) && (*(short *)(lVar5 + 0x18) != 0x97)) {
    lVar6 = FUN_008aefa8(param_1,lVar5,auVar9._8_8_);
    if (param_2 == lVar6) {
      return 0;
    }
    if (lVar6 != 0) {
      return lVar6;
    }
  }
  return lVar5;
}

