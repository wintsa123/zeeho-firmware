// 功能：功能未能确认；可见将 0 写入 *DAT_000596c0 的操作。
// rea decompile_all
// name: FUN_000595bc
// address: 0x595bc
// body: available
// range: 0x595bc-0x596ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000595bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_34;
  undefined1 local_33;
  
  FUN_000304c0(DAT_000596b4,DAT_000596b0,0x800);
  FUN_000304c0(DAT_000596bc,DAT_000596b8,0x800);
  uVar3 = DAT_000596dc;
  FUN_00058f94(DAT_000596dc,0x400);
  *DAT_000596c0 = 0;
  iVar1 = DAT_000596c4;
  local_34 = 1;
  local_33 = 0xb;
  FUN_0002620c(DAT_000596c4,0x41,&local_34);
  uVar4 = DAT_000596e0;
  FUN_0001ccd4(DAT_000596e0,0x1f,2);
  FUN_0001cd3e(uVar4,0x1f,4);
  FUN_0001cd8c(uVar4,0x1f,9);
  *(undefined4 *)(DAT_000596c8 + 4) = 0x200000;
  uVar2 = DAT_000596cc;
  FUN_0001cd3e(DAT_000596cc,0xf,4);
  FUN_0001cd3e(uVar2,0x10,4);
  FUN_0001cd3e(uVar4,0x1e,4);
  FUN_0001cd3e(uVar2,0x16,1);
  FUN_0001ce0a(uVar2,0x16,1);
  FUN_0001ce24(uVar2,0x16,1);
  FUN_00059094();
  FUN_0005ca60(0,uVar3,*(int *)(iVar1 + 0x1bc) + 100,0);
  FUN_0005ca60(1,*(int *)(iVar1 + 0x1bc) + 0x74,DAT_000596d0,0);
  uVar2 = DAT_000596d4;
  FUN_0002017e(DAT_000596d4,1);
  FUN_0002017e(uVar2,0);
  *DAT_000596d8 = 1;
  return;
}

