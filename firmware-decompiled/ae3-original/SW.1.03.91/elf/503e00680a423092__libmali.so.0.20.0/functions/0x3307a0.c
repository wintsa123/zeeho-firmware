// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7e 处的操作。
// rea decompile_all
// name: FUN_003307a0
// address: 0x3307a0
// body: available
// range: 0x3307a0-0x3308a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x330848 to 0x33cfa0 FUN_0033cfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003307a0(long *param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  plVar1 = param_1 + 0x81;
  iVar2 = *(int *)((long)param_1 + 0xdc);
  if (*(int *)((long)param_1 + 0x3ec) == -1) {
    uVar4 = iVar2 - 1;
    uVar3 = (int)param_1[0x1c] - 1;
    *(undefined4 *)((long)param_1 + 0x3ec) = 0;
    if (0xfffe < uVar4) {
      uVar4 = 0xffff;
    }
    *(undefined4 *)(param_1 + 0x7e) = 0;
    uVar5 = uVar3;
    if (0xfffe < uVar3) {
      uVar5 = 0xffff;
    }
    *(uint *)((long)param_1 + 0x3f4) = uVar4;
    *(uint *)(param_1 + 0x7f) = uVar5;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x3ec) = 0;
    uVar4 = iVar2 - 1;
    uVar3 = (int)param_1[0x1c] - 1;
    if (0xfffe < uVar4) {
      uVar4 = 0xffff;
    }
    *(undefined4 *)(param_1 + 0x7e) = 0;
    uVar5 = uVar3;
    if (0xfffe < uVar3) {
      uVar5 = 0xffff;
    }
    if (uVar4 < *(uint *)((long)param_1 + 0x3f4)) {
      uVar4 = *(uint *)((long)param_1 + 0x3f4);
    }
    if (uVar5 < *(uint *)(param_1 + 0x7f)) {
      uVar5 = *(uint *)(param_1 + 0x7f);
    }
    *(uint *)((long)param_1 + 0x3f4) = uVar4;
    *(uint *)(param_1 + 0x7f) = uVar5;
  }
  if (((iVar2 - 1U < 0x10000) && (uVar3 < 0x10000)) && ((int)param_1[0x5b3f] == 0)) {
    FUN_0033d2a0(plVar1);
    FUN_0033d180(plVar1);
  }
  else {
    FUN_0033d2c0(plVar1);
  }
  FUN_0033cfa0(plVar1,*param_1 + 0x148,&DAT_011457e0);
  return;
}

