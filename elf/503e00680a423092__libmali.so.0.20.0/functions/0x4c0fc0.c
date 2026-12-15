// 功能：功能未能确认；函数体调用了 FUN_0050b4c0、FUN_004d1f80。
// rea decompile_all
// name: FUN_004c0fc0
// address: 0x4c0fc0
// body: available
// range: 0x4c0fc0-0x4c10a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c0fc0(long param_1,long param_2,ulong param_3,ulong param_4,ulong param_5,long param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long local_8;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar5 = (uint)param_5;
    iVar2 = FUN_0050b4c0(*(undefined4 *)(param_6 + 0x44));
    param_4 = param_4 & 0xffffffff;
    if (iVar2 == 9) {
      uVar5 = 1;
    }
    param_5 = (ulong)uVar5;
    param_3 = param_3 & 0xffffffff;
  }
  lVar3 = FUN_004d1f80(param_1,param_2,param_3,param_4,param_5,param_6);
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_004d54a0(param_1,lVar3);
  if (cVar1 != '\0') {
    FUN_004cfa80(lVar3,param_2);
    FUN_0053bac0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x420),param_2,&local_8);
    if ((local_8 != 0) &&
       (lVar4 = FUN_004c9c00(*(undefined8 *)(param_2 + 0x30),local_8,lVar3), lVar4 == 0)) {
      return 0;
    }
    iVar2 = FUN_0053bd20(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x420),param_2,lVar3);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return lVar3;
}

