// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_006d54e8
// address: 0x6d54e8
// body: available
// range: 0x6d54e8-0x6d5603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d54e8(int *param_1,int param_2)

{
  long lVar1;
  
  *param_1 = param_2;
  if (param_2 - 0x141U < 0x672) {
    lVar1 = FUN_006ce218(param_2);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(lVar1 + 0x1c);
    *(undefined8 *)((long)param_1 + 10) = *(undefined8 *)(lVar1 + 0x22);
    if (0x671 < *param_1 - 0x141U) goto LAB_006d550c;
    lVar1 = FUN_006ce218();
    *(undefined4 *)((long)param_1 + 0x12) = *(undefined4 *)(lVar1 + 0x2a);
    *(undefined4 *)((long)param_1 + 0x15) = *(undefined4 *)(lVar1 + 0x2d);
    if (0x671 < *param_1 - 0x141U) goto LAB_006d5518;
    lVar1 = FUN_006ce218();
    *(undefined8 *)((long)param_1 + 0x1a) = *(undefined8 *)(lVar1 + 0x32);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar1 + 0x38);
    if (*param_1 - 0x141U < 0x672) {
      lVar1 = FUN_006ce218();
      param_1[10] = *(int *)(lVar1 + 0x40);
      *(undefined4 *)((long)param_1 + 0x2b) = *(undefined4 *)(lVar1 + 0x43);
      if (*param_1 - 0x141U < 0x672) {
        lVar1 = FUN_006ce218(*param_1);
        *(undefined4 *)((long)param_1 + 0x2f) = *(undefined4 *)(lVar1 + 0x47);
        *(undefined4 *)((long)param_1 + 0x32) = *(undefined4 *)(lVar1 + 0x4a);
        return;
      }
      goto LAB_006d5530;
    }
  }
  else {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
LAB_006d550c:
    *(undefined4 *)((long)param_1 + 0x12) = 0;
    *(undefined2 *)((long)param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
LAB_006d5518:
    *(undefined8 *)((long)param_1 + 0x1a) = 0;
    *(undefined4 *)((long)param_1 + 0x22) = 0;
    *(undefined2 *)((long)param_1 + 0x26) = 0;
  }
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x2e) = 0;
LAB_006d5530:
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  *(undefined2 *)((long)param_1 + 0x33) = 0;
  *(undefined1 *)((long)param_1 + 0x35) = 0;
  return;
}

