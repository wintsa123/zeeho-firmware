// 功能：功能未能确认；可见将 0 写入 _DAT_20000000 的操作。
// rea decompile_all
// name: FUN_01027bfc
// address: 0x1027bfc
// body: available
// range: 0x1027bfc-0x1027ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027bfc(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar1 = DAT_01027ce4;
  _DAT_20000000 = 0;
  *DAT_01027ce4 = DAT_01027ce8;
  puVar2 = DAT_01027cec;
  *DAT_01027cec = 0x400;
  puVar3 = DAT_01027cf0;
  *DAT_01027cf0 = DAT_01027cf4;
  puVar4 = DAT_01027cf8;
  *DAT_01027cf8 = 0x800;
  *DAT_01027cfc = 0;
  *DAT_01027d00 = 0;
  *DAT_01027d04 = 0;
  *DAT_01027d08 = 0;
  FUN_0102dda0();
  FUN_0102dd40(0,*puVar1,*puVar2);
  FUN_0102dd40(3,*puVar3,*(undefined2 *)puVar4);
  *DAT_01027d0c = *DAT_01027d0c | 0xf0;
  FUN_0102dcc0(DAT_01027d10);
  *DAT_01027d14 = DAT_01027d18;
  *DAT_01027d1c = DAT_01027d20;
  *DAT_01027d24 = DAT_01027d28;
  *DAT_01027d2c = DAT_01027d30;
  *DAT_01027d34 = DAT_01027d38;
  *DAT_01027d3c = DAT_01027d40;
  *DAT_01027d44 = DAT_01027d48;
  FUN_01028148();
  FUN_0102de30(_DAT_20000000 & 0xff);
  if (*DAT_01027d4c != '\0') {
    uVar5 = FUN_0102dc30(0);
    FUN_0102dc80(0,uVar5);
  }
  FUN_0102dc40(_DAT_20000000 & 0xff);
  FUN_0102deb0();
  FUN_0102ddd0(_DAT_20000000 & 0xff);
  FUN_0102dcb0(_DAT_20000000 & 0xff);
  _DAT_20000000 = 1;
  FUN_01027b08();
  FUN_01027b68();
  return;
}

