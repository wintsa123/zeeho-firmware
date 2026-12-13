// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_01005f6c
// address: 0x1005f6c
// body: available
// range: 0x1005f6c-0x1005ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01005f6c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    param_1 = 0;
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = param_1 + ((int)param_1 >> 0x1f) ^ (int)param_1 >> 0x1f;
    param_1 = param_1 >> 0x1f;
    iVar1 = FUN_01007eac(uVar4);
    uVar2 = 0x9e - iVar1;
    if ((int)uVar2 < 0x97) {
      uVar2 = uVar2 & 0xff;
      if (iVar1 < 9) {
        uVar4 = uVar4 & 0x7fffff;
      }
      else {
        uVar4 = uVar4 << (iVar1 - 8U & 0xff) & 0x7fffff;
      }
    }
    else {
      if (0x99 < (int)uVar2) {
        uVar4 = uVar4 >> (5U - iVar1 & 0xff) | (uint)(uVar4 << (iVar1 + 0x1bU & 0xff) != 0);
      }
      if (5 < iVar1) {
        uVar4 = uVar4 << (iVar1 - 5U & 0xff);
      }
      uVar3 = uVar4 & DAT_01005ffc;
      if ((((uVar4 & 7) != 0) && ((uVar4 & 0xf) != 4)) &&
         (uVar3 = uVar3 + 4, (int)(uVar3 * 0x20) < 0)) {
        uVar3 = uVar3 & DAT_01005ffc;
        uVar2 = 0x9f - iVar1;
      }
      uVar4 = (uVar3 & 0x3ffffff) >> 3;
      uVar2 = uVar2 & 0xff;
    }
  }
  return uVar4 | uVar2 << 0x17 | param_1 << 0x1f;
}

