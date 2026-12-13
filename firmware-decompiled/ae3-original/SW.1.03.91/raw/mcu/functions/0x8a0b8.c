// 功能：功能未能确认；检查条件 param_3[2] != 0。
// rea decompile_all
// name: FUN_0008a0b8
// address: 0x8a0b8
// body: available
// range: 0x8a0b8-0x8a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008a0b8(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  if (param_3[2] != 0) {
    uVar5 = param_2[2];
    iVar1 = *param_2;
    puVar8 = (undefined4 *)*param_3;
    do {
      do {
        puVar7 = puVar8 + 2;
        uVar9 = *puVar8;
        uVar6 = puVar8[1];
        puVar8 = puVar7;
      } while (uVar6 == 0);
      if (uVar6 < uVar5) {
        uVar2 = uVar6;
      }
      else {
        uVar2 = uVar5;
        if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
          iVar4 = iVar1 - param_2[4];
          uVar5 = (param_2[5] * 3) / 2;
          uVar2 = iVar4 + uVar6 + 1;
          if (uVar5 < uVar2) {
            uVar5 = uVar2;
          }
          if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
            iVar3 = FUN_00089030(param_1,uVar5);
            if (iVar3 == 0) {
LAB_0008a186:
              *param_1 = 0xc;
              *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
              param_3[1] = 0;
              param_3[2] = 0;
              return 0xffffffff;
            }
            FUN_00030416(iVar3,param_2[4],iVar4);
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
          }
          else {
            iVar3 = FUN_0008c028(param_1);
            if (iVar3 == 0) {
              FUN_00088b78(param_1,param_2[4]);
              goto LAB_0008a186;
            }
          }
          iVar1 = iVar3 + iVar4;
          param_2[5] = uVar5;
          param_2[2] = uVar5 - iVar4;
          param_2[4] = iVar3;
          *param_2 = iVar1;
          uVar2 = uVar6;
        }
      }
      FUN_0008beec(iVar1,uVar9,uVar2);
      iVar4 = param_3[2];
      uVar5 = param_2[2] - uVar2;
      iVar1 = *param_2 + uVar2;
      param_2[2] = uVar5;
      *param_2 = iVar1;
      param_3[2] = iVar4 - uVar6;
    } while (iVar4 - uVar6 != 0);
  }
  param_3[1] = 0;
  return 0;
}

