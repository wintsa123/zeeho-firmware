// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00720540
// address: 0x720540
// body: available
// range: 0x720540-0x72062f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00720540(undefined8 param_1,long param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  code *pcVar3;
  long lVar4;
  
  cVar2 = *(char *)(param_2 + 0x10);
  if (cVar2 == 'O') {
    lVar4 = *(long *)(param_2 + -0x18);
    if (lVar4 == 0) {
      return false;
    }
    if (*(char *)(lVar4 + 0x10) != '\0') {
      return false;
    }
    if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0) {
      uVar1 = *(uint *)(lVar4 + 0x24);
      if ((uVar1 == 0x6a) || ((0x69 < uVar1 && (uVar1 - 0x552 < 4)))) {
        return param_3 != 2;
      }
    }
    if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
      return false;
    }
    if (*(char *)(lVar4 + 0x10) != '\0') {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x7205d8);
      (*pcVar3)();
    }
    uVar1 = *(uint *)(lVar4 + 0x24);
    if (uVar1 != 0xd5) {
      if (uVar1 < 0xd6) {
        if (((uVar1 != 0x68) && (uVar1 != 0xbf)) && (uVar1 != 8)) {
          return false;
        }
      }
      else if (uVar1 != 0x551) {
        if (uVar1 < 0x552) {
          if (uVar1 != 0x54d) {
            return false;
          }
        }
        else if ((uVar1 != 0x55b) && (uVar1 != 0x56b)) {
          return false;
        }
      }
    }
  }
  else if (((cVar2 != '\'') && (cVar2 != ')')) && (cVar2 != '%')) {
    return false;
  }
  return true;
}

