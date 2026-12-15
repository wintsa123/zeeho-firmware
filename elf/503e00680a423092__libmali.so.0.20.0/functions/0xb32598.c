// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00b32598
// address: 0xb32598
// body: available
// range: 0xb32598-0xb32717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b32598(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  allocator aaStack_18 [8];
  undefined1 auStack_10 [8];
  long local_8;
  
  if (*(code **)(*param_1 + 0x160) != (code *)&LAB_005c53c8) {
    (**(code **)(*param_1 + 0x160))();
  }
  if (*(char *)((long)param_1 + 0x8b) == '\0') {
    pcVar4 = *(code **)(*param_1 + 0xd0);
  }
  else {
    puVar3 = operator_new(0x28);
    puVar3[1] = 0;
    puVar3[2] = &DAT_013f4f70;
    *(undefined4 *)(puVar3 + 3) = 4;
    puVar3[4] = 0;
    *puVar3 = &PTR_LAB_013a9010;
    FUN_00f01c30();
    FUN_00d73254();
    FUN_00b31c58(param_1,puVar3,1);
    pcVar4 = *(code **)(*param_1 + 0xd0);
  }
  if ((pcVar4 == (code *)&LAB_00b2fc80) || (cVar1 = (*pcVar4)(param_1), cVar1 == '\0')) {
    uVar2 = FUN_00b0d494();
    FUN_00b31c58(param_1,uVar2,1);
  }
  if (DAT_013eff20 != '\0') {
    uVar2 = thunk_FUN_010210a8();
    std::string::string((string *)&local_8,"\n\n*** Final LLVM Code input to ISel ***\n",aaStack_18)
    ;
    uVar2 = FUN_00ecaf28(uVar2,(string *)&local_8);
    FUN_00b31c58(param_1,uVar2,1);
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00b300ac((undefined8 *)(local_8 + -0x18),auStack_10);
    }
  }
  if (*(char *)((long)param_1 + 0x89) == '\0') {
    uVar2 = FUN_00f14bc0(1);
    FUN_00b31c58(param_1,uVar2,1);
  }
  return;
}

