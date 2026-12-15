// 功能：功能未能确认；函数体调用了 FUN_00dc9c4c、FUN_00dcc498。
// rea decompile_all
// name: FUN_00dcc530
// address: 0xdcc530
// body: available
// range: 0xdcc530-0xdcc62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcc530(long param_1,long param_2,undefined8 *param_3,undefined4 param_4)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 local_18;
  undefined8 *local_10;
  long local_8;
  
  if (*(char *)(param_2 + 0x10) == '\x17') {
    local_18 = *(undefined8 *)(param_2 + 0x40);
    lVar1 = param_1 + 0x18;
    cVar2 = FUN_00dc9c4c(lVar1,&local_18,&local_10);
    if (cVar2 != '\0') {
      *local_10 = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    local_10 = param_3;
    local_8 = param_2;
    cVar2 = FUN_00dc9c4c(lVar1,&local_10,&local_18);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_00dcc498(lVar1,&local_10,&local_10,local_18);
      *puVar3 = local_10;
      puVar3[1] = local_8;
    }
  }
  FUN_00dca1f4(param_1,param_2,param_3);
  FUN_00dcc16c(param_1,param_2,param_3,param_4);
  return;
}

