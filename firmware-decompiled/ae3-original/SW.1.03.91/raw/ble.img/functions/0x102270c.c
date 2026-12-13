// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x49 处的操作。
// rea decompile_all
// name: FUN_0102270c
// address: 0x102270c
// body: available
// range: 0x102270c-0x1022793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102270c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_010288dc(0x6c,DAT_01022794,0x35);
  FUN_010182ea(iVar2,0,0x6c);
  *(undefined1 *)(iVar2 + 0x49) = 1;
  *(undefined1 *)(iVar2 + 0x4a) = 1;
  FUN_010182ea(iVar2 + 0x30,0xff,0x10);
  *(undefined1 *)(iVar2 + 0x48) = 2;
  puVar1 = DAT_01022798;
  *(int *)*DAT_01022798 = iVar2;
  piVar3 = (int *)*puVar1;
  *(undefined1 *)(*piVar3 + 0x60) = 0;
  *(undefined2 *)(*piVar3 + 0x54) = 0xc;
  *(undefined2 *)(*piVar3 + 0x56) = 0xc;
  *(undefined2 *)(*piVar3 + 0x58) = 0;
  *(undefined2 *)(*piVar3 + 0x5a) = 500;
  *(undefined2 *)(*piVar3 + 0x5c) = 0;
  *(undefined2 *)(*piVar3 + 0x5e) = 0x140;
  *(undefined2 *)(*piVar3 + 0x50) = 800;
  *(undefined2 *)(*piVar3 + 0x52) = 800;
  *(undefined1 *)(*piVar3 + 0x61) = 0;
  return;
}

