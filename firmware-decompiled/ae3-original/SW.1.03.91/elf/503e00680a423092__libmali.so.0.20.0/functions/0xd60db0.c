// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d60db0
// address: 0xd60db0
// body: available
// range: 0xd60db0-0xd60ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00d60db0(undefined8 param_1,undefined4 param_2,char param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = FUN_00ecef9c();
  if (iVar2 != 1) {
    lVar3 = FUN_00ecf01c(param_1,param_2);
    lVar3 = *(long *)(lVar3 + 8);
    do {
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd60eac);
        (*pcVar1)();
      }
      lVar4 = FUN_00f0b6b8(lVar3);
      lVar3 = *(long *)(lVar3 + 8);
    } while (9 < (byte)(*(char *)(lVar4 + 0x10) - 0x19U));
    lVar4 = *(long *)(lVar4 + 0x28);
    if (lVar3 != 0) {
      do {
        lVar5 = FUN_00f0b6b8(lVar3);
        if ((byte)(*(char *)(lVar5 + 0x10) - 0x19U) < 10) break;
        lVar3 = *(long *)(lVar3 + 8);
      } while (lVar3 != 0);
    }
    if (param_3 == '\0') {
      return lVar3 != 0;
    }
    while (lVar3 != 0) {
      lVar5 = FUN_00f0b6b8(lVar3);
      if (lVar4 != *(long *)(lVar5 + 0x28)) {
        return true;
      }
      do {
        lVar3 = *(long *)(lVar3 + 8);
        if (lVar3 == 0) {
          return false;
        }
        lVar5 = FUN_00f0b6b8(lVar3);
      } while (9 < (byte)(*(char *)(lVar5 + 0x10) - 0x19U));
    }
  }
  return false;
}

