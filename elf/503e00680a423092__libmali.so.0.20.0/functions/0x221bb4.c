// 功能：功能未能确认；函数体调用了 FUN_00c213f8、FUN_00221aa0。
// rea decompile_all
// name: FUN_00221bb4
// address: 0x221bb4
// body: available
// range: 0x221bb4-0x221c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00221bb4(char *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (*param_2 == '\0') {
    if (*(short *)(param_2 + 2) == 1) {
      return;
    }
    if (*(short *)(param_2 + 2) == -1) {
      if (*param_1 == '\0') {
        *(short *)(param_1 + 2) = -*(short *)(param_1 + 2);
        return;
      }
      FUN_00c213f8(param_1 + 8);
      return;
    }
  }
  if (*param_2 == '\0') {
    if (*param_1 == '\0') {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) * *(short *)(param_2 + 2);
      return;
    }
  }
  else if (*param_1 == '\0') {
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    FUN_00221aa0(param_1,uVar1);
    goto LAB_00221c14;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x10);
LAB_00221c14:
  if (*param_2 == '\0') {
    FUN_00221b14(auStack_20,uVar1,(long)*(short *)(param_2 + 2));
    FUN_00c213b0(param_1 + 8,auStack_20,0);
    FUN_005deeac(auStack_18);
  }
  else {
    FUN_00c213b0(param_1 + 8,param_2 + 8,0);
  }
  return;
}

