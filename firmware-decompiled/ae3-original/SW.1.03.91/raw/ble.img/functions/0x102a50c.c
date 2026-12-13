// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0102a50c
// address: 0x102a50c
// body: available
// range: 0x102a50c-0x102a5c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102a50c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  
  for (uVar7 = 0; uVar7 < 4; uVar7 = uVar7 + 1 & 0xff) {
    bVar4 = *(byte *)(DAT_0102a5c8 + uVar7);
    iVar8 = DAT_0102a5c8 + uVar7;
    bVar1 = *(byte *)(iVar8 + 4);
    bVar5 = bVar1 ^ bVar4;
    bVar2 = *(byte *)(iVar8 + 8);
    bVar3 = *(byte *)(iVar8 + 0xc);
    bVar6 = bVar5 ^ bVar2 ^ bVar3;
    *(byte *)(DAT_0102a5c8 + uVar7) = ((char)bVar5 >> 7) * -0x1b ^ bVar5 << 1 ^ bVar6 ^ bVar4;
    *(byte *)(iVar8 + 4) =
         ((char)(bVar1 ^ bVar2) >> 7) * -0x1b ^ (bVar1 ^ bVar2) << 1 ^ bVar6 ^ bVar1;
    *(byte *)(iVar8 + 8) =
         ((char)(bVar2 ^ bVar3) >> 7) * -0x1b ^ (bVar2 ^ bVar3) << 1 ^ bVar6 ^ bVar2;
    *(byte *)(iVar8 + 0xc) =
         bVar3 ^ ((char)(bVar4 ^ bVar3) >> 7) * -0x1b ^ (bVar4 ^ bVar3) << 1 ^ bVar6;
  }
  return;
}

