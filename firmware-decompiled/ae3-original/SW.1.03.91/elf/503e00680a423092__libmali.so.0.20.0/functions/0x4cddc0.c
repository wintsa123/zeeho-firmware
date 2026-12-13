// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004cddc0
// address: 0x4cddc0
// body: available
// range: 0x4cddc0-0x4cdf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004cddc0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = (char)param_1;
  bVar2 = cVar1 != '\0' && cVar1 != -1;
  if (cVar1 != '\0' && cVar1 != -1) {
    return false;
  }
  cVar1 = (char)((ulong)param_1 >> 8);
  if (cVar1 == '\x01' || cVar1 == -1) {
    cVar1 = (char)((ulong)param_1 >> 0x10);
    if (cVar1 != '\x02' && cVar1 != -1) {
      return false;
    }
    cVar1 = (char)((ulong)param_1 >> 0x18);
    bVar2 = false;
    if (cVar1 == '\x03' || cVar1 == -1) {
      cVar1 = (char)((ulong)param_1 >> 0x20);
      if (cVar1 != '\x04' && cVar1 != -1) {
        return false;
      }
      cVar1 = (char)((ulong)param_1 >> 0x28);
      bVar2 = false;
      if (cVar1 == '\x05' || cVar1 == -1) {
        cVar1 = (char)((ulong)param_1 >> 0x30);
        if (cVar1 != '\x06' && cVar1 != -1) {
          return false;
        }
        cVar1 = (char)((ulong)param_1 >> 0x38);
        bVar2 = false;
        if (cVar1 == '\a' || cVar1 == -1) {
          if ((char)param_2 != '\b' && (char)param_2 != -1) {
            return false;
          }
          cVar1 = (char)((ulong)param_2 >> 8);
          bVar2 = false;
          if (cVar1 == '\t' || cVar1 == -1) {
            cVar1 = (char)((ulong)param_2 >> 0x10);
            if (cVar1 != '\n' && cVar1 != -1) {
              return false;
            }
            cVar1 = (char)((ulong)param_2 >> 0x18);
            bVar2 = false;
            if (cVar1 == '\v' || cVar1 == -1) {
              cVar1 = (char)((ulong)param_2 >> 0x20);
              if (cVar1 != '\f' && cVar1 != -1) {
                return false;
              }
              cVar1 = (char)((ulong)param_2 >> 0x28);
              bVar2 = false;
              if ((cVar1 == '\r' || cVar1 == -1) &&
                 ((cVar1 = (char)((ulong)param_2 >> 0x30), cVar1 == '\x0e' || (cVar1 == -1)))) {
                cVar1 = (char)((ulong)param_2 >> 0x38);
                bVar2 = cVar1 == '\x0f' || cVar1 == -1;
              }
            }
          }
        }
      }
    }
  }
  return bVar2;
}

