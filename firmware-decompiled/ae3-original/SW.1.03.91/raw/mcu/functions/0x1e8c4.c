// 功能：功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0001e8c4
// address: 0x1e8c4
// body: available
// range: 0x1e8c4-0x1e963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001e8c4(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*param_1 + 0x20);
  if ((uVar2 & 0x20) == 0) {
    bVar1 = (byte)((uVar2 & 0xfff) >> 4) & 3;
  }
  else {
    bVar1 = 2;
  }
  *param_2 = bVar1;
  param_2[6] = (byte)((uVar2 & 0xffff) >> 0xf);
  param_2[7] = (byte)((uVar2 & 0x7fff) >> 0xe);
  param_2[8] = (byte)((uVar2 & 0x3fff) >> 0xd);
  param_2[9] = (byte)((uVar2 & 0x1fff) >> 0xc);
  param_2[10] = (byte)((uVar2 & 0xfff) >> 0xb);
  param_2[0xb] = (byte)((uVar2 & 0x7ff) >> 10);
  param_2[0xc] = (byte)((uVar2 & 0x3fffff) >> 0x15);
  param_2[0x14] = (byte)((uVar2 & 7) >> 2);
  param_2[0xd] = (byte)((uVar2 & 0xfffff) >> 0x13);
  param_2[0xf] = (byte)((uVar2 & 0x7ffff) >> 0x12);
  param_2[0x12] = (byte)((uVar2 & 0x3ff) >> 9);
  param_2[0x13] = (byte)(uVar2 >> 8) & 1;
  param_2[0x10] = (byte)((uVar2 & 0x3ffff) >> 0x11);
  param_2[0x11] = (byte)(uVar2 >> 0x10) & 1;
  bVar1 = (byte)((uVar2 & 3) >> 1);
  param_2[0x15] = bVar1;
  param_2[0x16] = bVar1;
  if ((*(uint *)*param_1 & 0x800) != 0) {
    bVar1 = (byte)(uVar2 >> 0x18);
    param_2[1] = bVar1 >> 7;
    param_2[2] = (bVar1 & 0x7f) >> 6;
    param_2[3] = (bVar1 & 0x1f) >> 4;
    param_2[4] = (bVar1 & 0xf) >> 3;
    param_2[5] = (bVar1 & 7) >> 2;
    param_2[0xe] = (byte)((uVar2 & 0x1fffff) >> 0x14);
  }
  return;
}

