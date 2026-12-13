// 功能：功能未能确认；可见将 0xffffffff 写入 *DAT_000632c4 的操作。
// rea decompile_all
// name: FUN_00062c50
// address: 0x62c50
// body: available
// range: 0x62c50-0x62c71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062c50(void)

{
  longlong lVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  undefined1 uStack_e;
  byte bStack_d;
  short sStack_c;
  byte bStack_9;
  
  bVar9 = *DAT_00062ed0 + 1;
  *DAT_00062ed0 = bVar9;
  uVar8 = (uint)((ulonglong)DAT_00062ed4 * (ulonglong)(uint)bVar9 >> 0x20);
  if (((uint)bVar9 - ((uVar8 & 0xfc) + (uVar8 >> 2)) & 0xff) != 1) {
    return;
  }
  bStack_9 = 0;
  sStack_c = 0;
  bStack_d = 0xff;
  uStack_e = 0;
  FUN_000581a0(0x7b,&bStack_9);
  FUN_000584d0(0x87,&sStack_c,&uStack_e);
  FUN_000581a0(0x7c,&bStack_d);
  if (bStack_d < 0x66) {
    *(byte *)(DAT_00062ed8 + 0x231) = bStack_d;
  }
  FUN_00062818();
  cVar5 = FUN_0005b328(0x29);
  if (cVar5 != '\0' || (*DAT_00062edc & 1) != 0) {
    FUN_00081150(0x13,0);
    if (((*DAT_0006318c & 0xf) == 2) || ((*DAT_0006318c & 0xf) == 4)) {
      FUN_0001a898();
      FUN_0007a8ac();
      uVar10 = *DAT_000632bc;
      if (uVar10 < 0x65) {
        *DAT_000632c0 = (ushort)bStack_d;
      }
      else if (bStack_d < 0x65) {
        uVar10 = (ushort)bStack_d;
        *DAT_000632bc = (ushort)bStack_d;
        *DAT_000632c0 = (ushort)bStack_d;
      }
      else {
        *DAT_000632c0 = (ushort)bStack_d;
        uVar10 = 0xff;
      }
      iVar7 = DAT_000632cc;
      *(char *)(DAT_000632cc + 1) = (char)uVar10;
      bVar9 = bStack_d;
      if (100 < bStack_d) {
        bVar9 = 0xff;
      }
      *(byte *)(iVar7 + 2) = bVar9;
      if (*DAT_000632d0 == 0xffffffff) {
        if (*DAT_000632c4 != 0xffffffff) {
          *DAT_000632c4 = 0xffffffff;
        }
      }
      else if (*DAT_000632c4 == 0xffffffff) {
        uVar8 = FUN_0001a898();
        *DAT_000632c4 = uVar8;
      }
      else if (*DAT_000632c4 < *DAT_000632d0) {
        uVar8 = FUN_0001a898();
        *DAT_000632c4 = uVar8;
      }
      if ((*DAT_000632d4 != -1) && (*DAT_000632c8 == -1)) {
        iVar7 = FUN_0001a898();
        *DAT_000632c8 = iVar7;
      }
      iVar4 = DAT_000632d8;
      iVar7 = DAT_000632cc;
      *(undefined1 *)(DAT_000632d8 + 0x22c) = *(undefined1 *)(DAT_000632cc + 1);
      *(undefined1 *)(iVar4 + 0x22d) = *(undefined1 *)(iVar7 + 2);
      uVar8 = DAT_000632dc;
      *(short *)(iVar4 + 0x22e) =
           (short)((ulonglong)DAT_000632dc * (ulonglong)(*DAT_000632c4 - *DAT_000632d0) >> 0x2e);
      lVar1 = (ulonglong)uVar8 * (ulonglong)(uint)(*DAT_000632c8 - *DAT_000632d4);
      *(char *)(iVar4 + 0x230) = (char)((ulonglong)lVar1 >> 0x2e);
      FUN_0004bcb0(0xf,iVar4 + 0x22c,(int)lVar1);
    }
    *DAT_000631b8 = 0;
    *DAT_000631bc = 0;
    *DAT_000631c0 = 0;
    *DAT_000631a4 = '\0';
    pbVar2 = DAT_0006318c;
    *DAT_0006318c = *DAT_0006318c & 0xf0;
    *(undefined2 *)(DAT_000631c4 + 2) = 0xffff;
    pbVar2[4] = 0xff;
    pbVar2[5] = 0xff;
    pbVar2[3] = 0xff;
    pbVar2[1] = 0xff;
    pbVar2[2] = 0xff;
    *DAT_00063188 = 0x3ff;
    *DAT_00063184 = 0x3ff;
    *DAT_00063190 = 0xffffffff;
    *DAT_00063194 = 0xffffffff;
    *DAT_00063198 = -1;
    *DAT_0006319c = -1;
    *DAT_000631c8 = 0;
    return;
  }
  if ((bStack_9 == 2) || (bStack_9 == 4)) {
    iVar7 = FUN_0007c0dc();
    if (iVar7 == 2) {
      FUN_00081150(0x13,1);
    }
    else {
      FUN_00081150(0x13,(*DAT_00062f14 & 1) != 0);
    }
    *DAT_00062ef0 = 0;
    *DAT_00062ee0 = *DAT_00062ee0 & 0xf0 | bStack_9 & 0xf;
    *DAT_00062f10 = bStack_9;
    if (*DAT_00062ee4 == '\0') {
      FUN_0007b94e();
      FUN_0001a898();
      FUN_0007a86c();
      *DAT_00062ee4 = '\x01';
      *DAT_00062ef8 = (ushort)bStack_d;
      *DAT_00062f00 = 0xffffffff;
      *DAT_00062f04 = 0xffffffff;
      *DAT_00062f08 = 0xffffffff;
      *DAT_00062f0c = 0xffffffff;
    }
    if ((100 < *DAT_00062ef8) && (bStack_d < 0x65)) {
      *DAT_00062ef8 = (ushort)bStack_d;
    }
    if (bStack_9 == 2) {
      if (*DAT_00062ee8 == '\0') {
        *DAT_00062ee8 = '\x01';
        uVar6 = FUN_0001a898();
        *DAT_00062f00 = uVar6;
      }
    }
    else if ((bStack_9 == 4) && (*DAT_00062eec == '\0')) {
      *DAT_00062eec = '\x01';
      uVar6 = FUN_0001a898();
      *DAT_00062f04 = uVar6;
      uVar6 = FUN_0001a898();
      *DAT_00062f08 = uVar6;
    }
    uVar10 = sStack_c + 0xd8f0;
    if (10000 < uVar10) {
      uVar10 = 0xffff;
    }
    *(ushort *)(DAT_00062ef4 + 2) = uVar10;
    pbVar2 = DAT_00062ee0;
    iVar7 = DAT_00062ed8;
    *(undefined2 *)(DAT_00062ee0 + 4) = *(undefined2 *)(DAT_00062ed8 + 0x22e);
    pbVar2[3] = *(byte *)(iVar7 + 0x230);
    pbVar2[1] = *(byte *)(iVar7 + 0x22c);
    pbVar2[2] = *(byte *)(iVar7 + 0x22d);
    return;
  }
  if (bStack_9 != 3) {
    FUN_00081150(0x13,0);
    if (((*DAT_00062ee0 & 0xf) != 2) && ((*DAT_00062ee0 & 0xf) != 4)) goto LAB_00062d02;
    FUN_0001a898();
    FUN_0007a8ac();
    bVar9 = bStack_d;
    if ((*DAT_00063188 < 0x65) || (uVar10 = (ushort)bStack_d, 100 < uVar10)) {
      *DAT_00063184 = (ushort)bStack_d;
      uVar10 = *DAT_00063188;
      if (100 < uVar10) {
        uVar10 = 0xff;
      }
LAB_00063066:
      DAT_0006318c[1] = (byte)uVar10;
      if (100 < bStack_d) {
        bVar9 = 0xff;
      }
    }
    else {
      *DAT_00063188 = (ushort)bStack_d;
      *DAT_00063184 = (ushort)bStack_d;
      if (uVar10 < 0x65) goto LAB_00063066;
      DAT_0006318c[1] = 0xff;
    }
    DAT_0006318c[2] = bVar9;
    if (*DAT_00063190 == 0xffffffff) {
      if (*DAT_00063194 != 0xffffffff) {
        *DAT_00063194 = 0xffffffff;
      }
    }
    else if (*DAT_00063194 == 0xffffffff) {
      uVar8 = FUN_0001a898();
      *DAT_00063194 = uVar8;
    }
    else if (*DAT_00063194 < *DAT_00063190) {
      uVar8 = FUN_0001a898();
      *DAT_00063194 = uVar8;
    }
    if ((*DAT_00063198 != -1) && (*DAT_0006319c == -1)) {
      iVar7 = FUN_0001a898();
      *DAT_0006319c = iVar7;
    }
    iVar7 = DAT_000631b4;
    pbVar2 = DAT_0006318c;
    *(byte *)(DAT_000631b4 + 0x22c) = DAT_0006318c[1];
    *(byte *)(iVar7 + 0x22d) = pbVar2[2];
    uVar8 = DAT_000631a0;
    *(short *)(iVar7 + 0x22e) =
         (short)((ulonglong)DAT_000631a0 * (ulonglong)(*DAT_00063194 - *DAT_00063190) >> 0x2e);
    lVar1 = (ulonglong)uVar8 * (ulonglong)(uint)(*DAT_0006319c - *DAT_00063198);
    *(char *)(iVar7 + 0x230) = (char)((ulonglong)lVar1 >> 0x2e);
    FUN_0004bcb0(0xf,iVar7 + 0x22c,(int)lVar1);
LAB_00062d02:
    *DAT_00062ee4 = '\0';
    *DAT_00062ee8 = '\0';
    *DAT_00062eec = '\0';
    *DAT_00062ef0 = 0;
    pbVar2 = DAT_00062ee0;
    *DAT_00062ee0 = *DAT_00062ee0 & 0xf0;
    *(undefined2 *)(DAT_00062ef4 + 2) = 0xffff;
    pbVar2[4] = 0xff;
    pbVar2[5] = 0xff;
    pbVar2[3] = 0xff;
    pbVar2[1] = 0xff;
    pbVar2[2] = 0xff;
    *DAT_00062ef8 = 0x3ff;
    *DAT_00062efc = 0x3ff;
    *DAT_00062f00 = 0xffffffff;
    *DAT_00062f04 = 0xffffffff;
    *DAT_00062f08 = 0xffffffff;
    *DAT_00062f0c = 0xffffffff;
    *DAT_00062f10 = 0;
    return;
  }
  FUN_00081150(0x13,0);
  *DAT_00062ee4 = '\0';
  *DAT_00062ee8 = '\0';
  *DAT_00062eec = '\0';
  *DAT_00062ee0 = *DAT_00062ee0 & 0xf0 | bStack_9 & 0xf;
  pbVar2 = DAT_00062ee0;
  iVar7 = DAT_00062ed8;
  if ((*DAT_00062f10 != 2) && (*DAT_00062f10 != 4)) {
    DAT_00062ee0[1] = *(byte *)(DAT_00062ed8 + 0x22c);
    pbVar2[2] = *(byte *)(iVar7 + 0x22d);
    *(undefined2 *)(pbVar2 + 4) = *(undefined2 *)(iVar7 + 0x22e);
    pbVar2[3] = *(byte *)(iVar7 + 0x230);
    return;
  }
  bVar9 = bStack_d;
  if ((*DAT_00062ef8 < 0x65) || (100 < bStack_d)) {
    *DAT_00063184 = (ushort)bStack_d;
    uVar10 = *DAT_00063188;
    if (100 < uVar10) goto LAB_00062f2a;
  }
  else {
    *DAT_00062ef8 = (ushort)bStack_d;
    *DAT_00062efc = (ushort)bStack_d;
    if (bStack_d < 0x65) {
      DAT_00062ee0[1] = bStack_d;
      goto LAB_00062f36;
    }
LAB_00062f2a:
    uVar10 = 0xff;
  }
  DAT_0006318c[1] = (byte)uVar10;
  if (100 < bStack_d) {
    bVar9 = 0xff;
  }
LAB_00062f36:
  DAT_0006318c[2] = bVar9;
  if (*DAT_00063190 == 0xffffffff) {
    if (*DAT_00063194 != 0xffffffff) {
      *DAT_00063194 = 0xffffffff;
    }
  }
  else if (*DAT_00063194 == 0xffffffff) {
    uVar8 = FUN_0001a898();
    *DAT_00063194 = uVar8;
  }
  else if (*DAT_00063194 < *DAT_00063190) {
    uVar8 = FUN_0001a898();
    *DAT_00063194 = uVar8;
  }
  if ((*DAT_00063198 != -1) && (*DAT_0006319c == -1)) {
    iVar7 = FUN_0001a898();
    *DAT_0006319c = iVar7;
  }
  uVar8 = DAT_000631a0;
  pbVar2 = DAT_0006318c;
  *(short *)(DAT_0006318c + 4) =
       (short)((ulonglong)DAT_000631a0 * (ulonglong)(*DAT_00063194 - *DAT_00063190) >> 0x2e);
  pbVar2[3] = (byte)((ulonglong)uVar8 * (ulonglong)(uint)(*DAT_0006319c - *DAT_00063198) >> 0x2e);
  puVar3 = DAT_00063184;
  if (*DAT_000631a4 != '\0') {
    return;
  }
  FUN_00040c88(1,DAT_000631b0,DAT_000631ac,0x191,DAT_000631a8,*DAT_00063184);
  if (*puVar3 == 100) {
    FUN_0007800c();
  }
  else {
    FUN_0001a898();
    FUN_0007a8ac();
  }
  iVar7 = DAT_000631b4;
  pbVar2 = DAT_0006318c;
  *(byte *)(DAT_000631b4 + 0x22c) = DAT_0006318c[1];
  *(byte *)(iVar7 + 0x22d) = pbVar2[2];
  *(undefined2 *)(iVar7 + 0x22e) = *(undefined2 *)(pbVar2 + 4);
  *(byte *)(iVar7 + 0x230) = pbVar2[3];
  FUN_0004bcb0(0xf,iVar7 + 0x22c);
  *DAT_000631a4 = '\x01';
  return;
}

