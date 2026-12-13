// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_00059150
// address: 0x59150
// body: available
// range: 0x59150-0x591fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00059150(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  *DAT_00059200 = 0;
  *DAT_00059204 = 0;
  puVar3 = DAT_00059224;
  *DAT_00059224 = 0;
  iVar1 = DAT_00059208;
  *(undefined4 *)(DAT_00059208 + 0x84) = 0x200000;
  uVar2 = DAT_0005920c;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  FUN_0002018a(DAT_0005920c,0);
  FUN_0002018a(uVar2,1);
  FUN_00059094();
  uVar5 = DAT_0005922c;
  iVar4 = DAT_00059228;
  FUN_0005ca60(0,DAT_0005922c,*(int *)(DAT_00059228 + 0x1d4) + 100,0);
  FUN_0005ca60(1,*(int *)(iVar4 + 0x1d4) + 0x74,DAT_00059210,0);
  FUN_00058f94(uVar5,0x400);
  FUN_0002017e(uVar2,1);
  FUN_0002017e(uVar2,0);
  *puVar3 = 1;
  FUN_0001cdba(DAT_00059214,0x1f);
  *(undefined4 *)(iVar1 + 0x184) = 0x200000;
  *(undefined4 *)(iVar1 + 4) = 0x200000;
  FUN_00040c88(3,DAT_00059220,DAT_0005921c,0x19e,DAT_00059218);
  return;
}

