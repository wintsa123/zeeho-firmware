// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_1001e03c
// address: 0x1001e03c
// body: available
// range: 0x1001e03c-0x1001e07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001e03c(uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    if ((((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) &&
        (param_2 * param_1 < 0xffffffb8)) &&
       (piVar1 = (int *)FUN_1001de78(param_2 * param_1 + 0x48,param_2,
                                     (int)((ulonglong)param_1 * (ulonglong)param_2)),
       piVar1 != (int *)0x0)) {
      if (param_2 == 0) {
        piVar2 = piVar1;
      }
      else {
        piVar2 = piVar1 + 0x12;
      }
      *piVar1 = (int)piVar2;
      piVar1[0xf] = param_1;
      piVar1[0x10] = param_2;
      FUN_1001dfb8(piVar1,1);
      return (int)piVar1;
    }
  }
  return 0;
}

