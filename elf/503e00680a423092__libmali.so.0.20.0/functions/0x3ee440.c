// 功能：功能未能确认；函数体调用了 FUN_004c1c80、FUN_0050b560。
// rea decompile_all
// name: FUN_003ee440
// address: 0x3ee440
// body: available
// range: 0x3ee440-0x3ee503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ee4d0 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ee500 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ee440(long param_1,long param_2,undefined4 param_3,undefined8 param_4,uint param_5,
                 char param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = FUN_004c1c80(*(undefined8 *)(param_1 + 0x10),param_3,param_5);
  iVar1 = FUN_0050b560(uVar4,*(undefined4 *)(param_2 + 0x44));
  if (iVar1 != 0) {
    return param_2;
  }
  uVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (param_5 < uVar2) {
    uVar3 = 0x3a;
    if (param_6 == '\0') {
      uVar3 = 0x3b;
    }
    lVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3,
                         uVar4 & 0xffffffff,param_2);
    return lVar5;
  }
  uVar3 = 0x3c;
  if (param_6 == '\0') {
    uVar3 = 0x3f;
  }
  lVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3,
                       uVar4 & 0xffffffff,param_2);
  return lVar5;
}

