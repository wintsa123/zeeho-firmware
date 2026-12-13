// 功能：功能未能确认；可见将 0 写入 *DAT_0100fde0 的操作。
// rea decompile_all
// name: FUN_0100fc3c
// address: 0x100fc3c
// body: available
// range: 0x100fc3c-0x100fdd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100fc3c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = *DAT_0100fddc;
  local_1c = DAT_0100fddc[1];
  iVar1 = FUN_0100a948(0x5b8,local_1c,(int)register0x00000054 + -0x18,DAT_0100fddc + 2);
  *DAT_0100fde0 = iVar1;
  if (iVar1 == 0) {
    FUN_0100b004(DAT_0100fdf4,1,0x11c,DAT_0100fe0c);
  }
  FUN_01009188();
  iVar1 = FUN_0100f900(&local_20,DAT_0100fde4,*DAT_0100fde0,0xa4);
  if (iVar1 != 0) {
    FUN_010182ea(DAT_0100fde4,0,0xa4);
    iVar1 = FUN_0100fa94();
    if (iVar1 != 0) {
      FUN_0100b004(DAT_0100fdf4,1,0x127,DAT_0100fe10);
    }
  }
  local_20 = DAT_0100fde8;
  local_1c = DAT_0100fdec;
  iVar1 = FUN_0100f900(&local_20,DAT_0100fdf0,*DAT_0100fde0,0x5b8);
  if ((iVar1 != 0) && (iVar1 = FUN_0100fbe4(), iVar1 != 0)) {
    FUN_0100b004(DAT_0100fdf4,1,0x131,DAT_0100fe14);
  }
  if (*DAT_0100fde0 != 0) {
    FUN_0100a95c();
    *DAT_0100fde0 = 0;
  }
  FUN_0100f8b8();
  iVar1 = DAT_0100fde4;
  FUN_0100c6f8(*(undefined1 *)(DAT_0100fde4 + 0x79));
  uVar2 = DAT_0100fdf4;
  FUN_0100b004(DAT_0100fdf4,3,0x140,DAT_0100fdf8,iVar1 + 0x3a);
  FUN_0100b004(uVar2,3,0x143,DAT_0100fdfc,*(undefined1 *)(iVar1 + 0x78),
               *(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x80),
               *(undefined1 *)(iVar1 + 0x79));
  if (*(char *)(iVar1 + 0x8c) == '\x01') {
    uVar2 = DAT_0100fe18;
  }
  else {
    uVar2 = DAT_0100fe00;
  }
  FUN_0100b004(DAT_0100fdf4,3,0x14d,DAT_0100fe04,*(undefined1 *)(iVar1 + 0x8e),
               *(undefined1 *)(iVar1 + 0x8f),*(undefined1 *)(iVar1 + 0x90),
               *(undefined1 *)(iVar1 + 0x91),*(undefined1 *)(iVar1 + 0x92),
               *(undefined1 *)(iVar1 + 0x93),*(char *)(iVar1 + 0x8c),uVar2);
  if (*(char *)(DAT_0100fde4 + 0x94) == '\x01') {
    uVar2 = DAT_0100fe18;
  }
  else {
    uVar2 = DAT_0100fe00;
  }
  FUN_0100b004(DAT_0100fdf4,3,0x156,DAT_0100fe08,*(undefined1 *)(DAT_0100fde4 + 0x96),
               *(undefined1 *)(DAT_0100fde4 + 0x97),*(undefined1 *)(DAT_0100fde4 + 0x98),
               *(undefined1 *)(DAT_0100fde4 + 0x99),*(undefined1 *)(DAT_0100fde4 + 0x9a),
               *(undefined1 *)(DAT_0100fde4 + 0x9b),*(char *)(DAT_0100fde4 + 0x94),uVar2);
  return;
}

