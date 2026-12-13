// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x26 处的操作。
// rea decompile_all
// name: FUN_0002cd98
// address: 0x2cd98
// body: available
// range: 0x2cd98-0x2ce6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0002cd98(short param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  
  iVar3 = DAT_0002ce70;
  uVar2 = param_1 + (ushort)*(byte *)(*(int *)*DAT_0002ce6c + 0x11);
  iVar7 = ((int *)*DAT_0002ce6c)[1] + (uint)uVar2 * 0x24;
  uVar6 = (uint)*(byte *)(iVar7 + 0x12);
  if (*(char *)(DAT_0002ce70 + uVar6 * 0x84 + 0x14) == '\x01') {
    iVar5 = DAT_0002ce70 + uVar6 * 0x84;
    *(undefined2 *)(iVar5 + 0x26) = 0;
    *(undefined2 *)(iVar5 + 0x1a) = 0;
    *(undefined2 *)(iVar5 + 6) = 0;
    uVar1 = *(undefined2 *)(param_2 + 4);
    *(undefined2 *)(iVar5 + 0x18) = uVar1;
    *(uint *)(iVar5 + 8) = *(ushort *)(iVar7 + 0x10) + 1;
    *(undefined1 *)(iVar5 + 0x28) = 3;
    *(ushort *)(iVar5 + 0x2c) = uVar2;
    iVar3 = FUN_0002cd68(iVar7 + 4,iVar5 + 4,iVar3,iVar5,param_4);
    if (*(char *)(iVar7 + 10) == '\0') {
      uVar4 = **(undefined4 **)(iVar7 + 0x20);
      iVar7 = DAT_0002ce70 + uVar6 * 0x84;
      *(undefined2 *)(iVar7 + 0x26) = 1;
      *(char *)(iVar7 + 0x1e) = (char)uVar4;
    }
    if (iVar3 == 1) {
      iVar3 = DAT_0002ce70 + uVar6 * 0x84;
      uVar2 = *(ushort *)(iVar3 + 0x26);
      *(ushort *)(iVar3 + 0x26) = uVar2 + 1;
      *(char *)(iVar3 + (uint)uVar2 + 0x1e) = (char)uVar1;
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
      if (iVar3 == 2) {
        iVar3 = DAT_0002ce70 + uVar6 * 0x84;
        uVar2 = *(ushort *)(iVar3 + 0x26);
        *(byte *)(iVar3 + (uint)uVar2 + 0x1e) = (byte)((ushort)uVar1 >> 8) & 0xf | 0x10;
        *(ushort *)(iVar3 + 0x26) = uVar2 + 2;
        *(char *)(iVar3 + (uVar2 + 1 & 0xffff) + 0x1e) = (char)uVar1;
        *(undefined2 *)(iVar3 + 4) = 1;
        *(undefined1 *)(iVar3 + 0xe) = 1;
        uVar8 = 0;
      }
    }
    *(undefined1 *)(DAT_0002ce70 + uVar6 * 0x84 + 0x14) = 7;
  }
  else {
    uVar8 = 1;
  }
  return uVar8;
}

