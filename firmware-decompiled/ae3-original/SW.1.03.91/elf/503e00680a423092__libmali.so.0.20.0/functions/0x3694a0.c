// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_003694a0
// address: 0x3694a0
// body: available
// range: 0x3694a0-0x3695d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003694a0(long param_1,long param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_6 = 0;
  if (((param_3 == 4) || (param_3 == 8)) || (param_3 == 2)) {
    local_6 = 1;
  }
  else if (param_3 == 1) {
    local_6 = 1;
    local_10 = 1;
  }
  FUN_0053e5e0(&local_18,6,"L0008");
  local_10._0_4_ = CONCAT13(1,(undefined3)local_10);
  local_8 = CONCAT11(local_8._1_1_,1);
  local_18 = CONCAT17(1,CONCAT16(1,(undefined6)local_18));
  if (param_1 == param_2) {
    return 1;
  }
  pcVar2 = *(char **)(param_2 + 0x50);
  if ((((*pcVar2 == 'g') && (pcVar2[1] == 'l')) && (pcVar2[2] == '_')) ||
     (cVar1 = FUN_00367e40(param_1,param_2,&local_18,0), cVar1 != '\0')) {
    uVar3 = 1;
  }
  else {
    FUN_00367e40(param_1,param_2,&local_18,0);
    uVar3 = 0;
  }
  if (((char)local_10 != '\0') && (*(char *)(param_1 + 0x58) != *(char *)(param_2 + 0x58))) {
    uVar3 = 0;
  }
  return uVar3;
}

