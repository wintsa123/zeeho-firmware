// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_000845a8
// address: 0x845a8
// body: available
// range: 0x845a8-0x84689 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000845a8(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x32000000) {
    if ((int)param_1 == 0) {
      return 1.0;
    }
    fVar3 = param_1 * param_1;
    fVar3 = fVar3 * (DAT_0008469c +
                    fVar3 * (DAT_000846a0 +
                            fVar3 * (DAT_00084698 +
                                    fVar3 * (DAT_00084694 +
                                            fVar3 * (DAT_00084690 + fVar3 * DAT_0008468c)))));
  }
  else {
    fVar4 = param_1 * param_1;
    fVar3 = (DAT_0008469c +
            (DAT_000846a0 +
            (DAT_00084698 + (DAT_00084694 + (DAT_00084690 + fVar4 * DAT_0008468c) * fVar4) * fVar4)
            * fVar4) * fVar4) * fVar4;
    if (DAT_000846a4 < (int)fVar1) {
      if (DAT_000846a8 < (int)fVar1) {
        fVar2 = 0.71875;
        fVar1 = 0.28125;
      }
      else {
        fVar1 = (float)((int)fVar1 - 0x1000000);
        fVar2 = 1.0 - fVar1;
      }
      return fVar2 - ((-fVar1 + fVar4 * 0.5) - (-(param_2 * param_1) + fVar4 * fVar3));
    }
  }
  return 1.0 - (-(-(param_2 * param_1) + param_1 * param_1 * fVar3) + param_1 * param_1 * 0.5);
}

