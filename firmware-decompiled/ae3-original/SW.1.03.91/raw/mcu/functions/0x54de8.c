// 功能：功能未能确认；检查 *DAT_00054e74 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00054de8
// address: 0x54de8
// body: available
// range: 0x54de8-0x54e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00054de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  bVar2 = *DAT_00054e74 & 7;
  if ((*DAT_00054e74 & 7) != 0) {
    uVar3 = (*DAT_00054e74 & 0x1f) >> 3;
    uVar5 = uVar3 - 2 & 0xff;
    if (uVar5 < 3) {
      uVar3 = uVar3 + 1;
    }
    FUN_000570e4(0x3d,uVar3,param_3,uVar5,param_4);
    bVar2 = *(byte *)(DAT_00054e78 + 0xdd) & 3;
    if (bVar2 != 2) {
      bVar2 = 1;
    }
    FUN_00054a94(bVar2);
    uVar5 = (uint)*DAT_00054e74;
    uVar3 = uVar5 + 7 & 7;
    *DAT_00054e74 = (byte)(uVar5 & 0xfffffff8) | (byte)uVar3;
    pbVar1 = DAT_00054e74;
    if (uVar3 == 0) {
      uVar3 = uVar5 & 0x18;
      pbVar4 = pbVar1;
      if (uVar3 == 8) {
        uVar3 = *DAT_00054e74 | 0x20;
        *DAT_00054e74 = (byte)uVar3;
      }
      else if (uVar3 == 0x10) {
        uVar3 = *DAT_00054e74 | 0x40;
        *DAT_00054e74 = (byte)uVar3;
      }
      else {
        pbVar4 = (byte *)(uVar5 & 0xfffffff8 | uVar5 + 7 & 7);
        if (uVar3 == 0x18) {
          uVar3 = *DAT_00054e74 | 0x80;
          *DAT_00054e74 = (byte)uVar3;
          pbVar4 = pbVar1;
        }
      }
      FUN_000570e4(0x3d,0,pbVar4,uVar3,param_4);
      bVar2 = 1;
    }
    else {
      bVar2 = 1;
    }
  }
  return bVar2;
}

