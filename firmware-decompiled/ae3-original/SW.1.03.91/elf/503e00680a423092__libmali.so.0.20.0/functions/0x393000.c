// 功能：功能未能确认；检查 uVar1 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00393000
// address: 0x393000
// body: available
// range: 0x393000-0x3930eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00393000(long param_1,uint param_2,int *param_3)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x188);
    bVar2 = false;
    if ((uVar1 & 0xf) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
      if ((((((param_2 & 1) == 0) || (((uVar1 & 1) != 0 && (*(int *)(param_1 + 0x178) == *param_3)))
            ) && (((param_2 >> 1 & 1) == 0 ||
                  ((bVar2 = false, (uVar1 >> 1 & 1) != 0 &&
                   (*(int *)(param_1 + 0x17c) == param_3[1])))))) &&
          ((((param_2 >> 2 & 1) == 0 ||
            ((bVar2 = false, (uVar1 >> 2 & 1) != 0 && (*(int *)(param_1 + 0x180) == param_3[2]))))
           && (bVar2 = true, (param_2 >> 3 & 1) != 0)))) && (bVar2 = false, (uVar1 >> 3 & 1) != 0))
      {
        bVar2 = *(int *)(param_1 + 0x184) == param_3[3];
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
      return bVar2;
    }
  }
  return bVar2;
}

