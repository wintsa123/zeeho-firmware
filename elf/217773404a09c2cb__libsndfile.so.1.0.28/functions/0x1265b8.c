// 功能：功能未能确认；可见将 0x220 写入 param_8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001265b8
// address: 0x1265b8
// body: available
// range: 0x1265b8-0x1269bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001265b8(int param_1,int param_2,int param_3,int param_4,uint param_5,ulong param_6,
                 ulong param_7,long *param_8)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  short sVar11;
  int iVar12;
  int extraout_w8;
  int extraout_w8_00;
  ulong extraout_x8;
  int extraout_w9;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  ushort extraout_w12;
  ushort extraout_w12_00;
  ushort uVar13;
  ushort extraout_w12_01;
  ushort extraout_w13;
  ushort extraout_w13_00;
  ushort uVar14;
  ushort extraout_w13_01;
  uint extraout_w14;
  uint extraout_w14_00;
  uint extraout_w14_01;
  int extraout_w15;
  int extraout_w18;
  int extraout_w18_00;
  int extraout_w18_01;
  
  param_6 = param_6 & 0xffffffff;
  lVar10 = *param_8;
  uVar13 = (ushort)(param_7 >> 0x1f) & 1;
  uVar7 = (uint)(short)(lVar10 >> 0xf);
  iVar12 = (int)(short)(param_5 & 0x7fff);
  iVar9 = (int)(short)(((uint)lVar10 >> 10 & 0x1f) + 0x20 << (ulong)(uVar7 & 0x1f));
  if (9 < (int)uVar7) {
    iVar9 = 0x7c00;
  }
  bVar2 = *(char *)((long)param_8 + 0x34) != '\0';
  bVar1 = iVar9 + (iVar9 >> 1) >> 1 < iVar12;
  uVar7 = (uint)(bVar2 && bVar1);
  sVar5 = (short)param_2 + (short)(param_3 - param_2 >> 5);
  if (sVar5 < 0x220) {
    *(undefined2 *)(param_8 + 1) = 0x220;
  }
  else {
    sVar4 = 0x1400;
    if (sVar5 < 0x1401) {
      sVar4 = sVar5;
    }
    *(short *)(param_8 + 1) = sVar4;
  }
  uVar14 = *(ushort *)(param_8 + 4);
  *param_8 = (long)(short)param_8[1] + (-lVar10 >> 6) + lVar10;
  if (bVar2 && bVar1) {
    iVar9 = 0;
    param_8[2] = 0;
    param_8[3] = 0;
  }
  else {
    sVar5 = (short)param_8[2];
    sVar4 = *(short *)((long)param_8 + 0x12) - (*(short *)((long)param_8 + 0x12) >> 7);
    if ((int)param_7 == 0) {
      iVar9 = (int)sVar4;
    }
    else {
      sVar11 = -sVar5;
      if (uVar13 != uVar14) {
        sVar11 = sVar5;
      }
      if (sVar11 < -0x1fff) {
        sVar3 = sVar4 + -0x100;
      }
      else {
        sVar3 = sVar4 + (sVar11 >> 5);
        if (0x1fff < sVar11) {
          sVar3 = sVar4 + 0xff;
        }
      }
      if (*(ushort *)((long)param_8 + 0x22) == uVar13) {
        if (sVar3 < -0x307f) goto LAB_00126814;
        sVar4 = sVar3 + 0x80;
        sVar11 = 0x2f7f;
      }
      else {
        if (sVar3 < -0x2f7f) {
LAB_00126814:
          iVar9 = -0x3000;
          goto LAB_001266ec;
        }
        sVar4 = sVar3 + -0x80;
        sVar11 = 0x307f;
      }
      iVar9 = (int)sVar4;
      if (sVar11 < sVar3) {
        iVar9 = 0x3000;
      }
    }
LAB_001266ec:
    *(short *)((long)param_8 + 0x12) = (short)iVar9;
    sVar5 = sVar5 - (char)((ulong)param_8[2] >> 8);
    if ((int)param_7 != 0) {
      sVar4 = sVar5 + -0xc0;
      sVar5 = sVar5 + 0xc0;
      if (uVar13 != uVar14) {
        sVar5 = sVar4;
      }
    }
    *(short *)(param_8 + 2) = sVar5;
    sVar5 = 0x3c00 - (short)iVar9;
    if ((int)(short)param_8[2] < -(int)sVar5) {
      *(short *)(param_8 + 2) = -sVar5;
    }
    else if ((int)sVar5 < (int)(short)param_8[2]) {
      *(short *)(param_8 + 2) = sVar5;
    }
    plVar8 = (long *)((long)param_8 + 0x14);
    do {
      sVar4 = (short)*plVar8;
      sVar5 = sVar4 >> 9;
      if (param_1 != 5) {
        sVar5 = sVar4 >> 8;
      }
      sVar4 = sVar4 - sVar5;
      *(short *)plVar8 = sVar4;
      if ((param_5 & 0x7fff) != 0) {
        sVar5 = sVar4 + 0x80;
        if ((int)((int)(short)plVar8[2] ^ param_5) < 0) {
          sVar5 = sVar4 + -0x80;
        }
        *(short *)plVar8 = sVar5;
      }
      plVar8 = (long *)((long)plVar8 + 2);
    } while (param_8 + 4 != plVar8);
  }
  *(undefined2 *)((long)param_8 + 0x2e) = *(undefined2 *)((long)param_8 + 0x2c);
  *(undefined2 *)((long)param_8 + 0x2c) = *(undefined2 *)((long)param_8 + 0x2a);
  *(short *)((long)param_8 + 0x2a) = (short)param_8[5];
  *(undefined2 *)(param_8 + 5) = *(undefined2 *)((long)param_8 + 0x26);
  *(undefined2 *)((long)param_8 + 0x26) = *(undefined2 *)((long)param_8 + 0x24);
  if (iVar12 == 0) {
    sVar5 = -0x3e0;
    if (-1 < (int)param_5) {
      sVar5 = 0x20;
    }
  }
  else {
    uVar7 = FUN_00125f44(iVar12,&DAT_0015f352,0xf);
    sVar4 = (short)uVar7 * 0x40;
    sVar5 = sVar4 + -0x400;
    if (-1 < extraout_w15) {
      sVar5 = sVar4;
    }
    sVar5 = (short)((extraout_w9 << 6) >> (uVar7 & 0x1f)) + sVar5;
    param_6 = extraout_x8;
    uVar7 = extraout_w14;
    param_4 = extraout_w10;
    iVar9 = extraout_w18;
    param_2 = extraout_w11;
    uVar13 = extraout_w12;
    uVar14 = extraout_w13;
  }
  *(short *)((long)param_8 + 0x24) = sVar5;
  iVar12 = (int)param_6;
  *(short *)((long)param_8 + 0x32) = (short)param_8[6];
  if (iVar12 == 0) {
    uVar6 = 0x20;
LAB_001266b4:
    *(undefined2 *)(param_8 + 6) = uVar6;
  }
  else {
    if (iVar12 < 1) {
      if (iVar12 < -0x7fff) {
        uVar6 = 0xfc20;
        goto LAB_001266b4;
      }
      uVar7 = FUN_00125f44(-iVar12 & 0xffff,&DAT_0015f352,0xf);
      sVar5 = (short)((extraout_w8_00 << 6) >> (uVar7 & 0x1f)) + (short)uVar7 * 0x40 + -0x400;
      uVar7 = extraout_w14_01;
      param_4 = extraout_w10_01;
      iVar9 = extraout_w18_01;
      param_2 = extraout_w11_01;
      uVar13 = extraout_w12_01;
      uVar14 = extraout_w13_01;
    }
    else {
      uVar7 = FUN_00125f44(param_6 & 0xffffffff,&DAT_0015f352,0xf);
      sVar5 = (short)((extraout_w8 << 6) >> (uVar7 & 0x1f)) + (short)uVar7 * 0x40;
      uVar7 = extraout_w14_00;
      param_4 = extraout_w10_00;
      iVar9 = extraout_w18_00;
      param_2 = extraout_w11_00;
      uVar13 = extraout_w12_00;
      uVar14 = extraout_w13_00;
    }
    *(short *)(param_8 + 6) = sVar5;
  }
  *(ushort *)(param_8 + 4) = uVar13;
  *(ushort *)((long)param_8 + 0x22) = uVar14;
  if ((uVar7 == 1) || (-0x2e01 < iVar9)) {
    *(undefined1 *)((long)param_8 + 0x34) = 0;
  }
  else {
    *(undefined1 *)((long)param_8 + 0x34) = 1;
  }
  sVar5 = *(short *)((long)param_8 + 10) + (short)(param_4 - *(short *)((long)param_8 + 10) >> 5);
  *(short *)((long)param_8 + 10) = sVar5;
  sVar4 = *(short *)((long)param_8 + 0xc) +
          (short)(param_4 * 4 - (int)*(short *)((long)param_8 + 0xc) >> 7);
  *(short *)((long)param_8 + 0xc) = sVar4;
  if (uVar7 == 1) {
    sVar11 = 0x100;
  }
  else {
    sVar11 = *(short *)((long)param_8 + 0xe);
    if ((param_2 < 0x600) || (*(char *)((long)param_8 + 0x34) == '\x01')) {
      *(short *)((long)param_8 + 0xe) = sVar11 + (short)(0x200 - sVar11 >> 4);
      return;
    }
    iVar12 = sVar5 * 4 - (int)sVar4;
    iVar9 = -iVar12;
    if (-1 < iVar12) {
      iVar9 = iVar12;
    }
    iVar12 = 0x200 - sVar11;
    if (iVar9 < (int)sVar4 >> 3) {
      iVar12 = -(int)sVar11;
    }
    sVar11 = sVar11 + (short)(iVar12 >> 4);
  }
  *(short *)((long)param_8 + 0xe) = sVar11;
  return;
}

