// 功能：功能未能确认；函数体调用了 FUN_10064b8c、FUN_1003ca1c。
// rea decompile_all
// name: FUN_1005e4c4
// address: 0x1005e4c4
// body: available
// range: 0x1005e4c4-0x1005e803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005e4c4(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  ushort *puVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined2 local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  undefined4 local_4c;
  undefined1 local_48;
  byte local_47;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  local_2c = 0;
  local_28 = param_1 * 0x25;
  do {
    iVar12 = FUN_10064b8c(param_1);
    iVar10 = DAT_1005e80c;
    if (iVar12 == 0) {
      return local_2c;
    }
    uVar13 = (uint)*(byte *)(DAT_1005e804 + 0xe1);
    iVar12 = (uint)*DAT_1005e808 + uVar13 * 0x24 + DAT_1005e80c;
    uVar1 = *(undefined2 *)(iVar12 + 6);
    if ((*(ushort *)(iVar12 + 2) & 0x3d) == 0) {
      uVar7 = *(ushort *)(iVar12 + 4) & 0xf;
      if (uVar7 == 5) {
        uVar9 = FUN_1003ca1c(uVar13);
        FUN_1003dfa8(&local_68,uVar9,0x22);
        if (((((0xc76 < local_4e - 10) || (uVar8 = (uint)local_52, uVar8 < 6)) || (0xc80 < uVar8))
            || ((499 < local_50 || ((uint)local_4e << 2 <= uVar8 * (local_50 + 1))))) ||
           ((uVar8 = FUN_1003aa40(&local_4c), uVar8 < 2 || ((char)uVar1 <= *DAT_1005e814))))
        goto LAB_1005e7ec;
        iVar12 = FUN_1003cb84(uVar13);
        puVar3 = DAT_1005e818;
        local_2c = 1;
        if (iVar12 == 0) {
          bVar5 = FUN_1003cb24(uVar13);
          local_3c = local_68;
          local_38 = local_64;
LAB_1005e5dc:
          local_44 = 0;
          local_40 = 0;
        }
        else {
          uVar8 = (int)(iVar12 - (uint)*DAT_1005e818) / 0x38 & 0xff;
          FUN_1003dfa8(&local_3c,iVar12 + 0x1aU & 0xffff,6);
          bVar5 = FUN_1003c89c(uVar8);
          iVar12 = FUN_1003c8bc(uVar8);
          if (((iVar12 == 0) ||
              (-1 < (int)((uint)*(ushort *)((uint)*puVar3 + uVar8 * 0x38 + iVar10) << 0x1c))) ||
             (iVar12 = FUN_1003b0de(&local_68,&local_3c), iVar12 != 0)) goto LAB_1005e5dc;
          bVar5 = bVar5 | 2;
          local_44 = local_68;
          local_40 = local_64;
        }
        iVar10 = (uint)*DAT_1005e81c + local_28 * 4 + iVar10;
        if ((int)((uint)*(ushort *)(iVar10 + 0x16) << 0x1d) < 0) {
          FUN_1003dfa8(&local_34,
                       (uint)*DAT_1005e818 +
                       ((int)((uint)*(ushort *)(iVar10 + 0x3c) * 4 - (uint)*DAT_1005e818) / 0x38 &
                       0xffU) * 0x38 + 0x30 & 0xffff,6);
        }
        else {
          local_34 = 0;
          local_30 = 0;
        }
        puVar11 = (undefined1 *)FUN_100489c0(0x207,3,0xff,0x38);
        iVar10 = DAT_1005e80c + (uint)*DAT_1005e808 + uVar13 * 0x24;
        uVar8 = *(uint *)(iVar10 + 8);
        uVar7 = *(ushort *)(iVar10 + 0xc);
        iVar10 = FUN_1003c984(uVar13);
        for (sVar2 = (0x270 - (uVar7 & 0x3ff)) + *(short *)(DAT_1005e820 + iVar10 * 2) * -2;
            sVar2 < 0; sVar2 = sVar2 + 0x271) {
          uVar8 = uVar8 - 1 & 0xfffffff;
        }
        *puVar11 = (char)param_1;
        iVar10 = DAT_1005e810;
        puVar11[1] = 0;
        puVar11[0x34] = 1;
        if ((-1 < (int)((uint)*(byte *)(*(int *)(iVar10 + param_1 * 4) + 0x7c) << 0x1b)) ||
           (uVar4 = 0,
           (int)((uint)*(ushort *)(DAT_1005e80c + (uint)*DAT_1005e808 + uVar13 * 0x24 + 4) << 0x1a)
           < 0)) {
          uVar4 = 1;
        }
        puVar11[0x35] = uVar4;
        iVar10 = *(int *)(iVar10 + param_1 * 4);
        if (*(short *)(iVar10 + 0x80) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined1 *)(iVar10 + 0x8e);
        }
        puVar11[0x37] = uVar4;
        *(undefined4 *)(puVar11 + 2) = local_5c;
        *(undefined2 *)(puVar11 + 6) = local_58;
        puVar11[8] = local_56;
        puVar11[0x1b] = local_55;
        *(undefined2 *)(puVar11 + 0x1c) = local_54;
        *(ushort *)(puVar11 + 0x1e) = local_52;
        *(ushort *)(puVar11 + 0x20) = local_50;
        *(ushort *)(puVar11 + 0x22) = local_4e;
        *(undefined4 *)(puVar11 + 0x2c) = local_4c;
        puVar11[0x30] = local_48;
        puVar11[0x31] = local_47 & 0x1f;
        puVar11[0x32] = local_47 >> 5;
        *(undefined4 *)(puVar11 + 9) = local_34;
        *(undefined2 *)(puVar11 + 0xd) = (undefined2)local_30;
        *(undefined4 *)(puVar11 + 0xf) = local_44;
        *(undefined2 *)(puVar11 + 0x13) = (undefined2)local_40;
        *(undefined4 *)(puVar11 + 0x15) = local_3c;
        *(undefined2 *)(puVar11 + 0x19) = (undefined2)local_38;
        puVar11[0x36] = bVar5;
        *(uint *)(puVar11 + 0x28) = uVar8;
        *(short *)(puVar11 + 0x24) = sVar2;
        uVar4 = FUN_1003c984(uVar13);
        puVar11[0x33] = uVar4;
      }
      else {
        if ((*(char *)(*(int *)(DAT_1005e810 + param_1 * 4) + 0x92) == '\0') || (uVar7 != 3))
        goto LAB_1005e7ec;
        uVar9 = FUN_1003ca1c(uVar13);
        FUN_1003dfa8(&local_60,uVar9,0xc);
        iVar10 = FUN_1003cb84(uVar13);
        if (iVar10 == 0) {
          bVar5 = FUN_1003cb24(uVar13);
          local_68 = local_60;
          local_64 = local_5c;
        }
        else {
          uVar13 = (int)(iVar10 - (uint)*DAT_1005e818) / 0x38 & 0xff;
          FUN_1003dfa8(&local_68,iVar10 + 0x1aU & 0xffff,6);
          bVar5 = FUN_1003c89c(uVar13);
          cVar6 = FUN_1003c8bc(uVar13);
          bVar5 = bVar5 | cVar6 << 1;
        }
        puVar11 = (undefined1 *)FUN_100489c0(0x202,3,0xff,8);
        *puVar11 = (char)param_1;
        puVar11[1] = bVar5;
        *(undefined4 *)(puVar11 + 2) = local_68;
        *(undefined2 *)(puVar11 + 6) = (undefined2)local_64;
      }
      FUN_10048a00(puVar11);
    }
LAB_1005e7ec:
    FUN_10064bc8();
  } while( true );
}

