// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d64094
// address: 0xd64094
// body: available
// range: 0xd64094-0xd641d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd641a0 to 0xd63f54 FUN_00d63f54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d64094(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(param_2 + 0x32);
  if (*(char *)(param_2 + 0x32) != '\0') {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
    *param_1 = *param_2;
    *param_2 = 0;
    uVar1 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar1;
    uVar1 = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = uVar1;
    *(undefined4 *)(param_1 + 5) = 0;
    param_1[3] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    param_1[3] = param_2[3];
    param_2[3] = 0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = *(undefined4 *)((long)param_1 + 0x24);
    *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = uVar1;
    param_1[6] = param_1 + 8;
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)((long)param_1 + 0x3c) = 8;
    if (*(int *)(param_2 + 7) == 0) {
      param_1[0x20] = param_1 + 0x22;
      *(undefined4 *)(param_1 + 0x21) = 0;
      *(undefined4 *)((long)param_1 + 0x10c) = 8;
      iVar2 = *(int *)(param_2 + 0x21);
    }
    else {
      FUN_00d63e10(param_1 + 6,param_2 + 6);
      param_1[0x20] = param_1 + 0x22;
      *(undefined4 *)(param_1 + 0x21) = 0;
      *(undefined4 *)((long)param_1 + 0x10c) = 8;
      iVar2 = *(int *)(param_2 + 0x21);
    }
    if (iVar2 != 0) {
      FUN_00d63f54(param_1 + 0x20,param_2 + 0x20);
      return;
    }
  }
  return;
}

