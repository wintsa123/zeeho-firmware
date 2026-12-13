// 功能：功能未能确认；检查 *DAT_00067c74 与掩码 0xfd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00067b28
// address: 0x67b28
// body: available
// range: 0x67b28-0x67c69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00067b28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  byte bVar6;
  
  if (*DAT_00067c6c == '\0') {
    if (*DAT_00067c70 == 0) {
      iVar4 = FUN_0001a898();
      *DAT_00067c70 = iVar4;
      param_3 = extraout_r2;
    }
    else {
      iVar4 = FUN_0007538c(*DAT_00067c70,1000,param_3,DAT_00067c70,param_4);
      param_3 = extraout_r2_00;
      if (iVar4 != 0) {
        FUN_00067af0();
        param_3 = 1;
        *DAT_00067c6c = '\x01';
        goto LAB_00067b5e;
      }
    }
  }
  if (*DAT_00067c6c != '\x01') {
    return;
  }
LAB_00067b5e:
  pbVar1 = DAT_00067c74;
  if ((*DAT_00067c74 & 0xfd) != 0) {
    if (DAT_00067c74[8] == 1) {
      DAT_00067c74[8] = 0;
      pbVar1[3] = 0;
      pbVar2 = DAT_00067c74;
      bVar6 = pbVar1[2] + 1;
      if (bVar6 < 4) {
        DAT_00067c74[2] = bVar6;
      }
      else {
        DAT_00067c74[2] = 0;
        bVar6 = pbVar2[1];
        pbVar2[1] = bVar6 + 1;
        if (8 < (byte)(bVar6 + 1)) {
          *pbVar2 = 2;
          return;
        }
      }
      pbVar1 = DAT_00067c74;
      uVar3 = *(undefined2 *)(DAT_00067c78 + (uint)DAT_00067c74[1] * 2);
      FUN_00067ab8(uVar3,*(undefined2 *)(DAT_00067c7c + (uint)DAT_00067c74[2] * 2));
      uVar5 = FUN_0001a898();
      *(undefined4 *)(pbVar1 + 4) = uVar5;
      uVar3 = FUN_00064048(uVar3);
      *(undefined2 *)(pbVar1 + 10) = uVar3;
    }
    else if ((*(int *)(DAT_00067c74 + 4) != 0) &&
            (iVar4 = FUN_0007538c(*(int *)(DAT_00067c74 + 4),0xfa,param_3,DAT_00067c74,param_4),
            pbVar1 = DAT_00067c74, iVar4 != 0)) {
      if (DAT_00067c74[3] == 0) {
        DAT_00067c74[3] = 1;
        uVar3 = *(undefined2 *)(DAT_00067c78 + (uint)pbVar1[1] * 2);
        FUN_00067ab8(uVar3,*(undefined2 *)(DAT_00067c7c + (uint)pbVar1[2] * 2));
        uVar5 = FUN_0001a898();
        *(undefined4 *)(pbVar1 + 4) = uVar5;
        uVar3 = FUN_00064048(uVar3);
        *(undefined2 *)(pbVar1 + 10) = uVar3;
      }
      else {
        DAT_00067c74[8] = 0;
        pbVar1[3] = 0;
        pbVar2 = DAT_00067c74;
        if ((byte)(pbVar1[2] + 1) < 4) {
          DAT_00067c74[2] = pbVar1[2] + 1;
        }
        else {
          DAT_00067c74[2] = 0;
          bVar6 = pbVar2[1];
          pbVar2[1] = bVar6 + 1;
          if (8 < (byte)(bVar6 + 1)) {
            *pbVar2 = 2;
            return;
          }
        }
        pbVar1 = DAT_00067c74;
        uVar3 = *(undefined2 *)(DAT_00067c78 + (uint)DAT_00067c74[1] * 2);
        FUN_00067ab8(uVar3,*(undefined2 *)(DAT_00067c7c + (uint)DAT_00067c74[2] * 2));
        uVar5 = FUN_0001a898();
        *(undefined4 *)(pbVar1 + 4) = uVar5;
        uVar3 = FUN_00064048(uVar3);
        *(undefined2 *)(pbVar1 + 10) = uVar3;
      }
    }
  }
  return;
}

