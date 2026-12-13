// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0100850c
// address: 0x100850c
// body: available
// range: 0x100850c-0x10085d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100850c(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  for (uVar2 = 0; *param_2 >> (uVar2 & 0xff) != 0; uVar2 = uVar2 + 1) {
    if ((*param_2 & 1 << (uVar2 & 0xff)) != 0) {
      if ((param_2[1] == 2) || (param_2[1] == 0x12)) {
        if ((int)(uVar2 << 0x1c) < 0) {
          iVar1 = (uVar2 & 7) << 2;
          param_1[9] = param_2[5] << iVar1 | param_1[9] & ~(0xf << iVar1);
        }
        else {
          iVar1 = (uVar2 & 7) << 2;
          param_1[8] = param_2[5] << iVar1 | param_1[8] & ~(0xf << iVar1);
        }
      }
      uVar3 = param_2[1];
      if ((((uVar3 == 1) || (uVar3 == 0x11)) || (uVar3 == 2)) || (uVar3 == 0x12)) {
        param_1[1] = (uVar3 >> 4 & 1) << (uVar2 & 0xff) | param_1[1] & ~(1 << (uVar2 & 0xff));
      }
      uVar3 = uVar2 << 1;
      uVar4 = ~(3 << (uVar3 & 0xff));
      *param_1 = (param_2[1] & 3) << (uVar3 & 0xff) | *param_1 & uVar4;
      param_1[3] = param_2[2] << (uVar3 & 0xff) | uVar4 & param_1[3];
      param_1[2] = param_2[3] << (uVar2 & 0xff) | param_1[2] & ~(1 << (uVar2 & 0xff));
      param_1[0xb] = param_2[4] << (uVar3 & 0xff) | param_1[0xb] & ~(1 << (uVar3 & 0xff));
    }
  }
  return;
}

