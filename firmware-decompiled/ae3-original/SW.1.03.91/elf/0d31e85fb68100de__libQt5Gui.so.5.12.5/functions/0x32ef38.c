// 功能：功能未能确认；可见对 QVectorPath、LZCOUNT 的调用。
// rea decompile_all
// name: QRasterPaintEngine::fillPolygon
// address: 0x32ef38
// body: available
// range: 0x32ef38-0x32f3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QRasterPaintEngine::fillPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QRasterPaintEngine::fillPolygon(QRasterPaintEngine *this,double *param_1,int param_2,uint param_4)

{
  bool bVar1;
  QArrayData *pQVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  QArrayData *pQVar7;
  undefined8 **ppuVar8;
  undefined8 uVar9;
  double *pdVar10;
  uint uVar11;
  double *pdVar12;
  undefined8 **ppuVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  QArrayData *pQVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined8 *local_68;
  undefined8 *local_60;
  QArrayData *local_58;
  undefined8 **local_50 [2];
  double local_40;
  double *pdStack_38;
  undefined8 local_30;
  char *local_28;
  
  uVar16 = (ulong)param_4;
  lVar6 = FUN_003289a0();
  if (param_2 < 0x10000) {
    if (param_4 < 4) {
      uVar11 = (uint)*(ushort *)(&DAT_00438112 + uVar16 * 2);
    }
    else {
      uVar11 = 0;
    }
    lVar14 = *(long *)(this + 0x18);
    local_40 = 0.0;
    local_30 = CONCAT44(uVar11,param_2);
    pdStack_38 = param_1;
    FUN_00332bc0(this);
    uVar9 = FUN_0031d1a8(*(undefined8 *)(lVar14 + 0x208),(QVectorPath *)&local_40);
    cVar5 = FUN_00332c0c(lVar14,*(long *)(lVar14 + 0x208) + 0x60,0);
    uVar4 = *(undefined8 *)(lVar6 + 0x2e8);
    if (cVar5 != '\0') {
      uVar4 = *(undefined8 *)(lVar6 + 0x2f0);
    }
    FUN_0032b648(lVar14,uVar9,uVar4,lVar6 + 0x2e0,*(undefined8 *)(lVar14 + 0x210));
    QVectorPath::~QVectorPath((QVectorPath *)&local_40);
  }
  else {
    local_68 = &QArrayData::shared_null;
    local_60 = &QArrayData::shared_null;
    local_58 = (QArrayData *)&QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < param_2) {
      FUN_003337c8(&local_58,QArrayData::shared_null._4_4_,param_2,0);
    }
    cVar5 = FUN_001f4c20(local_58);
    pQVar2 = local_58;
    if ((cVar5 == '\0') && (pQVar7 = (QArrayData *)FUN_00333940(), pQVar2 != pQVar7)) {
      local_58[0xb] = (QArrayData)((byte)local_58[0xb] | 0x80);
    }
    iVar3 = param_2 * 3 >> 2;
    FUN_00333954(&local_68,iVar3);
    FUN_00333954(&local_60,iVar3);
    pdVar10 = param_1;
    do {
      iVar3 = *(int *)(local_58 + 4);
      uVar15 = *(uint *)(local_58 + 8);
      cVar5 = FUN_001f4c20();
      uVar11 = iVar3 + 1;
      uVar15 = uVar15 & 0x7fffffff;
      if (cVar5 == '\0') {
        if (uVar15 < uVar11) {
          lVar6 = 8;
          goto LAB_0032f124;
        }
      }
      else {
        lVar6 = (ulong)(uVar15 < uVar11) << 3;
LAB_0032f124:
        if (uVar15 < uVar11) {
          uVar11 = *(int *)(local_58 + 4) + 1;
        }
        else {
          uVar11 = *(uint *)(local_58 + 8) & 0x7fffffff;
        }
        FUN_003337c8(&local_58,*(int *)(local_58 + 4),uVar11,lVar6);
      }
      iVar3 = *(int *)(local_58 + 4);
      lVar6 = *(long *)(local_58 + 0x10) + (long)iVar3 * 8;
      if (local_58 + lVar6 != (QArrayData *)0x0) {
        *(double **)(local_58 + lVar6) = pdVar10;
      }
      *(int *)(local_58 + 4) = iVar3 + 1;
      pdVar10 = pdVar10 + 2;
    } while (param_1 + (ulong)(param_2 - 1) * 2 + 2 != pdVar10);
    FUN_003339d4(&local_58);
    pQVar2 = local_58 + *(long *)(local_58 + 0x10);
    FUN_003339d4(&local_58);
    pQVar7 = local_58 + *(long *)(local_58 + 0x10) + (long)*(int *)(local_58 + 4) * 8;
    if (pQVar2 != pQVar7) {
      FUN_00334490(pQVar2,pQVar7,(0x3f - LZCOUNT((long)pQVar7 - (long)pQVar2 >> 3)) * 2,
                   &LAB_00328e48);
      if ((long)pQVar7 - (long)pQVar2 < 0x81) {
        FUN_003342c4(pQVar2,pQVar7,&LAB_00328e48);
      }
      else {
        pQVar17 = pQVar2 + 0x80;
        FUN_003342c4(pQVar2,pQVar17,&LAB_00328e48);
        for (; pQVar7 != pQVar17; pQVar17 = pQVar17 + 8) {
          FUN_00334270(pQVar17,&LAB_00328e48);
        }
      }
    }
    local_50[0] = &local_68;
    local_50[1] = &local_60;
    dVar20 = *(double *)
              (*(long *)(local_58 +
                        *(long *)(local_58 + 0x10) + (long)(*(int *)(local_58 + 4) / 2) * 8) + 8);
    pdVar10 = param_1 + (long)param_2 * 2 + -2;
    for (pdVar12 = param_1; pdVar12 < param_1 + (long)param_2 * 2; pdVar12 = pdVar12 + 2) {
      dVar18 = pdVar12[1];
      dVar19 = pdVar10[1];
      uVar15 = (uint)(dVar18 < dVar20);
      uVar11 = (uint)(dVar18 < dVar20);
      ppuVar13 = local_50[(int)uVar11];
      if (uVar11 != dVar19 < dVar20) {
        cVar5 = FUN_00328dd8(dVar18,dVar20);
        if (cVar5 == '\0') {
          auVar21 = FUN_00328dd8(dVar19,dVar20);
          if ((auVar21._0_8_ & 0xff) == 0) {
            local_40 = ((*pdVar12 - *auVar21._8_8_) * (dVar20 - dVar18)) / (dVar18 - dVar19) +
                       *pdVar12;
            pdStack_38 = (double *)dVar20;
            FUN_0024c72c(&local_68,&local_40);
            ppuVar8 = &local_60;
            pdVar10 = &local_40;
          }
          else {
            ppuVar8 = ppuVar13;
            pdVar10 = auVar21._8_8_;
          }
        }
        else {
          ppuVar8 = local_50[(int)(uVar15 ^ 1)];
          pdVar10 = pdVar12;
        }
        FUN_0024c72c(ppuVar8,pdVar10);
      }
      FUN_0024c72c(ppuVar13,pdVar12);
      pdVar10 = pdVar12;
    }
    if (*(int *)((long)local_68 + 4) < param_2) {
      bVar1 = *(int *)((long)local_60 + 4) < param_2;
    }
    else {
      bVar1 = false;
    }
    cVar5 = FUN_001f3758(local_58);
    if (cVar5 == '\0') {
      QArrayData::deallocate(local_58,8,8);
    }
    if (bVar1) {
      (**(code **)(*(long *)this + 0x1a8))
                (this,(long)local_68 + local_68[2],*(undefined4 *)((long)local_68 + 4),uVar16);
      (**(code **)(*(long *)this + 0x1a8))
                (this,(long)local_60 + local_60[2],*(undefined4 *)((long)local_60 + 4),uVar16);
    }
    else {
      local_40 = 9.88131291682493e-324;
      pdStack_38 = (double *)0x0;
      local_30 = 0;
      local_28 = "default";
      QMessageLogger::warning((char *)&local_40,"Polygon too complex for filling.");
    }
    FUN_001fa600(&local_60);
    FUN_001fa600(&local_68);
  }
  return;
}

