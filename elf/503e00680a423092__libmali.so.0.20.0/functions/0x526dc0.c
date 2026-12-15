// 功能：功能未能确认；函数体调用了 FUN_003d59e0、FUN_003d56e0。
// rea decompile_all
// name: FUN_00526dc0
// address: 0x526dc0
// body: available
// range: 0x526dc0-0x526ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00526dc0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6,float *param_7)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  double local_20;
  undefined1 auStack_18 [24];
  
  if (param_7 != (float *)0x0) {
    *param_7 = 0.0;
  }
  uVar3 = FUN_003d59e0(param_1);
  iVar2 = FUN_003d56e0(auStack_18,0,uVar3);
  if (iVar2 == 0) {
    FUN_00512fa0(param_2);
    return 0;
  }
  cVar1 = FUN_00525dc0(auStack_18,param_5,&local_20);
  FUN_003d5780(auStack_18);
  if (cVar1 == '\0') {
    uVar3 = FUN_00513ce0(param_1,param_5,param_6);
    FUN_00512fc0(param_2,param_3,param_4,"Error while parsing floating point literal \'%s\'\n",uVar3
                );
    return 0;
  }
  if (param_7 != (float *)0x0) {
    *param_7 = (float)local_20;
  }
  return 1;
}

