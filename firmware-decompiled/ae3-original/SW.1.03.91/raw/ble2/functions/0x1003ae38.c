// 功能：功能未能确认；函数体调用了 FUN_10048888、FUN_1003b2a4。
// rea decompile_all
// name: FUN_1003ae38
// address: 0x1003ae38
// body: available
// range: 0x1003ae38-0x1003af5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ae38(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_3 + 3U & 0xfffffffc;
  uVar4 = 4;
  iVar5 = (param_5 + 3U & 0xfffffffc) + 4;
  iVar1 = iVar5 * 4 + uVar7 * 5;
  iVar6 = 5;
  if ((uint)(iVar5 + iVar1) < 0x441) {
    iVar1 = iVar1 + iVar5;
    uVar4 = 5;
  }
  if (uVar7 + iVar1 < 0x441) {
    iVar1 = iVar1 + uVar7;
    iVar6 = 6;
  }
  if ((uint)(iVar5 + iVar1) < 0x441) {
    iVar1 = iVar1 + iVar5;
    uVar4 = uVar4 + 1;
  }
  if (uVar7 + iVar1 < 0x441) {
    iVar1 = iVar1 + uVar7;
    iVar6 = iVar6 + 1;
  }
  for (; (uint)(iVar5 + iVar1) < 0x441; iVar1 = iVar1 + iVar5) {
    uVar4 = uVar4 + 1 & 0xff;
  }
  iVar1 = FUN_10048888(iVar6 * 0xc + uVar4 * 0xc + 0x1c,0);
  *(int *)(DAT_1003af60 + param_1 * 4 + 0x70) = iVar1;
  if (iVar1 != 0) {
    iVar3 = iVar1 + 0x1c;
    *(int *)(iVar1 + 0x10) = iVar3;
    *(int *)(iVar1 + 0x14) = iVar3 + iVar6 * 0xc;
    FUN_1003b2a4(iVar1,iVar3,0xc,iVar6);
    FUN_1003b2a4(iVar1 + 8,*(undefined4 *)(iVar1 + 0x14),0xc,uVar4);
    iVar3 = DAT_1003af64;
    for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
      *(short *)(*(int *)(iVar1 + 0x10) + iVar2 * 0xc + 4) =
           (short)iVar2 * (short)uVar7 + *(short *)(iVar3 + 0x1a) + (short)param_1 * 0x440;
    }
    for (iVar2 = 0; iVar2 < (int)uVar4; iVar2 = iVar2 + 1) {
      *(short *)(*(int *)(iVar1 + 0x14) + iVar2 * 0xc + 4) =
           *(short *)(iVar3 + 0x1a) + (short)param_1 * 0x440 +
           (short)iVar2 * (short)iVar5 + (short)uVar7 * (short)iVar6 + 4;
    }
    *(char *)(iVar1 + 0x18) = (char)iVar6;
    *(char *)(iVar1 + 0x19) = (char)param_3;
    *(char *)(iVar1 + 0x1a) = (char)uVar4;
    *(char *)(iVar1 + 0x1b) = (char)param_5;
  }
  return;
}

