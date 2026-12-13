// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_1003b440
// address: 0x1003b440
// body: available
// range: 0x1003b440-0x1003b48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b440(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int local_18;
  
  uStack_20 = param_2;
  uStack_1c = param_3;
  local_18 = param_4;
  thunk_EXT_FUN_1ffff758(&uStack_20);
  iVar5 = DAT_1003b490;
  uVar2 = local_18 - *(int *)(DAT_1003b490 + 4);
  uVar4 = uVar2 / 1000;
  uVar2 = uVar2 % 1000 + (uint)*(ushort *)(DAT_1003b490 + 8);
  sVar1 = (short)uVar2;
  *(short *)(DAT_1003b490 + 8) = sVar1;
  if (999 < (uVar2 & 0xffff)) {
    *(short *)(iVar5 + 8) = sVar1 + -1000;
    uVar4 = uVar4 + 1;
  }
  iVar3 = *(uint *)(iVar5 + 0xc) + uVar4;
  if (CARRY4(*(uint *)(iVar5 + 0xc),uVar4)) {
    *(char *)(iVar5 + 0x10) = *(char *)(iVar5 + 0x10) + '\x01';
  }
  *(int *)(iVar5 + 4) = local_18;
  *(int *)(iVar5 + 0xc) = iVar3;
  iVar5 = *(int *)(iVar5 + 0x10);
  *param_1 = iVar3;
  param_1[1] = iVar5;
  return;
}

