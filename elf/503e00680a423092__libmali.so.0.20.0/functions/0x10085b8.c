// 功能：功能未能确认；可见对 std::string::replace 的调用。
// rea decompile_all
// name: FUN_010085b8
// address: 0x10085b8
// body: available
// range: 0x10085b8-0x10086cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10086b0 to 0xff533c FUN_00ff533c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010085b8(long param_1,char *param_2,ulong param_3,char *param_4,ulong param_5,long param_6)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  
  std::string::replace
            ((string *)(param_1 + 0x40),0,*(ulong *)(*(long *)(param_1 + 0x40) + -0x18),param_2,
             param_3);
  std::string::replace
            ((string *)(param_1 + 0x48),0,*(ulong *)(*(long *)(param_1 + 0x48) + -0x18),param_4,
             param_5);
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(long *)(param_1 + 0x58) = param_6;
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar1 = DAT_013fb370;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar1);
  }
  uVar3 = 0;
  if (*(long *)(param_6 + 0x10) != 0) {
    *(long *)(*(long *)(param_6 + 0x10) + 0x60) = param_1 + 0x68;
    uVar3 = *(undefined8 *)(param_6 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  *(long *)(param_1 + 0x60) = param_6 + 0x10;
  *(long *)(param_6 + 0x10) = param_1;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    return;
  }
  FUN_00ff533c(lVar1);
  return;
}

