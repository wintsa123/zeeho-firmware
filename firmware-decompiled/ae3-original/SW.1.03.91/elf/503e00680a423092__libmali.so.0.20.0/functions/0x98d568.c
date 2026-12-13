// 功能：功能未能确认；通过 *plVar3 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098d568
// address: 0x98d568
// body: available
// range: 0x98d568-0x98d63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098d568(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined1 **local_68 [2];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  local_44 = 0x3c;
  local_58 = 3;
  local_48 = 0;
  local_57 = 1;
  local_68[0] = (undefined1 **)0x12912d0;
  uVar1 = FUN_009507a4(*(undefined8 *)(param_1 + 8));
  FUN_00eecd80(&local_50,local_68,uVar1);
  local_58 = 6;
  local_57 = 1;
  local_68[0] = &local_50;
  lVar2 = FUN_00f6c7c8(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),local_68);
  if (lVar2 != 0) {
    uVar1 = FUN_00952020(*(undefined8 *)(param_1 + 8),"__cpp_exception",0xf);
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar3 + 0xb0))(plVar3,uVar1,0);
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return;
}

