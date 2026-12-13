// 功能：功能未能确认；可见将 1 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0002c984
// address: 0x2c984
// body: available
// range: 0x2c984-0x2ca5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002c984(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  sVar1 = param_2[1];
  param_2[1] = sVar1 + 1;
  param_2[0x11] = 1;
  if (*(char *)(param_1 + 6) == '\0') {
    param_2[0x11] = 2;
  }
  *(byte *)((int)param_2 + (ushort)param_2[0x11] + 0x19) = ((byte)(sVar1 + 1) & 0xf) + 0x20;
  sVar1 = *param_2;
  if (sVar1 == 0) {
    uVar3 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar3 <= uVar4) goto LAB_0002c9e6;
  }
  else {
    uVar4 = sVar1 - 1;
    *param_2 = sVar1 + -1;
    uVar3 = param_2[0xb];
    if ((ushort)param_2[10] <= uVar3) {
LAB_0002c9e6:
      FUN_00027a28(*(undefined2 *)(param_1 + 2),0,uVar3,uVar4,param_4);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 2;
      return;
    }
    if (uVar4 != 0) goto LAB_0002c9c2;
  }
  if ((char)param_2[5] != '\0') {
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    *(undefined1 *)(param_2 + 8) = 8;
    return;
  }
LAB_0002c9c2:
  uVar5 = (uint)*(byte *)((int)param_2 + 9);
  if (uVar5 == 0) {
    iVar2 = FUN_0002c902(param_1,param_2);
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 7;
      }
      else {
        FUN_00027a28(*(undefined2 *)(param_1 + 2),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 2;
      }
    }
  }
  else {
    if ((*(byte *)((int)param_2 + 9) & 0x80) == 0) {
      *(int *)(param_2 + 2) =
           ((int)((longlong)DAT_0002ca60 * (longlong)(int)(uVar5 + 9) >> 0x22) + 1) * 10;
    }
    else {
      if ((uVar5 + 0xf & 0xff) < 9) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0x7f;
      }
      *(undefined4 *)(param_2 + 2) = uVar6;
    }
    *(undefined1 *)(param_2 + 8) = 6;
  }
  return;
}

