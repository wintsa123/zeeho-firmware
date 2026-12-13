// 功能：功能未能确认；函数体调用了 FUN_0002620c、FUN_0001cd3e。
// rea decompile_all
// name: FUN_00059764
// address: 0x59764
// body: available
// range: 0x59764-0x59867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00059764(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3b;
  undefined1 local_24;
  undefined1 local_23;
  
  uVar1 = DAT_00059868;
  local_24 = 1;
  local_23 = 9;
  FUN_0002620c(DAT_00059868,0x44,&local_24);
  local_24 = 1;
  FUN_0002620c(uVar1,0x23,&local_24);
  piVar2 = DAT_0005986c;
  FUN_0001cd3e(DAT_0005986c,5,1);
  FUN_0001ce0a(piVar2,5,1);
  FUN_0001ce4a(piVar2,5);
  FUN_0001cd3e(piVar2,0xb,1);
  FUN_0001ce0a(piVar2,0xb,0);
  FUN_0001cd3e(piVar2,6,3);
  iVar3 = *piVar2;
  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x40;
  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x20;
  FUN_0001cd3e(piVar2,7,3);
  FUN_0001cd3e(piVar2,0xc,3);
  *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 0x40;
  *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 0x20;
  FUN_0001cd3e(piVar2,10,1);
  FUN_0001ce0a(piVar2,10,1);
  FUN_0001ce54(piVar2,10);
  iVar3 = 200;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0001ce4a(DAT_0005986c,10);
  FUN_0001bb68(auStack_48);
  uVar1 = DAT_00059868;
  local_40 = 1;
  local_44 = DAT_00059870;
  local_3f = 0;
  local_3e = 0;
  local_3b = 0;
  do {
    iVar3 = FUN_000261e8(uVar1,0x44,auStack_48);
  } while (iVar3 == 0);
  FUN_0001be9c(DAT_00059874,auStack_48);
  return;
}

