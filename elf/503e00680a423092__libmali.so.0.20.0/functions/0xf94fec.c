// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00f94fec
// address: 0xf94fec
// body: available
// range: 0xf94fec-0xf95103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f94fec(long param_1,undefined8 param_2,byte param_3,byte param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x10);
  if (((*(int *)(lVar2 + 0x15c) == 4) && (iVar1 = *(int *)(lVar2 + 0x160), iVar1 != 6)) &&
     (iVar1 != 0)) {
    lVar2 = *(long *)(param_1 + 0x48);
    if ((lVar2 == 0) || (*(long *)(lVar2 + 8) != 0)) {
      local_18[0] = ".seh_ directive must appear within an active frame";
    }
    else {
      if (*(long *)(lVar2 + 0x48) == 0) {
        *(undefined8 *)(lVar2 + 0x18) = param_2;
        if (param_4 < (param_3 ^ 1)) {
          local_7 = 1;
          local_18[0] = "Don\'t know what kind of handler this is!";
          local_8 = 3;
          FUN_00f6d3ac(*(undefined8 *)(param_1 + 8),param_5,local_18);
        }
        if (param_3 != 0) {
          *(undefined1 *)(lVar2 + 0x40) = 1;
        }
        if (param_4 == 0) {
          return;
        }
        *(undefined1 *)(lVar2 + 0x41) = 1;
        return;
      }
      local_18[0] = "Chained unwind areas can\'t have handlers!";
    }
  }
  else {
    local_18[0] = ".seh_* directives are not supported on this target";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f6d3ac(*(long *)(param_1 + 8),param_5,local_18);
  return;
}

