// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_1003ad14
// address: 0x1003ad14
// body: available
// range: 0x1003ad14-0x1003add1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ad14(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = DAT_1003add4;
  if (param_1 != 0) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar4 + iVar6 * 4 + 0x70) != 0) {
        FUN_10048764();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  FUN_1003818a(DAT_1003add4,0x78);
  iVar5 = DAT_1003add8;
  iVar6 = DAT_1003add4;
  *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(DAT_1003add8 + 0x1c);
  *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar5 + 0x20);
  FUN_1003b2a4(DAT_1003add4,iVar6 + 0x18,8,10);
  sVar2 = *(short *)(iVar5 + 8);
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 8;
    sVar3 = (short)iVar6;
    iVar6 = iVar6 + 1;
    *(short *)(iVar4 + iVar1 + 0x1c) = sVar2 + sVar3 * 0x18;
    iVar1 = DAT_1003addc;
  } while (iVar6 < 10);
  FUN_1003b2a4(DAT_1003add4 + 8,*(undefined4 *)(iVar4 + 0x68),0xc,*(undefined1 *)(DAT_1003addc + 6))
  ;
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar1 + 6); iVar6 = iVar6 + 1) {
    *(short *)(*(int *)(iVar4 + 0x68) + iVar6 * 0xc + 8) =
         *(short *)(iVar5 + 0x16) + (short)iVar6 * 700 + 5;
  }
  FUN_1003b2a4(DAT_1003add4 + 0x10,*(undefined4 *)(iVar4 + 0x6c),0xc,*(undefined1 *)(iVar1 + 7));
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar1 + 7); iVar6 = iVar6 + 1) {
    *(short *)(*(int *)(iVar4 + 0x6c) + iVar6 * 0xc + 8) =
         *(short *)(iVar5 + 0x18) + (short)iVar6 * 700;
  }
  return;
}

