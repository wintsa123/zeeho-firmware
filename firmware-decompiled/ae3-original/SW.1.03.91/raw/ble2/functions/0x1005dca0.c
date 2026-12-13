// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_1005dca0
// address: 0x1005dca0
// body: available
// range: 0x1005dca0-0x1005df93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1005dca0(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,short *param_11,short *param_12,
                 ushort *param_13)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  byte local_4c;
  undefined1 auStack_4b [4];
  undefined1 auStack_47 [7];
  uint local_40;
  uint local_3c;
  int iStack_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  
  uVar8 = 0;
  iVar6 = *(int *)(DAT_1005df94 + param_1 * 4);
  local_40 = 0;
  uVar9 = 0;
  local_3c = (uint)((uint)*(byte *)(iVar6 + 0x8f) * (*(byte *)(DAT_1005df98 + 2) + 2) == param_2);
  iStack_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  FUN_1003cdb4(param_2,0);
  iVar4 = 0;
  sVar7 = 0;
  if (param_5 != 0) {
    iVar4 = 6;
  }
  if (param_6 != 0) {
    iVar4 = iVar4 + 6;
  }
  if (param_7 != 0) {
    iVar4 = iVar4 + 2;
  }
  if (param_8 != 0) {
    iVar4 = iVar4 + 3;
  }
  if (param_9 != 0) {
    iVar4 = iVar4 + 0x12;
  }
  if (param_10 != 0) {
    iVar4 = iVar4 + 1;
  }
  uVar5 = 0;
  if (iVar4 != 0) {
    uVar5 = iVar4 + 1U & 0xff;
  }
  if ((0x28 < *param_13 + uVar5) && (param_8 == 0)) {
    param_8 = 1;
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    uVar5 = uVar5 + 3 & 0xff;
  }
  if (param_5 != 0) {
    sVar7 = 6;
  }
  if (param_6 != 0) {
    FUN_1003e038(iVar6 + 0x30,*param_11 + sVar7,6);
    sVar7 = sVar7 + 6;
  }
  if (param_7 != 0) {
    FUN_1003e038(iVar6 + 0x7e,*param_11 + sVar7,2);
    sVar7 = sVar7 + 2;
  }
  if (param_8 != 0) {
    sVar7 = sVar7 + 3;
  }
  if (param_9 != 0) {
    local_58 = FUN_10063164();
    FUN_1003818a(&local_54,0x14);
    local_54 = CONCAT22(*(undefined2 *)(iVar6 + 0x70),(undefined2)local_54);
    FUN_10063afc(*(undefined1 *)(iVar6 + 0x90),auStack_4b,auStack_47,&uStack_50);
    local_4c = local_4c & 0x1f | (byte)(local_58 << 5);
    FUN_1003e038(&local_54,*param_11 + sVar7,0x12);
    sVar7 = sVar7 + 0x12;
  }
  if (param_10 != 0) {
    iVar4 = FUN_10069340();
    local_58 = CONCAT31(local_58._1_3_,(char)(iVar4 / 10) + *(char *)(iVar6 + 0x95));
    FUN_1003e038(&local_58,*param_11 + sVar7,1);
    sVar7 = sVar7 + 1;
  }
  uVar1 = (uint)*param_13;
  if (uVar1 != 0) {
    uVar9 = 0x28 - uVar5 & 0xff;
    if (uVar1 < uVar9) {
      uVar9 = uVar1;
    }
    uVar9 = uVar9 & 0xff;
    *param_13 = *param_13 - (short)uVar9;
  }
  local_58 = param_5;
  local_54 = local_30;
  *(ushort *)(DAT_1005dfa0 + (uint)*DAT_1005df9c + local_30 * 0x10 + 6) =
       (ushort)(param_10 << 0xe) | (ushort)(param_9 << 0xd) | (ushort)(param_8 << 0xc) |
       (ushort)(param_7 << 0xb) | (ushort)(param_6 << 9) | (ushort)(param_5 << 8) |
       (ushort)(local_28 << 6) | (ushort)uVar5;
  if (local_3c == 0) {
    uVar1 = FUN_1003aa68(uVar5 + uVar9 + 1 & 0xff,*(undefined1 *)(iVar6 + 0x98));
    if ((uint)*(byte *)(iVar6 + 0x8f) * (*(byte *)(DAT_1005df98 + 2) + 2) + 1 == local_30) {
      *(uint *)(iVar6 + 0x78) = uVar1;
    }
  }
  else {
    iVar4 = FUN_1003aa68(uVar5 + uVar9 + 1 & 0xff,*(undefined1 *)(iVar6 + 0x96));
    uVar1 = (iVar4 + 0x96) * (uint)*(byte *)(iVar6 + 0x9b);
  }
  if ((param_8 != 0) && (uVar1 = uVar1 + 300, uVar1 <= DAT_1005dfa4)) {
    if (DAT_1005dfa8 <= uVar1) {
      uVar8 = 300;
    }
    else {
      uVar8 = 0x1e;
    }
    local_40 = (uint)(DAT_1005dfa8 <= uVar1);
    uVar8 = uVar1 / uVar8 + 1;
    if (local_3c == 0) {
      *(short *)(iVar6 + 0x84) = (short)uVar8;
    }
    else {
      *(short *)(iVar6 + 0x82) = (short)uVar8;
    }
    if (local_40 == 0) {
      uVar1 = uVar8 * 0x1e;
    }
    else {
      uVar1 = uVar8 * 300;
    }
  }
  local_58 = (uint)*(byte *)(iVar6 + 0x99);
  FUN_1003cd30(local_30,uVar8 & 0xff,local_40,*(ushort *)(DAT_1005dfac + 0xdc) < 0x33);
  FUN_1003cd98(local_30,*(undefined1 *)(iVar6 + 0x98),(uVar8 & 0xffff) >> 8);
  *(short *)(DAT_1005dfa0 + (uint)*DAT_1005df9c + local_30 * 0x10 + 0xc) = *param_11;
  *param_11 = *param_11 + sVar7;
  local_58 = 0;
  local_54 = 0;
  uStack_50 = local_2c;
  if ((param_5 == 0) || ((*(byte *)(iVar6 + 0x93) & 1) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  if ((param_6 == 0) || ((*(byte *)(iVar6 + 0x94) & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_1003ceec(local_30,uVar5 + uVar9 + 1 & 0xff,uVar2,uVar3);
  FUN_1003ceb4(local_30,*param_12);
  *param_12 = *param_12 + (short)uVar9;
  FUN_1003ce0c(local_30,0);
  return uVar1;
}

