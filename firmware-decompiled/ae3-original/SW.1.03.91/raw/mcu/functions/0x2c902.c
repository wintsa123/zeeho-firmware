// 功能：功能未能确认；可见将 9 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0002c902
// address: 0x2c902
// body: available
// range: 0x2c902-0x2c981 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0002c902(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int local_18;
  short local_14;
  
  uVar1 = *(ushort *)(param_2 + 0x22);
  uVar3 = (uint)(byte)uVar1;
  local_18 = uVar3 + 0x1a + param_2;
  iVar4 = 8 - uVar3;
  if (iVar4 < (int)((uint)*(ushort *)(param_2 + 0x14) - (uint)*(ushort *)(param_2 + 0x16))) {
    local_14 = (short)iVar4;
  }
  else {
    local_14 = *(ushort *)(param_2 + 0x14) - *(ushort *)(param_2 + 0x16);
  }
  cVar2 = FUN_00027a44(*(undefined2 *)(param_1 + 2),&local_18,0,param_2 + 0x18);
  *(short *)(param_2 + 0x22) = *(short *)(param_2 + 0x22) + local_14;
  *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + local_14;
  if (cVar2 == '\0') {
    local_18 = param_2 + 0x1a;
    local_14 = local_14 + (uVar1 & 0xff);
    *(uint *)(param_2 + 4) = *(ushort *)(param_1 + 8) + 1;
    *(undefined1 *)(param_2 + 0x10) = 9;
    iVar4 = FUN_0002c5f8(param_1,param_2,&local_18);
    cVar2 = iVar4 != 0;
  }
  return cVar2;
}

