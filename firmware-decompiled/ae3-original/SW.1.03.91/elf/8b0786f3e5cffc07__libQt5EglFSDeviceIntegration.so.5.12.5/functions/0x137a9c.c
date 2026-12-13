// 功能：功能未能确认；可见对 FT_MulDiv、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00137a9c
// address: 0x137a9c
// body: available
// range: 0x137a9c-0x137f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00137a9c(long param_1,long param_2,int *param_3,QPointF *param_4,undefined8 param_5,
                 undefined8 param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  byte bVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40 [2];
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  uVar5 = FT_MulDiv(param_5,0x400,*(undefined2 *)(param_1 + 0x88));
  uVar6 = FT_MulDiv(param_6,0x400,*(undefined2 *)(param_1 + 0x88));
  puVar12 = *(undefined8 **)(param_2 + 0xd0);
  puVar2 = puVar12 + (long)*(short *)(param_2 + 0xca) * 2;
  for (; puVar12 < puVar2; puVar12 = puVar12 + 2) {
    uVar7 = FT_MulFix(*puVar12,uVar5);
    *puVar12 = uVar7;
    uVar7 = FT_MulFix(puVar12[1],uVar6);
    puVar12[1] = uVar7;
  }
  lVar13 = 0;
  iVar14 = 0;
  local_78 = (double)param_3[1] * 0.015625;
  local_80 = (double)*param_3 * 0.015625;
  do {
    if ((int)*(short *)(param_2 + 200) <= (int)lVar13) {
      return;
    }
    lVar10 = *(long *)(param_2 + 0xd0);
    sVar4 = *(short *)(*(long *)(param_2 + 0xe0) + lVar13 * 2);
    lVar8 = (long)iVar14 * 0x10;
    local_70 = (double)*(long *)(lVar10 + lVar8) * 0.015625;
    local_68 = (double)-*(long *)(lVar10 + lVar8 + 8) * 0.015625;
    if ((*(byte *)(*(long *)(param_2 + 0xd8) + (long)iVar14) & 1) == 0) {
      uVar9 = -((ulong)(long)sVar4 >> 0x1f & 1) & 0xfffffff000000000 |
              ((long)sVar4 & 0xffffffffU) << 4;
      dVar17 = (double)*(long *)(lVar10 + uVar9) * 0.015625;
      dVar16 = (double)-*(long *)(lVar10 + uVar9 + 8) * 0.015625;
      if ((*(byte *)(*(long *)(param_2 + 0xd8) + (long)sVar4) & 1) == 0) {
        local_50 = dVar17;
        dStack_48 = dVar16;
        local_40[0] = (double)FUN_0013c254(&local_50,&local_70);
        local_40[1] = dVar17;
        local_70 = (double)FUN_0013c268(0x4000000000000000,local_40);
        local_68 = dVar17;
      }
      else {
        local_70 = dVar17;
        local_68 = dVar16;
      }
      iVar14 = iVar14 + -1;
    }
    local_70 = local_70 + local_80;
    local_68 = local_68 + local_78;
    QPainterPath::moveTo(param_4);
    local_40[0] = local_70;
    local_40[1] = local_68;
    local_30 = 0.0;
    local_28 = 0.0;
    uVar9 = 1;
    local_20 = 0.0;
    dStack_18 = 0.0;
    local_10 = 0.0;
    dStack_8 = 0.0;
    iVar15 = iVar14;
    while( true ) {
      iVar14 = iVar15 + 1;
      iVar11 = (int)uVar9;
      if (sVar4 <= iVar15) break;
      lVar8 = (long)iVar14 * 0x10;
      uVar9 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
      dVar16 = (double)*(long *)(*(long *)(param_2 + 0xd0) + lVar8) * 0.015625;
      dStack_48 = (double)-*(long *)(*(long *)(param_2 + 0xd0) + lVar8 + 8) * 0.015625;
      local_50 = dVar16;
      uVar5 = FUN_0013c254(&local_80,&local_50);
      lVar8 = *(long *)(param_2 + 0xd8);
      *(undefined8 *)((long)local_40 + uVar9) = uVar5;
      *(double *)((long)local_40 + uVar9 + 8) = dVar16;
      uVar1 = iVar11 + 1;
      uVar9 = (ulong)uVar1;
      bVar3 = *(byte *)(lVar8 + iVar14) & 3;
      if (bVar3 == 2) {
        if (3 < (int)uVar1) {
          local_50 = (double)FUN_0013c254(&local_10,&local_20);
          dStack_48 = dVar16;
          local_10 = (double)FUN_0013c268(0x4000000000000000,&local_50);
          dStack_8 = dVar16;
          goto LAB_00137d58;
        }
      }
      else {
        if ((bVar3 == 3) || (bVar3 == 1)) {
          iVar15 = iVar14;
          if (uVar1 != 2) {
            if (uVar1 == 3) {
              dVar16 = local_30 + local_30;
              dStack_58 = local_28 + local_28;
              local_10 = local_20;
              dStack_8 = dStack_18;
              local_60 = dVar16;
              local_50 = (double)FUN_0013c254(&local_60,&local_10);
              dStack_48 = dVar16;
              local_20 = (double)FUN_0013c268(0x4008000000000000,&local_50);
              dVar17 = local_30 + local_30;
              dStack_58 = local_28 + local_28;
              local_60 = dVar17;
              dStack_18 = dVar16;
              local_50 = (double)FUN_0013c254(&local_60,local_40);
              dStack_48 = dVar17;
              local_30 = (double)FUN_0013c268(0x4008000000000000,&local_50);
              local_28 = dVar17;
            }
            goto LAB_00137d58;
          }
          QPainterPath::lineTo(param_4);
          local_40[0] = local_30;
          local_40[1] = local_28;
        }
        else {
          if (uVar1 == 2) goto LAB_00137d1c;
          local_50 = (double)FUN_0013c254(&local_30,&local_20);
          dStack_48 = dVar16;
          local_10 = (double)FUN_0013c268(0x4000000000000000,&local_50);
          dVar17 = local_30 + local_30;
          dStack_58 = local_28 + local_28;
          local_60 = dVar17;
          dStack_8 = dVar16;
          local_50 = (double)FUN_0013c254(&local_60,&local_10);
          dStack_48 = dVar17;
          local_20 = (double)FUN_0013c268(0x4008000000000000,&local_50);
          dVar16 = local_30 + local_30;
          dStack_58 = local_28 + local_28;
          local_60 = dVar16;
          dStack_18 = dVar17;
          local_50 = (double)FUN_0013c254(&local_60,local_40);
          dStack_48 = dVar16;
          local_30 = (double)FUN_0013c268(0x4008000000000000,&local_50);
          local_28 = dVar16;
LAB_00137d58:
          QPainterPath::cubicTo(param_4,(QPointF *)&local_30,(QPointF *)&local_20);
          local_40[0] = local_10;
          local_40[1] = dStack_8;
        }
        uVar9 = 1;
        iVar14 = iVar15;
      }
LAB_00137d1c:
      iVar15 = iVar14;
    }
    if (iVar11 == 1) {
      QPainterPath::closeSubpath();
    }
    else {
      local_10 = local_70;
      dStack_8 = local_68;
      if (iVar11 == 2) {
        dVar16 = local_30 + local_30;
        dStack_58 = local_28 + local_28;
        local_60 = dVar16;
        local_50 = (double)FUN_0013c254(&local_60,&local_10);
        dStack_48 = dVar16;
        local_20 = (double)FUN_0013c268(0x4008000000000000,&local_50);
        dVar17 = local_30 + local_30;
        dStack_58 = local_28 + local_28;
        local_60 = dVar17;
        dStack_18 = dVar16;
        local_50 = (double)FUN_0013c254(&local_60,local_40);
        dStack_48 = dVar17;
        local_30 = (double)FUN_0013c268(0x4008000000000000,&local_50);
        local_28 = dVar17;
      }
      QPainterPath::cubicTo(param_4,(QPointF *)&local_30,(QPointF *)&local_20);
    }
    lVar13 = lVar13 + 1;
  } while( true );
}

