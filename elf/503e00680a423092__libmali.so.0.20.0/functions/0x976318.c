// 功能：功能未能确认；函数体调用了 FUN_00974530、FUN_00968b18。
// rea decompile_all
// name: FUN_00976318
// address: 0x976318
// body: available
// range: 0x976318-0x976493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9763f0 to 0x9689b8 FUN_009689b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00976318(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + 0x6c0) == '\0') {
    return;
  }
  FUN_00974530();
  FUN_00968b18(param_1);
  if (*(char *)(param_1 + 0xedd) == '\0') {
    if (*(int *)(param_1 + 0x4b0) != 0) {
      FUN_00969278(param_1);
      goto LAB_00976408;
    }
  }
  else {
    FUN_00969884(param_1);
LAB_00976408:
    if (*(char *)(param_1 + 0xedd) != '\0') {
      lVar2 = param_1 + 0xee0;
      goto LAB_0097635c;
    }
  }
  lVar2 = param_1 + 0xca0;
LAB_0097635c:
  lVar1 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
  FUN_0097a958(lVar2,*(undefined8 *)(lVar1 + 0x48));
  lVar2 = param_1 + 0xca0;
  if (*(char *)(param_1 + 0xedd) != '\0') {
    lVar2 = param_1 + 0xee0;
  }
  FUN_0097a718(lVar2,0);
  if (DAT_013e7a58 != '\0') {
    FUN_00971d10(param_1);
  }
  FUN_00976200(param_1);
  FUN_00969c10(param_1);
  if (*(char *)(param_1 + 0xedd) != '\0') {
    FUN_00969f10(param_1);
    FUN_0097a718(param_1 + 0xca0,1);
    lVar2 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
    FUN_0097a958(param_1 + 0xca0,*(undefined8 *)(lVar2 + 0xe8));
    FUN_00969eb8(param_1);
    FUN_00976128(param_1);
  }
  uVar3 = *(undefined8 *)(param_1 + 8);
  lVar2 = FUN_0095077c(uVar3);
  FUN_00996104(param_1 + 0x11f8,uVar3,*(undefined8 *)(lVar2 + 0x118));
  if (*(int *)(param_1 + 0xed8) == 2) {
    FUN_00968084(param_1);
    FUN_009680f4(param_1);
    FUN_00968164(param_1);
    FUN_009681d4(param_1);
  }
  else if (*(int *)(param_1 + 0xed8) == 3) {
    FUN_00968054(param_1);
  }
  FUN_009689b8(param_1);
  return;
}

