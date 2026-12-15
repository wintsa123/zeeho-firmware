// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00b28704
// address: 0xb28704
// body: available
// range: 0xb28704-0xb28843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00b28704(string *param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  allocator aaStack_8 [8];
  
  local_20 = param_3;
  uStack_18 = param_4;
  if ((char)param_3 == '\0') {
    cVar1 = FUN_00b44b3c(&local_20);
  }
  else {
    cVar1 = (byte)((char)param_3 - 0xeU) < 0x69;
  }
  if (cVar1 == '\0') {
    pcVar2 = "";
  }
  else {
    pcVar2 = "vec-";
  }
  std::string::string(param_1,pcVar2,aaStack_8);
  if (param_2 == '\0') {
    uVar3 = 3;
    pcVar2 = "strict_fdiv";
  }
  else {
    uVar3 = 4;
    pcVar2 = "strict_fsqrt";
  }
  std::string::append(param_1,pcVar2 + 8,uVar3);
  if ((char)local_20 != '\0') {
    cVar1 = (char)local_20;
    if ((byte)((char)local_20 - 0xeU) < 0x69) {
      switch((char)local_20) {
      default:
        goto switchD_00b28840_caseD_19;
      case 'e':
      case 'f':
      case 'g':
      case 'h':
      case 'i':
      case 'j':
      case 's':
      case 't':
      case 'u':
      case 'v':
        goto switchD_00b28840_caseD_65;
      }
    }
    goto joined_r0x00b287c8;
  }
  cVar1 = FUN_00b44b3c(&local_20);
  if (cVar1 != '\0') {
    cVar1 = FUN_00b45f20(&local_20);
joined_r0x00b287c8:
    if (cVar1 == '\n') {
switchD_00b28840_caseD_65:
      std::string::append(param_1,"d",1);
      return param_1;
    }
  }
switchD_00b28840_caseD_19:
  std::string::append(param_1,"f",1);
  return param_1;
}

