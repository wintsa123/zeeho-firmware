// 功能：功能未能确认；函数体调用了 FUN_00019a44、FUN_00029cac。
// rea decompile_all
// name: FUN_0002a460
// address: 0x2a460
// body: available
// range: 0x2a460-0x2a537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002a460(uint param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28 [5];
  
  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_00019a44();
  iVar1 = FUN_00029cac(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    if (*(char *)(local_2c + 8) == '\x02') {
      iVar1 = *(int *)(local_28[0] + 8);
      if (*(ushort *)(*(int *)(iVar1 + 0xc) + 4) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
          if ((int)(*(ushort *)(iVar1 + 8) - uVar2) < (int)(uint)*(ushort *)(param_2 + 1)) {
            uVar3 = 1;
          }
          else {
            FUN_00030416(uVar2 + *(int *)(local_2c + 0xc),*param_2);
            *(short *)(*(int *)(iVar1 + 0xc) + 2) =
                 *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
            uVar3 = 0;
          }
        }
        *param_3 = *(short *)(iVar1 + 8) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
        goto LAB_0002a52e;
      }
    }
    if (*(char *)(local_2c + 0x20) == '\x02') {
      if (*(ushort *)(local_2c + 0x38) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else if ((int)(8 - (uint)*(ushort *)(local_2c + 0x34)) < (int)(uint)*(ushort *)(param_2 + 1)
                ) {
          uVar3 = 1;
        }
        else {
          FUN_00030416((uint)*(ushort *)(local_2c + 0x34) + *(int *)(local_2c + 0x2c),*param_2);
          *(short *)(local_2c + 0x34) = *(short *)(local_2c + 0x34) + *(short *)(param_2 + 1);
          uVar3 = 0;
        }
        *param_3 = 8 - *(short *)(local_2c + 0x34);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_0002a52e:
  FUN_00019a88();
  return uVar3;
}

