// 功能：功能未能确认；函数体调用了 FUN_0003042c。
// rea decompile_all
// name: FUN_0005a448
// address: 0x5a448
// body: available
// range: 0x5a448-0x5a4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a448(int param_1,ushort *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar10;
  byte *pbVar9;
  byte *pbVar11;
  
  iVar2 = DAT_0005a4ec;
  puVar7 = (undefined1 *)(*(int *)(param_2 + 4) * param_3 + *(int *)(param_2 + 2));
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  iVar4 = uVar6 * 3 + *(int *)(param_1 + 8);
  uVar8 = param_2[6] + uVar6;
  if ((uint)*param_2 <= param_2[6] + uVar6) {
    uVar8 = (uint)*param_2;
  }
  uVar6 = (uVar8 & 0xffff) - uVar6 & 0xffff;
  if (uVar6 != 0) {
    pbVar11 = (byte *)(iVar4 + 3);
    puVar5 = puVar7;
    do {
      pbVar10 = pbVar11 + -3;
      puVar1 = puVar5;
      do {
        pbVar9 = pbVar10 + 1;
        uVar3 = *(undefined4 *)(iVar2 + (uint)*pbVar10 * 4);
        *puVar1 = (char)((uint)uVar3 >> 0x18);
        puVar1[1] = (char)((uint)uVar3 >> 0x10);
        puVar1[2] = (char)((uint)uVar3 >> 8);
        puVar1[3] = (char)uVar3;
        pbVar10 = pbVar9;
        puVar1 = puVar1 + 4;
      } while (pbVar9 != pbVar11);
      puVar5 = puVar5 + 0xc;
      pbVar11 = pbVar11 + 3;
    } while (pbVar11 != (byte *)((uVar6 - 1 & 0xffff) * 3 + iVar4 + 6));
  }
  *(short *)(param_1 + 0xc) = (short)uVar8;
  if (uVar6 * 0xc < *(uint *)(param_2 + 4)) {
    FUN_0003042c(puVar7 + uVar6 * 0xc,0,*(uint *)(param_2 + 4) + uVar6 * -0xc);
  }
  return;
}

