// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_1006da2c
// address: 0x1006da2c
// body: available
// range: 0x1006da2c-0x1006dac9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006da2c(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (param_1 == 0) {
    if (param_2 == 2) {
      if (-1 < (int)(param_4 << 0x1d)) {
        return 0x1c;
      }
    }
    else if ((param_2 == 1) ||
            ((param_2 == 0 && (((param_4 & 1) == 0 || (uVar1 = FUN_1006a6e0(3), 1 < uVar1)))))) {
      return 0x1c;
    }
  }
  else if (param_2 == 7) {
    if (-1 < (int)(param_4 << 0x1c)) {
      return 0x1e;
    }
    if (0x1e < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0xc) {
    if (-1 < (int)(param_4 << 0x1b)) {
      return 0x1e;
    }
    if (0x78 < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0xd) {
    if (-1 < (int)(param_4 << 0x1a)) {
      return 0x1e;
    }
    if (0xb4 < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0x26) {
    if (-1 < (int)(param_4 << 0x19)) {
      return 0x1e;
    }
    if (0x3c < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0x37) {
    if (-1 < (int)(param_4 << 0x18)) {
      return 0x1e;
    }
    if (0x5a < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0x2c) {
    if (-1 < (int)(param_4 << 0x17)) {
      return 0x1e;
    }
    if (0x168 < param_3) {
      return 0x1e;
    }
  }
  else if (param_2 == 0x3d) {
    if (-1 < (int)(param_4 << 0x16)) {
      return 0x1e;
    }
    if (0x21c < param_3) {
      return 0x1e;
    }
  }
  else if ((param_2 == 0) && (param_3 != 0)) {
    return 0x1e;
  }
  return 0;
}

