// 功能：功能未能确认；函数体调用了 FUN_00d463e8、FUN_00d472e0。
// rea decompile_all
// name: FUN_00d47620
// address: 0xd47620
// body: available
// range: 0xd47620-0xd4777b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d47620(uint *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long *local_8;
  
  FUN_00d463e8();
  do {
    if (param_2 == param_3) {
      return;
    }
    if (*param_2 == -8) {
      if (((param_2[1] != -2) || (param_2[2] != 0)) ||
         ((param_2[3] != 0 || (((param_2[4] != 0 || (param_2[5] != -8)) || (param_2[6] != -2))))))
      goto LAB_00d47660;
LAB_00d47760:
      if (((param_2[7] != 0) || (param_2[8] != 0)) || (param_2[9] != 0)) goto LAB_00d47660;
    }
    else {
      if ((((*param_2 == -0x10) && (param_2[1] == -3)) && (param_2[2] == 0)) &&
         (((param_2[3] == 0 && (param_2[4] == 0)) && ((param_2[5] == -0x10 && (param_2[6] == -3)))))
         ) goto LAB_00d47760;
LAB_00d47660:
      FUN_00d472e0(param_1,param_2,&local_8);
      lVar1 = param_2[1];
      *local_8 = *param_2;
      local_8[1] = lVar1;
      lVar1 = param_2[3];
      local_8[2] = param_2[2];
      local_8[3] = lVar1;
      local_8[4] = param_2[4];
      lVar1 = param_2[6];
      local_8[5] = param_2[5];
      local_8[6] = lVar1;
      lVar1 = param_2[8];
      local_8[7] = param_2[7];
      local_8[8] = lVar1;
      local_8[9] = param_2[9];
      *(char *)(local_8 + 10) = (char)param_2[10];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    param_2 = param_2 + 0xb;
  } while( true );
}

