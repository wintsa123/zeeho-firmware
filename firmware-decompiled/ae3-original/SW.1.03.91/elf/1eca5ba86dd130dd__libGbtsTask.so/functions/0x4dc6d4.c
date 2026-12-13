// 功能：功能未能确认；可见对 BKV_JumpToBlock、BKV_Scan16Single 的调用。
// rea decompile_all
// name: FUN_004dc6d4
// address: 0x4dc6d4
// body: available
// range: 0x4dc6d4-0x4dce23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_004dc6d4(long param_1,undefined2 param_2,char param_3,undefined8 *param_4,ushort *param_5)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  short sVar9;
  ushort uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ushort local_1c;
  undefined2 local_1a;
  uint local_18;
  uint local_14;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  
  local_10 = *(undefined8 *)(param_1 + 0x50);
  local_8 = *(undefined2 *)(param_1 + 0x58);
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_5[0] = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  param_5[9] = 0;
  param_5[10] = 0;
  param_5[0xb] = 0;
  param_5[0xc] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x10] = 0;
  param_5[0x11] = 0;
  param_5[0x12] = 0;
  param_5[0x13] = 0;
  param_5[0x14] = 0;
  param_5[0x15] = 0;
  param_5[0x16] = 0;
  param_5[0x17] = 0;
  param_5[0x18] = 0;
  param_5[0x19] = 0;
  param_5[0x1a] = 0;
  param_5[0x1b] = 0;
  param_5[0x1c] = 0;
  param_5[0x1d] = 0;
  param_5[0x1e] = 0;
  param_5[0x1f] = 0;
  local_6 = 0;
  if (((*(long *)(param_1 + 0x50) != 0) && (*(short *)(param_1 + 0x5c) == 0)) &&
     (cVar2 = BKV_JumpToBlock(&local_10,param_2), cVar2 == '\0')) {
    return 0;
  }
  cVar2 = BKV_Scan16Single(&local_10,0x19,&local_1c);
  if (cVar2 == '\0') {
    *(undefined1 *)(param_5 + 0x14) = 1;
    cVar2 = BKV_KeyExists(&local_10,0x12);
    if (cVar2 != '\0') goto LAB_004dc8bc;
LAB_004dc77c:
    cVar2 = BKV_KeyExists(&local_10,5);
  }
  else {
    *param_5 = *param_5 | 0x10;
    *(byte *)(param_5 + 0x14) = (byte)local_1c & 3;
    cVar2 = BKV_KeyExists(&local_10,0x12);
    if (cVar2 == '\0') goto LAB_004dc77c;
LAB_004dc8bc:
    *param_5 = *param_5 | 8;
    pbVar6 = (byte *)CsrPmemAlloc(10);
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    param_4[4] = pbVar6;
    pbVar7 = (byte *)CsrPmemAlloc(10);
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    *(byte **)(param_5 + 0x10) = pbVar7;
    BKV_Scan16Single(&local_10,0x12,&local_1c);
    *pbVar6 = (byte)local_1c;
    *pbVar7 = (byte)(local_1c >> 8);
    if (local_1c >> 8 == 0) {
      bVar1 = *pbVar6 | 1;
      *pbVar6 = bVar1;
LAB_004dcca0:
      *pbVar6 = (bVar1 | (byte)(1 << (ulong)(*pbVar7 & 0x1f))) & 0xf9;
      if (param_3 != '\0') goto LAB_004dc930;
LAB_004dccc0:
      cVar2 = BKV_Scan16Range(&local_10,0x314,param_4 + 7,param_5 + 0x1c);
      if (cVar2 == '\0') {
        *(undefined2 *)(param_4 + 7) = 1;
        param_5[0x1c] = 0x3f;
        goto LAB_004dc95c;
      }
LAB_004dcd88:
      cVar2 = BKV_Scan16Range(&local_10,0x315,&local_1c,&local_1a);
      if (cVar2 == '\0') {
        pbVar6[2] = 0;
        local_1c = 0;
        local_1a = 0xff;
        pbVar7[2] = 0xff;
      }
      else {
        pbVar6[2] = (byte)local_1c;
        pbVar7[2] = (byte)local_1a;
      }
      cVar2 = BKV_Scan16Range(&local_10,0x318,pbVar6 + 8,pbVar7 + 8);
      if (cVar2 != '\0') goto LAB_004dc77c;
      pbVar6[8] = 1;
      pbVar6[9] = 0;
      pbVar7[8] = 0xff;
      pbVar7[9] = 0xff;
    }
    else {
      bVar1 = *pbVar6;
      if (bVar1 != 0) goto LAB_004dcca0;
      *pbVar6 = 0;
      if (param_3 == '\0') goto LAB_004dccc0;
LAB_004dc930:
      cVar2 = BKV_Scan16Range(&local_10,0x313,param_4 + 7,param_5 + 0x1c);
      if (cVar2 == '\0') {
        *(undefined2 *)(param_4 + 7) = 1;
        param_5[0x1c] = 5;
      }
LAB_004dc95c:
      if (param_3 == '\0') goto LAB_004dcd88;
      cVar2 = BKV_Scan16Range(&local_10,0x316,&local_1c,&local_1a);
      if (cVar2 == '\0') {
        pbVar6[2] = 0;
        local_1c = 0;
        local_1a = 10;
        pbVar7[2] = 10;
      }
      else {
        pbVar6[2] = (byte)local_1c;
        pbVar7[2] = (byte)local_1a;
      }
      cVar2 = BKV_Scan16Range(&local_10,0x317,pbVar6 + 8,pbVar7 + 8);
      if (cVar2 != '\0') goto LAB_004dc77c;
      pbVar6[8] = 0x30;
      pbVar6[9] = 0;
      pbVar7[8] = 0;
      pbVar7[9] = 0x10;
    }
    cVar2 = BKV_KeyExists(&local_10,5);
  }
  if (cVar2 != '\0') {
    *param_5 = *param_5 | 4;
    puVar8 = (undefined8 *)CsrPmemAlloc(0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    param_4[3] = puVar8;
    puVar8 = (undefined8 *)CsrPmemAlloc(0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(undefined8 **)(param_5 + 0xc) = puVar8;
    BKV_Scan16Single(&local_10,5,&local_14);
    *(char *)(param_4[3] + 1) = (char)local_14;
    *(char *)(*(long *)(param_5 + 0xc) + 1) = (char)(local_14 >> 8);
    if (param_3 == '\0') {
      cVar2 = BKV_Scan32Range(&local_10,0x706,param_4[3] + 4,*(long *)(param_5 + 0xc) + 4);
      if (cVar2 == '\0') {
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
        *(undefined4 *)(lVar12 + 4) = 0;
        *(undefined4 *)(lVar13 + 4) = 0;
      }
      else {
        lVar13 = *(long *)(param_5 + 0xc);
        lVar12 = param_4[3];
      }
      cVar2 = BKV_Scan32Range(&local_10,0x708,lVar12 + 8,lVar13 + 8);
      lVar12 = param_4[3];
      uVar11 = 0x70a;
      lVar13 = *(long *)(param_5 + 0xc);
      if (cVar2 == '\0') {
        *(undefined4 *)(lVar12 + 8) = 0;
        *(undefined4 *)(lVar13 + 8) = 0;
      }
LAB_004dcc08:
      cVar2 = BKV_Scan32Range(&local_10,uVar11,lVar12 + 0xc,lVar13 + 0xc);
      if (cVar2 == '\0') goto LAB_004dcab8;
      lVar12 = param_4[3];
      lVar13 = *(long *)(param_5 + 0xc);
joined_r0x004dcc28:
      if (param_3 == '\0') {
        cVar2 = BKV_Scan32Range(&local_10,0x70c,lVar12 + 0x10,lVar13 + 0x10);
        lVar12 = param_4[3];
        uVar11 = 0x70e;
        lVar13 = *(long *)(param_5 + 0xc);
        if (cVar2 == '\0') {
          *(undefined4 *)(lVar12 + 0x10) = 0;
          uVar11 = 0x70e;
          *(undefined4 *)(lVar13 + 0x10) = 0xffffffff;
        }
      }
      else {
        cVar2 = BKV_Scan32Range(&local_10,0x70d,lVar12 + 0x10,lVar13 + 0x10);
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
        if (cVar2 == '\0') {
          *(undefined4 *)(lVar12 + 0x10) = 0;
          *(undefined4 *)(lVar13 + 0x10) = 0xffffffff;
        }
LAB_004dcafc:
        uVar11 = 0x70f;
      }
    }
    else {
      cVar2 = BKV_Scan32Range(&local_10,0x707,param_4[3] + 4,*(long *)(param_5 + 0xc) + 4);
      if (cVar2 == '\0') {
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
        *(undefined4 *)(lVar12 + 4) = 0;
        *(undefined4 *)(lVar13 + 4) = 0;
        cVar2 = BKV_Scan32Range(&local_10,0x709,lVar12 + 8,lVar13 + 8);
        if (cVar2 != '\0') {
          lVar12 = param_4[3];
          uVar11 = 0x70b;
          lVar13 = *(long *)(param_5 + 0xc);
          goto LAB_004dcc08;
        }
LAB_004dca8c:
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
        *(undefined4 *)(lVar12 + 8) = 0;
        *(undefined4 *)(lVar13 + 8) = 0;
      }
      else {
        cVar2 = BKV_Scan32Range(&local_10,0x709,param_4[3] + 8,*(long *)(param_5 + 0xc) + 8);
        if (cVar2 == '\0') goto LAB_004dca8c;
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
      }
      cVar2 = BKV_Scan32Range(&local_10,0x70b,lVar12 + 0xc,lVar13 + 0xc);
      if (cVar2 == '\0') {
LAB_004dcab8:
        lVar12 = param_4[3];
        lVar13 = *(long *)(param_5 + 0xc);
        *(undefined4 *)(lVar12 + 0xc) = 0;
        *(undefined4 *)(lVar13 + 0xc) = 0;
        goto joined_r0x004dcc28;
      }
      cVar2 = BKV_Scan32Range(&local_10,0x70d,param_4[3] + 0x10,*(long *)(param_5 + 0xc) + 0x10);
      lVar12 = param_4[3];
      lVar13 = *(long *)(param_5 + 0xc);
      if (cVar2 != '\0') goto LAB_004dcafc;
      *(undefined4 *)(lVar12 + 0x10) = 0;
      *(undefined4 *)(lVar13 + 0x10) = 0xffffffff;
      uVar11 = 0x70e;
      if (param_3 != '\0') goto LAB_004dcafc;
    }
    cVar2 = BKV_Scan32Range(&local_10,uVar11,lVar12 + 0x14,lVar13 + 0x14);
    if (cVar2 == '\0') {
      lVar12 = *(long *)(param_5 + 0xc);
      *(undefined4 *)(param_4[3] + 0x14) = 0;
      *(undefined4 *)(lVar12 + 0x14) = 0xffffffff;
      uVar5 = 0x102;
      if (param_3 != '\0') {
        uVar5 = 1;
      }
      cVar2 = BKV_Scan16Single(&local_10,uVar5,param_4 + 2);
      goto joined_r0x004dcb48;
    }
  }
  uVar5 = 0x102;
  if (param_3 != '\0') {
    uVar5 = 1;
  }
  cVar2 = BKV_Scan16Single(&local_10,uVar5,param_4 + 2);
joined_r0x004dcb48:
  if (cVar2 == '\0') {
    *(undefined2 *)(param_4 + 2) = 0x30;
    param_5[8] = 0x3fd;
  }
  else {
    uVar10 = *(ushort *)(param_4 + 2);
    *param_5 = *param_5 | 1;
    if (uVar10 < 0x30) {
      uVar10 = 0x30;
    }
    *(ushort *)(param_4 + 2) = uVar10;
    param_5[8] = uVar10;
  }
  uVar5 = 0x704;
  if (param_3 == '\0') {
    uVar5 = 0x703;
  }
  cVar2 = BKV_Scan32Range(&local_10,uVar5,&local_18,&local_14);
  if (cVar2 == '\0') {
    *(undefined2 *)((long)param_4 + 0x12) = 0xffff;
    param_5[9] = 0xffff;
    return 1;
  }
  *param_5 = *param_5 | 2;
  if (local_18 == 0xffffffff) {
    sVar9 = -1;
  }
  else {
    sVar9 = 0x4ff;
    sVar3 = (short)((ulong)local_18 / 1000);
    if ((((uint)((ulong)local_18 / 1000) & 0xffff) < 0x4ff) && (sVar9 = sVar3, sVar3 == 0)) {
      sVar9 = 1;
    }
  }
  *(short *)((long)param_4 + 0x12) = sVar9;
  if (local_14 == 0xffffffff) {
    uVar10 = 0xffff;
  }
  else {
    uVar10 = 0x4ff;
    uVar4 = (ushort)((ulong)local_14 / 1000);
    if ((((uint)((ulong)local_14 / 1000) & 0xffff) < 0x4ff) && (uVar10 = uVar4, uVar4 == 0)) {
      uVar10 = 1;
    }
  }
  param_5[9] = uVar10;
  return 1;
}

