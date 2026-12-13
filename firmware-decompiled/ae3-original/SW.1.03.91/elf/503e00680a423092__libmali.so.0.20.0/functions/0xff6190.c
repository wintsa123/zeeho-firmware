// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ff6190
// address: 0xff6190
// body: available
// range: 0xff6190-0xff62b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ff6190(char *param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  char *local_10;
  ulong local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  if (param_2 == 0) {
    if (param_3 != 0) {
      lVar4 = -1;
      goto LAB_00ff6260;
    }
    lVar4 = FUN_0100611c(&local_10,&DAT_0130d170,2,0xffffffffffffffff);
  }
  else {
    lVar4 = param_2 - 1;
    if (param_1[lVar4] == '/') {
      return lVar4;
    }
    if (param_3 != 0) {
LAB_00ff6260:
      lVar4 = FUN_0100611c(&local_10,&DAT_011b5ba0,1,lVar4);
      bVar3 = true;
      if (lVar4 == -1) {
        return 0;
      }
      goto LAB_00ff61e4;
    }
    if (param_1[lVar4] == '\\') {
      return lVar4;
    }
    lVar4 = FUN_0100611c(&local_10,&DAT_0130d170,2,lVar4);
  }
  if (lVar4 == -1) {
    uVar1 = local_8 - 2;
    if (local_8 < local_8 - 2) {
      uVar1 = local_8;
    }
    if (uVar1 == 0) {
      return 0;
    }
    lVar4 = uVar1 - 1;
    cVar2 = local_10[lVar4];
    while (cVar2 != ':') {
      if (lVar4 == 0) {
        return 0;
      }
      lVar4 = lVar4 + -1;
      cVar2 = local_10[lVar4];
    }
  }
  bVar3 = false;
LAB_00ff61e4:
  if (lVar4 == 1) {
    if (*local_10 == '/') {
      return 0;
    }
    if (!bVar3) {
      if (*local_10 == '\\') {
        return 0;
      }
      return 2;
    }
  }
  return lVar4 + 1;
}

