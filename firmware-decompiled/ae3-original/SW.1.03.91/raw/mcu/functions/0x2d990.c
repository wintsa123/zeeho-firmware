// 功能：功能未能确认；根据 *(undefined2 *)(param_1 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_0002d990
// address: 0x2d990
// body: available
// range: 0x2d990-0x2d99f inclusive
// range: 0x2d9a4-0x2db2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002d990(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  
  switch(*(undefined2 *)(param_1 + 4)) {
  case 0:
    iVar2 = FUN_000304e2(param_1[3]);
    if (iVar2 == 0) {
      if (*DAT_0002db2c == '\0') {
        FUN_0001ce24(*param_1,param_1[1],1);
      }
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  case 1:
    if (*(ushort *)((int)param_1 + 10) < 0x69) {
      FUN_0001ce24(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 10) {
      FUN_0001ce24(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 2;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined1 *)(param_1 + 5) = 0;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 5) == '\0') {
      iVar2 = FUN_00030732(param_1[3],(int)param_1 + 0x13,1);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 4) = 3;
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)((int)param_1 + 10) = 0;
        goto LAB_0002da14;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) goto LAB_0002da3e;
    }
    else {
LAB_0002da14:
      if (*(char *)(param_1 + 5) != '\x01') {
        return;
      }
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) {
LAB_0002da3e:
        if (*(ushort *)((int)param_1 + 10) < 0xf) {
          FUN_0001ce24(*param_1,param_1[1],0);
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
          return;
        }
        if (*(ushort *)(param_1 + 2) < 5) {
          FUN_0001ce24(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
      if (4 < *(ushort *)((int)param_1 + 10)) {
        if (*(ushort *)(param_1 + 2) < 0xf) {
          FUN_0001ce24(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
    }
    FUN_0001ce24(*param_1,param_1[1],0);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    break;
  case 3:
    if (*(ushort *)((int)param_1 + 10) < 0x32) {
      FUN_0001ce24(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 500) {
      FUN_0001ce24(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  default:
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
  }
  return;
}

