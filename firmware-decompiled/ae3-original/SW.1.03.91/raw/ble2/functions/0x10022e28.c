// 功能：功能未能确认；可见返回表达式 local_c + 1。
// rea decompile_all
// name: FUN_10022e28
// address: 0x10022e28
// body: available
// range: 0x10022e28-0x10022edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10022e28(uint param_1,byte *param_2)

{
  uint local_14;
  int local_c;
  
  local_c = 0;
  local_14 = param_1;
  if (0x7f < param_1) {
    local_c = 1;
    *param_2 = (byte)param_1 | 0x80;
    local_14 = param_1 >> 7;
    if (0x7f < local_14) {
      local_c = 2;
      param_2[1] = (byte)local_14 | 0x80;
      local_14 = param_1 >> 0xe;
      if (0x7f < local_14) {
        local_c = 3;
        param_2[2] = (byte)local_14 | 0x80;
        local_14 = param_1 >> 0x15;
        if (0x7f < local_14) {
          local_c = 4;
          param_2[3] = (byte)local_14 | 0x80;
          local_14 = param_1 >> 0x1c;
        }
      }
    }
  }
  param_2[local_c] = (byte)local_14;
  return local_c + 1;
}

