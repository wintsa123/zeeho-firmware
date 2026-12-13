// 功能：功能未能确认；可见将 1 写入 iVar9 偏移 0x9e 处的操作。
// rea decompile_all
// name: FUN_10061a00
// address: 0x10061a00
// body: available
// range: 0x10061a00-0x10061d7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10061a00(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  undefined4 local_60;
  undefined2 local_5c;
  byte local_5a;
  undefined1 local_59;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined1 local_4c;
  byte local_4b;
  byte local_4a;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40;
  byte local_3c;
  undefined1 local_3b;
  byte local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;
  int local_28;
  
  iVar9 = DAT_10061d80;
  bVar1 = *param_2;
  uVar14 = (uint)bVar1;
  bVar15 = param_2[1];
  if (bVar15 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)param_2[0x26];
  }
  iVar11 = *(int *)(DAT_10061d80 + 0x84);
  local_28 = uVar14 * 0x40 + 0x3c;
  if (*(char *)(iVar11 + local_28) == '\x05') {
    iVar12 = *(int *)(iVar11 + uVar14 * 0x40);
    if (iVar12 == 0) {
      FUN_10068708(0x200e,0);
      bVar15 = 0;
      *(undefined1 *)(*(int *)(DAT_10061d80 + 0x84) + local_28) = 0;
    }
    else if (bVar15 == 0) {
      *(undefined1 *)(iVar11 + local_28) = 0;
    }
    else {
      local_60 = *(undefined4 *)(param_2 + 0x14);
      local_5c = *(undefined2 *)(param_2 + 0x2c);
      local_5a = param_2[0x2e];
      local_59 = 0;
      local_58 = 0;
      local_56 = *(undefined2 *)(param_2 + 0x18);
      iVar11 = iVar12 + uVar5 * 0x10;
      local_54 = *(undefined2 *)(iVar11 + 0x12);
      local_52 = *(undefined2 *)(iVar11 + 0x14);
      local_4b = param_2[0x30];
      local_50 = *(undefined4 *)(DAT_10061d80 + 0x99);
      local_4c = *(undefined1 *)(DAT_10061d80 + 0x9d);
      local_4a = param_2[0x31];
      local_48 = 0;
      local_44 = 0;
      local_40 = *(undefined4 *)(param_2 + 0x1c);
      local_3b = 0;
      local_3c = param_2[0x27];
      local_3a = param_2[0x34];
      local_38 = *(undefined2 *)(DAT_10061d80 + 0x142);
      local_36 = *(undefined2 *)(DAT_10061d80 + 0x144);
      local_32 = *(undefined1 *)(DAT_10061d80 + 0x148);
      local_31 = *(undefined1 *)(DAT_10061d80 + 0x149);
      local_30 = *(undefined1 *)(DAT_10061d80 + 0x14a);
      local_2e = *(undefined2 *)(DAT_10061d80 + 0x14c);
      local_2c = *(undefined2 *)(DAT_10061d80 + 0x14e);
      local_2a = *(undefined1 *)(DAT_10061d80 + 0x150);
      FUN_1005ca0c(uVar14,&local_60);
      if (*(char *)(iVar9 + 0x9e) == '\0') {
        *(undefined1 *)(iVar9 + 0x9e) = 1;
        FUN_10048d14(4,3,4000);
      }
      iVar13 = *(int *)(DAT_10061d80 + 0x84) + uVar14 * 0x40 + 4;
      *(undefined2 *)(iVar13 + 10) = *(undefined2 *)(param_2 + 0x1a);
      *(short *)(iVar13 + 8) = *(short *)(param_2 + 0x18) << 2;
      uVar4 = FUN_1003b352((uint)*(ushort *)(iVar11 + 0x16) << 1,4);
      *(undefined2 *)(iVar13 + 0xc) = uVar4;
      uVar4 = FUN_1003b352((uint)*(ushort *)(iVar11 + 0x18) << 1);
      *(undefined2 *)(iVar13 + 0xe) = uVar4;
      *(ushort *)(iVar13 + 0x10) = (ushort)bVar1;
      iVar9 = DAT_10061d80;
      *(ushort *)(iVar13 + 0x12) = (ushort)bVar1;
      *(undefined2 *)(iVar13 + 0x14) = 0;
      if (*(char *)(iVar9 + 0x20d) == '\0') {
        uVar3 = 0;
        *(undefined4 *)(iVar13 + 4) = 0;
      }
      else {
        *(undefined4 *)(iVar13 + 4) = DAT_10061d84;
        uVar3 = 4;
      }
      *(undefined1 *)(iVar13 + 0x16) = uVar3;
      FUN_1007424c(iVar13);
      iVar9 = DAT_10061d80;
      puVar6 = (undefined4 *)(*(int *)(DAT_10061d80 + 0x84) + uVar14 * 0x40 + 0x1c);
      *puVar6 = *(undefined4 *)(param_2 + 0xe);
      *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(param_2 + 0x12);
      *(byte *)(*(int *)(iVar9 + 0x84) + uVar14 * 0x40 + 0x22) = param_2[0x20] & 1;
      *(undefined1 *)(*(int *)(iVar9 + 0x84) + local_28) = 9;
      pbVar7 = param_2 + 0xe;
      *(undefined1 *)(*(int *)(iVar9 + 0x84) + uVar14 * 0x40 + 0x23) = 0;
      uVar8 = FUN_10069150(pbVar7,param_2[0x20]);
      if (uVar8 < 3) {
        FUN_100649a4(uVar8,1);
      }
      uVar8 = FUN_10068764(pbVar7,param_2[0x20]);
      if ((uVar8 < 0x10) && ((int)((uint)*(byte *)(iVar9 + uVar8 * 10 + 0xa9) << 0x1e) < 0)) {
        FUN_10067db8(uVar8,pbVar7,param_2[0x20]);
      }
      FUN_1003ee24(uVar14);
    }
    iVar9 = FUN_10068e24(9);
    uVar2 = (ushort)bVar1;
    if (iVar9 == 0) {
      puVar10 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x14);
      FUN_1003818a(puVar10,0x14);
      *puVar10 = 1;
      if (bVar15 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      puVar10[1] = uVar3;
      if (bVar15 != 0) {
        puVar10[4] = 0;
        *(ushort *)(puVar10 + 2) = uVar2;
        if ((int)((uint)param_2[0x20] << 0x1e) < 0) {
          puVar10[5] = 1;
          *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(param_2 + 8);
          uVar4 = *(undefined2 *)(param_2 + 0xc);
        }
        else {
          puVar10[5] = param_2[0x20] & 1;
          *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(param_2 + 0xe);
          uVar4 = *(undefined2 *)(param_2 + 0x12);
        }
        *(undefined2 *)(puVar10 + 10) = uVar4;
        *(undefined2 *)(puVar10 + 0xc) = *(undefined2 *)(param_2 + 0x18);
        iVar12 = iVar12 + uVar5 * 0x10;
        *(undefined2 *)(puVar10 + 0xe) = *(undefined2 *)(iVar12 + 0x12);
        *(undefined2 *)(puVar10 + 0x10) = *(undefined2 *)(iVar12 + 0x14);
        puVar10[0x12] = param_2[0x31];
      }
    }
    else {
      puVar10 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x20);
      FUN_1003818a(puVar10,0x20);
      *puVar10 = 10;
      if (bVar15 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      puVar10[1] = uVar3;
      if (bVar15 != 0) {
        puVar10[4] = 0;
        *(ushort *)(puVar10 + 2) = uVar2;
        *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(param_2 + 0xe);
        *(undefined2 *)(puVar10 + 10) = *(undefined2 *)(param_2 + 0x12);
        uVar4 = 0;
        if ((int)((uint)*(byte *)(iVar12 + 1) << 0x1e) < 0) {
          *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(param_2 + 2);
          *(undefined2 *)(puVar10 + 0x10) = *(undefined2 *)(param_2 + 6);
        }
        else {
          *(undefined4 *)(puVar10 + 0xc) = 0;
          *(undefined2 *)(puVar10 + 0x10) = 0;
        }
        if ((int)((uint)param_2[0x20] << 0x1e) < 0) {
          *(undefined4 *)(puVar10 + 0x12) = *(undefined4 *)(param_2 + 8);
          uVar4 = *(undefined2 *)(param_2 + 0xc);
        }
        else {
          *(undefined4 *)(puVar10 + 0x12) = 0;
        }
        *(undefined2 *)(puVar10 + 0x16) = uVar4;
        puVar10[5] = param_2[0x20];
        *(undefined2 *)(puVar10 + 0x18) = *(undefined2 *)(param_2 + 0x18);
        iVar12 = iVar12 + uVar5 * 0x10;
        *(undefined2 *)(puVar10 + 0x1a) = *(undefined2 *)(iVar12 + 0x12);
        *(undefined2 *)(puVar10 + 0x1c) = *(undefined2 *)(iVar12 + 0x14);
        puVar10[0x1e] = param_2[0x31];
      }
    }
    FUN_10046b9c(puVar10);
    iVar9 = DAT_10061d80;
    iVar11 = *(int *)(*(int *)(DAT_10061d80 + 0x84) + uVar14 * 0x40);
    if (iVar11 != 0) {
      thunk_FUN_10048764(iVar11 + -0xc);
      *(undefined4 *)(*(int *)(iVar9 + 0x84) + uVar14 * 0x40) = 0;
    }
    if (bVar15 != 0) {
      puVar10 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,6);
      *puVar10 = 0x14;
      *(ushort *)(puVar10 + 2) = uVar2;
      puVar10[4] = param_2[0x34];
      FUN_10046b9c();
    }
  }
  return 0;
}

