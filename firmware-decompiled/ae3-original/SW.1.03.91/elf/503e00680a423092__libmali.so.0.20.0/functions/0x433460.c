// 功能：功能未能确认；可见返回表达式 lVar2 != 0。
// rea decompile_all
// name: FUN_00433460
// address: 0x433460
// body: available
// range: 0x433460-0x433563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00433460(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  
  puVar5 = (&PTR_LAB_01356ea0)[param_3 & 0xffffffff];
  lVar2 = FUN_0050aee0(param_1,puVar5,5);
  if (lVar2 == 0) {
    return true;
  }
  uVar3 = FUN_0050aee0(param_1,puVar5,1);
  uVar1 = FUN_004c1ca0(param_1,2,1);
  lVar2 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar3);
  if (lVar2 != 0) {
    lVar4 = FUN_004c0fc0(param_1,param_2,0xff,0x10202,1,param_4);
    if (lVar4 != 0) {
      lVar2 = FUN_004c1260(param_1,param_2,0x106,0x10202,lVar2,param_5,lVar4);
      return lVar2 != 0;
    }
  }
  return false;
}

