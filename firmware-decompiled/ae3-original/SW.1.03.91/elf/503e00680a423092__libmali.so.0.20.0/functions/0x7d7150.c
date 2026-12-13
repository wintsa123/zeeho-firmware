// 功能：功能未能确认；函数体调用了 FUN_00ff43a4、FUN_01007bf8。
// rea decompile_all
// name: FUN_007d7150
// address: 0x7d7150
// body: available
// range: 0x7d7150-0x7d7277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007d7150(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10._0_1_ = (byte)param_1;
  local_10 = param_1;
  uStack_8 = param_2;
  if ((byte)local_10 == 0) {
    if (DAT_013e6280 == 0) {
      FUN_00ff43a4(&DAT_013e6280,FUN_007110ac,FUN_00711088);
    }
    lVar1 = DAT_013e6280;
    cVar2 = FUN_01007bf8();
    if (cVar2 == '\0') {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    }
    else {
      FUN_00ff5320(lVar1);
    }
    if (DAT_013e6368 == 0) {
      FUN_00ff43a4(&DAT_013e6368,FUN_007c2974,FUN_007de18c);
    }
    lVar3 = FUN_007d6fb0(DAT_013e6368,&local_10);
    lVar3 = lVar3 + 0x20;
    cVar2 = FUN_01007bf8();
    if (cVar2 == '\0') {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
      return lVar3;
    }
    FUN_00ff533c(lVar1);
  }
  else {
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    lVar3 = *DAT_013e6298 + (ulong)(byte)local_10 * 0x10;
  }
  return lVar3;
}

