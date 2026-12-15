// 功能：功能未能确认；可见对 strtod 的调用。
// rea decompile_all
// name: FUN_00fe6154
// address: 0xfe6154
// body: available
// range: 0xfe6154-0xfe6277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00fe6154(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,float *param_7)

{
  char cVar1;
  char *__nptr;
  undefined8 uVar2;
  double dVar3;
  char *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  char *local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char **local_30;
  char *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_37 = 1;
  local_38 = 5;
  local_28 = (char *)0x2000000000;
  local_58 = param_5;
  uStack_50 = param_6;
  local_48 = (char *)&local_58;
  local_30 = (char **)&local_20;
  __nptr = (char *)FUN_0101160c(&local_48,&local_30);
  dVar3 = strtod(__nptr,&local_60);
  if (*local_60 == '\0') {
    if (local_30 != (char **)&local_20) {
      free(local_30);
    }
  }
  else {
    if (local_30 != (char **)&local_20) {
      free(local_30);
    }
    local_28 = "\' value invalid for floating point argument!";
    local_38 = 3;
    local_48 = "\'";
    local_37 = 5;
    local_1f = 3;
    local_20 = 2;
    local_40 = (char *)&local_58;
    local_30 = &local_48;
    uVar2 = FUN_010210a8();
    cVar1 = FUN_00fe46ac(param_2,&local_30,0,0,uVar2);
    if (cVar1 != '\0') {
      return cVar1;
    }
    dVar3 = 0.0;
  }
  *param_7 = (float)dVar3;
  return '\0';
}

