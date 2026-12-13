// 功能：功能未能确认；函数体调用了 FUN_0027eda0、FUN_0027ee80。
// rea decompile_all
// name: FUN_00282260
// address: 0x282260
// body: available
// range: 0x282260-0x2824bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00282260(long param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  cVar2 = FUN_0027eda0(param_1,&local_c);
  if (((cVar2 != '\0') && (cVar2 = FUN_0027ee80(param_1,&local_8), cVar2 != '\0')) &&
     (cVar2 = FUN_0027ef40(param_1,&local_4), cVar2 != '\0')) {
    bVar1 = param_2 == 0x1908;
    if ((((!bVar1 && param_2 != 0x80e1) && (1 < param_2 - 0x1906U)) &&
        ((1 < param_2 - 0x1909U && ((param_2 != 0x8227 && (param_2 != 0x1903)))))) &&
       ((*(int *)(param_1 + 0x10) == 0 ||
        ((param_2 != 0x8d94 && param_2 != 0x8228 && (1 < param_2 - 0x8d98U)))))) {
      FUN_002b8d80(param_1,1,0x22);
      return '\0';
    }
    if (((((param_3 != 0x1401) && (param_3 != 0x8363)) && (1 < param_3 - 0x8033U)) &&
        (1 < param_3 - 0x8365U)) &&
       ((*(int *)(param_1 + 0x10) == 0 ||
        ((((param_3 != 0x8368 && (param_3 != 0x1400)) &&
          ((4 < param_3 - 0x1402U && ((param_3 != 0x8c3b && (param_3 != 0x140b)))))) &&
         (param_3 != 0x8c3e)))))) {
      FUN_002b8d80(param_1,1,0x1d);
      return '\0';
    }
    if ((param_2 == local_c) && (param_3 == local_8)) {
      return cVar2;
    }
    if (local_4 == 1) {
      if ((bVar1 || param_2 == 0x80e1) && (param_3 == 0x1401)) {
        return cVar2;
      }
    }
    else if (*(int *)(param_1 + 0x10) == 1) {
      if (local_4 == 3) {
        if ((bVar1) && (param_3 == 0x1406)) {
          return cVar2;
        }
      }
      else if (local_4 == 4) {
        if ((param_2 == 0x8d99) && (param_3 == 0x1405)) {
          return cVar2;
        }
      }
      else if (((local_4 == 5) && (param_2 == 0x8d99)) && (param_3 == 0x1404)) {
        return cVar2;
      }
    }
    FUN_002b8d80(param_1,3,0x23);
  }
  return '\0';
}

