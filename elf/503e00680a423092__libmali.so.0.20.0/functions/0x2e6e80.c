// 功能：功能未能确认；函数体调用了 FUN_00337100、FUN_00326a00。
// rea decompile_all
// name: FUN_002e6e80
// address: 0x2e6e80
// body: available
// range: 0x2e6e80-0x2e6feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002e6e80(undefined8 *param_1,char *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long local_10;
  long local_8;
  
  local_10 = *(long *)(param_2 + 8);
  local_8 = *(long *)(param_2 + 0x10);
  if (*param_2 != '\0') {
    bVar1 = param_2[0x18] ^ 1U | 2;
    if (*(long *)(param_2 + 0x20) != 0) {
      bVar1 = param_2[0x18] ^ 1U;
    }
    plVar3 = (long *)0x0;
    if (local_10 != 0) {
      plVar3 = &local_10;
    }
    plVar4 = (long *)0x0;
    if (local_8 != 0) {
      plVar4 = &local_8;
    }
    uVar2 = FUN_00337100(*param_1,0,0,plVar3,plVar4,0,local_10 != 0,bVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  local_10 = *(long *)(param_2 + 0x40);
  local_8 = *(long *)(param_2 + 0x48);
  if (param_2[0x38] != '\0') {
    bVar1 = param_2[0x50] ^ 1U | 2;
    if (*(long *)(param_2 + 0x58) != 0) {
      bVar1 = param_2[0x50] ^ 1U;
    }
    plVar3 = (long *)0x0;
    if (local_10 != 0) {
      plVar3 = &local_10;
    }
    plVar4 = (long *)0x0;
    if (local_8 != 0) {
      plVar4 = &local_8;
    }
    uVar2 = FUN_00337100(*param_1,1,0,plVar3,plVar4,0,local_10 != 0,bVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  local_10 = *(long *)(param_2 + 0x78);
  local_8 = *(long *)(param_2 + 0x80);
  if (param_2[0x70] != '\0') {
    bVar1 = param_2[0x88] ^ 1U | 2;
    if (*(long *)(param_2 + 0x90) != 0) {
      bVar1 = param_2[0x88] ^ 1U;
    }
    plVar3 = (long *)0x0;
    if (local_10 != 0) {
      plVar3 = &local_10;
    }
    plVar4 = (long *)0x0;
    if (local_8 != 0) {
      plVar4 = &local_8;
    }
    uVar2 = FUN_00337100(*param_1,2,0,plVar3,plVar4,0,local_10 != 0,bVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  FUN_00326a00(*param_1,*(int *)(param_2 + 0xa8) == 1);
  return 0;
}

