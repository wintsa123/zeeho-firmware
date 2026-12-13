// 功能：功能未能确认；函数体调用了 FUN_00f5005c、FUN_00711e40。
// rea decompile_all
// name: FUN_0022ab64
// address: 0x22ab64
// body: available
// range: 0x22ab64-0x22ac43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022ab64(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  char *local_60;
  undefined8 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [24];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_68 = 0;
  local_80 = param_3;
  uStack_78 = param_4;
  cVar1 = FUN_00f5005c(param_1,&local_68);
  if (cVar1 == '\0') {
    local_60 = "expected function id in \'";
    local_58 = &local_80;
    local_4f = 5;
    local_48[0] = "\' directive";
    local_50 = 3;
    local_37 = 1;
    local_38 = 3;
    FUN_00711e40(auStack_30,&local_60,local_48);
    cVar1 = FUN_00f5099c(param_1,param_2,auStack_30);
    if (cVar1 == '\0') {
      local_7 = 1;
      local_18[0] = "expected function id within range [0, UINT_MAX)";
      local_8 = 3;
      cVar1 = FUN_00f508b4(param_1,0xfffffffe < *param_2,local_68,local_18);
    }
  }
  return cVar1;
}

