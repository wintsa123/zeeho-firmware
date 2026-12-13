// 功能：功能未能确认；通过 lVar4 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b24ebc
// address: 0xb24ebc
// body: available
// range: 0xb24ebc-0xb24fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b24ebc(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
    uVar3 = *(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 7 & 1;
  }
  else {
    bVar1 = FUN_00a59d64(param_2,0x80,1);
    uVar3 = (ulong)bVar1;
  }
  if (((int)uVar3 == 0) && (uVar3 = 1, 3 < (ushort)(**(short **)(param_2 + 0x18) - 2U))) {
    lVar6 = 0;
    lVar4 = **(long **)(param_4 + 0x10);
    if (*(code **)(lVar4 + 0x38) != (code *)&LAB_005c4100) {
      lVar6 = (**(code **)(lVar4 + 0x38))();
      lVar4 = **(long **)(param_4 + 0x10);
    }
    uVar5 = 0;
    if (*(code **)(lVar4 + 0x70) != (code *)&LAB_005bb30c) {
      uVar5 = (**(code **)(lVar4 + 0x70))();
    }
    iVar2 = FUN_00a5a740(param_2,*(undefined4 *)(lVar6 + 0x68),0,1,uVar5);
    uVar3 = (ulong)(iVar2 != -1);
  }
  return uVar3;
}

