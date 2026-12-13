// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00047abc
// address: 0x47abc
// body: available
// range: 0x47abc-0x47bdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00047abc(uint *param_1,undefined4 param_2,int param_3,uint param_4,ushort param_5,
                 char param_6,undefined1 *param_7)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  
  uVar7 = (uint)param_5;
  uVar10 = 0xffffffff >> (0x20 - uVar7 & 0xff);
  if (uVar7 < 9) {
    uVar8 = (uint)(byte)*param_1;
  }
  else if (uVar7 < 0x11) {
    uVar8 = (uint)(ushort)*param_1;
  }
  else {
    uVar8 = *param_1;
  }
  uVar8 = uVar8 & uVar10;
  if (param_6 == '\0') {
    uVar10 = param_4 & 7;
    iVar6 = param_3 + (param_4 >> 3);
    *(byte *)(param_3 + (param_4 >> 3)) =
         ((byte)(0xff >> (8 - uVar10 & 0xff)) | (byte)(0xff << (uVar7 + uVar10 & 0xff))) &
         *(byte *)(param_3 + (param_4 >> 3)) | (byte)((uVar8 & 0xff) << uVar10);
    if (8 < uVar7 + uVar10) {
      uVar7 = (uVar10 - 8) + uVar7 & 0xffff;
      uVar8 = uVar8 >> (8 - uVar10 & 0xff);
      if (uVar7 != 0) {
        do {
          if (uVar7 < 9) {
            *(byte *)(iVar6 + -1) =
                 *(byte *)(iVar6 + -1) & (byte)(0xff << (uVar7 & 0xff)) | (byte)uVar8;
            uVar8 = uVar8 >> (uVar7 & 0xff);
            uVar7 = uVar7 & 0xff00;
            if (uVar7 == 0) {
              return;
            }
          }
          else {
            *(byte *)(iVar6 + -1) = (byte)uVar8;
            uVar8 = uVar8 >> 8;
            uVar7 = uVar7 - 8 & 0xffff;
          }
          iVar6 = iVar6 + -1;
        } while( true );
      }
    }
  }
  else if (param_6 == '\x01') {
    pbVar9 = (byte *)(param_3 + (param_4 >> 3));
    uVar1 = 0;
    pbVar2 = pbVar9 + 4;
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + -1;
      uVar1 = (uint)*pbVar2 | uVar1 << 8;
    } while (pbVar2 != pbVar9);
    param_4 = param_4 & 7;
    uVar4 = uVar1 & ~(uVar10 << param_4) | uVar8 << param_4;
    *param_7 = uVar4 != uVar1;
    pbVar2 = pbVar9 + -1;
    do {
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (byte)uVar4;
      uVar4 = uVar4 >> 8;
    } while (pbVar3 + 2 != pbVar2);
    uVar1 = 0x20 - param_4 & 0xff;
    if (uVar1 < uVar7) {
      uVar7 = (uint)pbVar9[4] & ~(uVar10 >> uVar1) | uVar8 >> uVar1;
      uVar5 = 1;
      if (pbVar9[4] == uVar7) {
        uVar5 = *param_7;
      }
      *param_7 = uVar5;
      pbVar9[4] = (byte)uVar7;
    }
  }
  return;
}

