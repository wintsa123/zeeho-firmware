// 功能：功能未能确认；函数体调用了 FUN_0002620c、FUN_000261e8。
// rea decompile_all
// name: FUN_0004cc2c
// address: 0x4cc2c
// body: available
// range: 0x4cc2c-0x4cd05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004cc2c(void)

{
  uint uVar1;
  int iVar2;
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 auStack_34 [4];
  undefined1 local_30;
  undefined1 local_2f;
  uint local_1c [2];
  
  iVar2 = DAT_0004cd08;
  local_30 = 1;
  local_2f = 0xe;
  FUN_0002620c(DAT_0004cd08,0x18,&local_30);
  FUN_000261e8(iVar2,0x18,local_1c);
  FUN_0001d666(auStack_34);
  iVar2 = iVar2 + 0xd8;
  FUN_0001d66e(iVar2,auStack_34);
  FUN_0001d69c(local_4c);
  uVar1 = DAT_0004cd0c;
  local_4c[0] = 0;
  local_3b = 0;
  local_3c = 0;
  local_3a = 0;
  local_38 = 1;
  local_48 = (uint)((ulonglong)DAT_0004cd0c * (ulonglong)local_1c[0] >> 0x32) * 5000;
  FUN_0001d6bc(iVar2,0,local_4c);
  local_48 = (uint)((ulonglong)uVar1 * (ulonglong)local_1c[0] >> 0x32) * 100;
  FUN_0001d6bc(iVar2,1,local_4c);
  local_48 = (uint)((ulonglong)uVar1 * (ulonglong)local_1c[0] >> 0x32) * 0x1a;
  FUN_0001d6bc(iVar2,2,local_4c);
  FUN_00020c70(0x30,5,0);
  FUN_00020c70(0x31,4,0);
  FUN_00020c70(0x32,2,0);
  FUN_00020c04(0x30);
  FUN_00020c04(0x31);
  FUN_0001d7ba(iVar2,3);
  return;
}

