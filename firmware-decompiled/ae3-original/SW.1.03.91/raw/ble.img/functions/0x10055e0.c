// 功能：功能未能确认；通过 DAT_01005804 + uVar2 * 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_010055e0
// address: 0x10055e0
// body: available
// range: 0x10055e0-0x1005665 inclusive
// range: 0x1005668-0x10056f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010055e0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1 & 0x7fffff;
  uVar3 = (param_1 & 0x7fffffff) >> 0x17;
  if (uVar3 == 0) {
    if (uVar2 == 0) {
      uVar2 = 4;
    }
    else {
      FUN_01007eac(uVar2);
      uVar2 = 0;
    }
  }
  else if (uVar3 == 0xff) {
    if (uVar2 == 0) {
      uVar2 = 8;
    }
    else {
      uVar2 = 0xc;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar1 = param_2 & 0x7fffff;
  uVar3 = (param_2 & 0x7fffffff) >> 0x17;
  if (uVar3 == 0) {
    if (uVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x01005698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(DAT_01005808 + (uVar2 | 1) * 4))
                        (0,DAT_01005808,(param_1 ^ param_2) >> 0x1f);
      return uVar2;
    }
    FUN_01007eac(uVar1);
    uVar3 = 0;
  }
  else if (uVar3 == 0xff) {
    if (uVar1 == 0) {
      uVar2 = (uVar2 | 2) - 3;
      if (uVar2 < 0xd) {
                    /* WARNING: Could not recover jumptable at 0x01005664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(DAT_01005804 + uVar2 * 4))();
        return uVar2;
      }
      return (param_1 ^ param_2) & 0x80000000;
    }
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x01005642. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_01005800 + (uVar2 | uVar3) * 4))
                    (DAT_01005800,uVar3,(param_1 ^ param_2) >> 0x1f);
  return uVar2;
}

