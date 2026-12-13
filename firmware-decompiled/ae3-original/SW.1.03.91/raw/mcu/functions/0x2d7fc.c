// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0002d7fc
// address: 0x2d7fc
// body: available
// range: 0x2d7fc-0x2d971 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002d7fc(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  sVar1 = *(short *)(param_1 + 4);
  if (sVar1 == 1) {
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      iVar2 = FUN_0001ce5e(*param_1,param_1[1]);
      if (iVar2 == 0) {
        *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x15) = 1;
        *(undefined2 *)(param_1 + 2) = 1;
      }
    }
    else {
      iVar2 = FUN_0001ce5e(*param_1,param_1[1]);
      if (iVar2 == 1) {
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      }
      else {
        uVar3 = (uint)*(ushort *)((int)param_1 + 10);
        if ((*(ushort *)(param_1 + 2) + uVar3 < 0x6a) || (uVar3 < 0x62)) {
          if (*(short *)(param_1 + 4) != 2) {
            FUN_00040c88(1,DAT_0002d97c,DAT_0002d978,0xa8,DAT_0002d974,uVar3,
                         (uint)*(ushort *)(param_1 + 2));
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined2 *)(param_1 + 4) = 0;
          }
        }
        else {
          *(undefined2 *)(param_1 + 4) = 2;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
          *(undefined1 *)((int)param_1 + 0x13) = 0;
          *(undefined1 *)((int)param_1 + 0x12) = 0;
        }
      }
    }
  }
  else if (sVar1 == 2) {
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      iVar2 = FUN_0001ce5e(*param_1,param_1[1]);
      if (iVar2 == 0) {
        *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
      }
      else if (*(ushort *)((int)param_1 + 10) < 0x29) {
        *(undefined1 *)((int)param_1 + 0x15) = 1;
        *(undefined2 *)(param_1 + 2) = 1;
      }
      else {
        *(undefined2 *)(param_1 + 2) = 1;
        *(undefined2 *)(param_1 + 4) = 0;
      }
    }
    else {
      iVar2 = FUN_0001ce5e(*param_1,param_1[1]);
      if (iVar2 == 1) {
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      }
      else {
        uVar5 = (uint)*(ushort *)((int)param_1 + 10);
        uVar3 = (uint)*(ushort *)(param_1 + 2);
        if (uVar5 + uVar3 < 0x1a) {
          if (uVar5 <= uVar3) {
            *(byte *)((int)param_1 + 0x13) =
                 (byte)(1 << *(sbyte *)((int)param_1 + 0x12)) | *(byte *)((int)param_1 + 0x13);
          }
          if (*(short *)(param_1 + 4) != 0) {
            cVar4 = *(char *)((int)param_1 + 0x12) + '\x01';
            *(char *)((int)param_1 + 0x12) = cVar4;
            if (cVar4 == '\b') {
              FUN_00030632(param_1[3],(int)param_1 + 0x13,1);
              *(undefined1 *)((int)param_1 + 0x13) = 0;
              *(undefined1 *)((int)param_1 + 0x12) = 0;
            }
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined1 *)((int)param_1 + 0x15) = 0;
            *(undefined2 *)((int)param_1 + 10) = 1;
            return;
          }
        }
        else {
          *(undefined2 *)(param_1 + 4) = 0;
        }
        FUN_00040c88(1,DAT_0002d97c,DAT_0002d978,0xe3,DAT_0002d980,uVar5,uVar3);
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)(param_1 + 4) = 0;
      }
    }
  }
  else if (sVar1 == 0) {
    iVar2 = FUN_0001ce5e(*param_1,param_1[1]);
    if (iVar2 == 1) {
      if (*(short *)(param_1 + 2) != -1) {
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      }
    }
    else {
      if (499 < *(ushort *)(param_1 + 2)) {
        *(undefined2 *)(param_1 + 4) = 1;
        *(undefined2 *)((int)param_1 + 10) = 1;
        *(undefined1 *)((int)param_1 + 0x15) = 0;
      }
      *(undefined2 *)(param_1 + 2) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
  }
  return;
}

