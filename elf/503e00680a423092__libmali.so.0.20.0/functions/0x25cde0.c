// 功能：功能未能确认；检查条件 param_2 == 0x8892。
// rea decompile_all
// name: FUN_0025cde0
// address: 0x25cde0
// body: available
// range: 0x25cde0-0x25cf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025cde0(long param_1,uint param_2)

{
  long lVar1;
  
  if (param_2 == 0x8892) {
    lVar1 = 0;
  }
  else {
    if (param_2 == 0x8893) {
      lVar1 = *(long *)(*(long *)(param_1 + 0x79c0) + 0x20);
      goto LAB_0025ce4c;
    }
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0025cef0;
    if (param_2 == 0x8f36) {
      lVar1 = 4;
    }
    else if (param_2 < 0x8f37) {
      if (param_2 == 0x8a11) {
        lVar1 = 9;
      }
      else if (param_2 < 0x8a12) {
        if (param_2 == 0x88eb) {
          lVar1 = 2;
        }
        else {
          lVar1 = 3;
          if (param_2 != 0x88ec) {
LAB_0025cef0:
            FUN_002b8d80(param_1,1,0x35);
            return 0;
          }
        }
      }
      else if (param_2 == 0x8c2a) {
        lVar1 = 0xc;
      }
      else {
        lVar1 = 6;
        if (param_2 != 0x8c8e) goto LAB_0025cef0;
      }
    }
    else if (param_2 == 0x90d2) {
      lVar1 = 0xb;
    }
    else if (param_2 < 0x90d3) {
      if (param_2 == 0x8f37) {
        lVar1 = 5;
      }
      else {
        lVar1 = 7;
        if (param_2 != 0x8f3f) goto LAB_0025cef0;
      }
    }
    else if (param_2 == 0x90ee) {
      lVar1 = 8;
    }
    else {
      lVar1 = 10;
      if (param_2 != 0x92c0) goto LAB_0025cef0;
    }
  }
  lVar1 = *(long *)(param_1 + (lVar1 + 0x18ce) * 8);
LAB_0025ce4c:
  if (lVar1 == 0) {
    FUN_002b8d80(param_1,3,0x5e);
  }
  return lVar1;
}

