// 功能：功能未能确认；可见将 0 写入 *DAT_01027508 的操作。
// rea decompile_all
// name: FUN_01027440
// address: 0x1027440
// body: available
// range: 0x1027440-0x10274e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027440(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_010274e8;
  *DAT_010274ec = *(undefined4 *)(DAT_010274e8 + 8);
  *DAT_010274f4 = DAT_010274f0;
  *DAT_010274f8 = *(undefined4 *)(iVar1 + 0x2c);
  *DAT_010274fc = *(undefined4 *)(iVar1 + 0x3c);
  *DAT_01027500 = *(undefined4 *)(iVar1 + 0x38);
  FUN_010182d8(DAT_01027504,iVar1 + 0x40,0x7c);
  *DAT_01027508 = 0;
  *DAT_0102750c = 0;
  *DAT_01027510 = 0;
  *DAT_01027518 = DAT_01027514 + 0xd;
  *DAT_0102751c = 0;
  *DAT_01027520 = 0;
  *DAT_01027524 = 0;
  *DAT_01027528 = 0;
  *DAT_01027530 = DAT_0102752c;
  *DAT_01027538 = DAT_01027534;
  *DAT_0102753c = 0;
  *DAT_01027540 = 3;
  puVar2 = DAT_01027544;
  *DAT_01027544 = 0x400;
  *puVar2 = 0x4000000;
  *puVar2 = 0x100;
  if (*(ushort *)(*(int *)(iVar1 + 0xc) + -1) != DAT_01027548) {
    *DAT_0102754c = *(int *)(iVar1 + 0xc);
  }
  if (*(ushort *)(*(int *)(DAT_010274e8 + 0x60) + -1) != DAT_01027548) {
    *DAT_01027550 = *(int *)(DAT_010274e8 + 0x60);
  }
  FUN_01027418();
  return;
}

