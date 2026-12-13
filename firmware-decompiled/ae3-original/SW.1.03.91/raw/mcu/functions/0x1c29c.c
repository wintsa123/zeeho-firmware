// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0001c29c
// address: 0x1c29c
// body: available
// range: 0x1c29c-0x1c39d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001c29c(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  
  if ((0x10 - (*(uint *)(*param_1 + 0x5c) & 0x1f) & 0xff) < param_3) {
    uVar3 = 0;
  }
  else {
    local_24 = *(undefined4 *)(*param_1 + 0x60);
    FUN_0001be40(&local_24,0);
    FUN_0001be2e(&local_24,1);
    FUN_0001be64(&local_24,0);
    FUN_0001be52(&local_24,0);
    FUN_0001be88(&local_24,param_2 * 8 - 1U & 0xffff);
    *(undefined4 *)(*param_1 + 0x60) = local_24;
    uVar3 = 1;
    if (param_3 != 0) {
      uVar1 = 0;
      uVar4 = 0;
      uVar3 = 1;
      do {
        iVar2 = *param_1;
        do {
          if ((*(uint *)(iVar2 + 0x14) & 1) != 0) goto LAB_0001c352;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x3e9);
        uVar3 = 0;
LAB_0001c352:
        if (param_2 == 1) {
          *(uint *)(iVar2 + 100) = (uint)*(byte *)(param_4 + uVar1);
        }
        else {
          if (param_2 == 2) {
            uVar4 = (uint)*(ushort *)(param_4 + uVar1 * 2);
          }
          else {
            uVar4 = *(uint *)(param_4 + uVar1 * 4);
          }
          *(uint *)(iVar2 + 100) = uVar4;
        }
        iVar2 = *param_1;
        uVar4 = 0;
        do {
          if ((*(uint *)(iVar2 + 0x70) & 2) == 0) goto LAB_0001c322;
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x3e9);
        uVar3 = 0;
LAB_0001c322:
        if (param_2 == 1) {
          *(char *)(param_5 + uVar1) = (char)*(undefined4 *)(iVar2 + 0x74);
        }
        else if (param_2 == 2) {
          *(short *)(param_5 + uVar1 * 2) = (short)*(undefined4 *)(iVar2 + 0x74);
        }
        else {
          *(undefined4 *)(param_5 + uVar1 * 4) = *(undefined4 *)(iVar2 + 0x74);
        }
        uVar1 = uVar1 + 1;
      } while ((uVar1 & 0xffff) < param_3);
    }
    FUN_0001be40(&local_24,0);
    FUN_0001be2e(&local_24,0);
    *(undefined4 *)(*param_1 + 0x60) = local_24;
  }
  return uVar3;
}

