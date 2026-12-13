// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1b 处的操作。
// rea decompile_all
// name: FUN_1003a678
// address: 0x1003a678
// body: available
// range: 0x1003a678-0x1003a76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003a678(ushort *param_1,uint *param_2,int param_3)

{
  undefined2 uVar1;
  uint3 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar1 = *(undefined2 *)((int)param_2 + 2);
  uVar3 = *param_2;
  *param_1 = (ushort)uVar3 & 0x3fff;
  *(char *)(param_1 + 1) = (char)((uVar3 & 0x7fff) >> 0xe);
  param_1[2] = (ushort)((uVar3 & 0x7ffffff) >> 0xf);
  *(byte *)(param_1 + 3) = (byte)((ushort)uVar1 >> 0xb);
  *(byte *)(param_1 + 4) = (byte)param_2[1] >> 5;
  *(byte *)((int)param_1 + 7) = (byte)param_2[1] & 0x1f;
  uVar2 = *(uint3 *)((int)param_2 + 5);
  *(uint *)(param_1 + 6) = uVar2 & 0xfffff;
  *(byte *)(param_1 + 8) = (byte)(uVar2 >> 0x14);
  uVar3 = param_2[2];
  *(uint *)(param_1 + 10) = (uint3)uVar3 & 0xfffff;
  *(byte *)(param_1 + 0xc) = (byte)(uVar3 >> 0x10) >> 4;
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)((int)param_2 + 0xb);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)param_2 + 0xd);
  uVar3 = *(uint *)((int)param_2 + 0x11);
  *(uint *)(param_1 + 0xe) = uVar3 & 0xfffff;
  param_1[0x11] = (ushort)(uVar3 >> 0x14);
  param_1[0x13] = *(ushort *)((int)param_2 + 0x15);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)((int)param_2 + 0x17);
  *(byte *)(param_1 + 0x18) = *(byte *)((int)param_2 + 0x1b) & 0x1f;
  uVar3 = (uint)(*(byte *)((int)param_2 + 0x1b) >> 5);
  if (uVar3 < 3) {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(DAT_1003a770 + uVar3);
  }
  else {
    uVar4 = 0x1e;
  }
  *(uint *)((int)param_1 + 0x31) = param_2[7];
  *(byte *)((int)param_1 + 0x35) = (byte)param_2[8] & 0x7f;
  *(byte *)(param_1 + 0x10) = (byte)param_2[8] >> 7;
  if (param_3 == 0x39) {
    *(undefined1 *)(param_1 + 0x1b) = 1;
    *(undefined4 *)((int)param_1 + 0x37) = *(undefined4 *)((int)param_2 + 0x21);
    *(undefined4 *)((int)param_1 + 0x3b) = *(undefined4 *)((int)param_2 + 0x25);
    FUN_1003813c((int)param_1 + 0x3f,(int)param_2 + 0x29,0x10);
  }
  else if (param_3 == 0x21) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
  }
  else {
    uVar4 = 0x1e;
  }
  return uVar4;
}

