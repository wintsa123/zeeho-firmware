// 功能：QPathClipper：处理 CrossingEdges。
// rea decompile_all
// name: QPathClipper::handleCrossingEdges
// address: 0x34cc10
// body: available
// range: 0x34cc10-0x34d017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPathClipper::handleCrossingEdges(QWingedEdge&, double, QPathClipper::ClipperMode) */

undefined4 __thiscall
QPathClipper::handleCrossingEdges(double param_2,QPathClipper *this,long param_1,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  QArrayData *pQVar8;
  uint *puVar9;
  long lVar10;
  QArrayData *pQVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  QArrayData *pQVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  QArrayData *local_8;
  
  local_8 = (QArrayData *)&QArrayData::shared_null;
  for (iVar12 = 0; iVar12 < *(int *)(param_1 + 4); iVar12 = iVar12 + 1) {
    lVar6 = FUN_0034d928(param_1,iVar12);
    lVar7 = FUN_0034d960(param_1,*(undefined4 *)(lVar6 + 0xc));
    dVar21 = *(double *)(lVar7 + 0x10);
    lVar6 = FUN_0034d960(param_1,*(undefined4 *)(lVar6 + 0x10));
    dVar18 = *(double *)(lVar6 + 0x10);
    if (((dVar21 < param_2) && (param_2 < dVar18)) || ((param_2 < dVar21 && (dVar18 < param_2)))) {
      dVar19 = *(double *)(lVar7 + 8);
      dVar20 = *(double *)(lVar6 + 8);
      uVar15 = *(int *)(local_8 + 4) + 1;
      uVar13 = *(uint *)(local_8 + 8) & 0x7fffffff;
      cVar4 = FUN_001f4c20();
      if (cVar4 == '\0') {
        if (uVar13 < uVar15) {
          lVar6 = 8;
          goto LAB_0034cd3c;
        }
        pQVar8 = local_8;
        pQVar11 = (QArrayData *)(*(long *)(local_8 + 0x10) + (long)*(int *)(local_8 + 4) * 0x10);
      }
      else {
        lVar6 = (ulong)(uVar13 < uVar15) << 3;
LAB_0034cd3c:
        if (uVar13 < uVar15) {
          uVar15 = *(int *)(local_8 + 4) + 1;
        }
        else {
          uVar15 = *(uint *)(local_8 + 8) & 0x7fffffff;
        }
        FUN_0034dea4(&local_8,*(int *)(local_8 + 4),uVar15,lVar6);
        pQVar8 = (QArrayData *)(*(long *)(local_8 + 0x10) + (long)*(int *)(local_8 + 4) * 0x10);
        pQVar11 = local_8;
      }
      *(int *)(pQVar11 + (long)pQVar8) = iVar12;
      *(double *)(pQVar11 + (long)pQVar8 + 8) =
           ((dVar20 - dVar19) * (param_2 - dVar21)) / (dVar18 - dVar21) + dVar19;
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 1;
    }
  }
  FUN_0034e01c(&local_8);
  pQVar8 = local_8 + *(long *)(local_8 + 0x10);
  FUN_0034e01c(&local_8);
  pQVar11 = local_8 + *(long *)(local_8 + 0x10) + (long)*(int *)(local_8 + 4) * 0x10;
  if (pQVar8 != pQVar11) {
    FUN_0034ca74(pQVar8,pQVar11,(0x3f - LZCOUNT((long)pQVar11 - (long)pQVar8 >> 4)) * 2);
    if ((long)pQVar11 - (long)pQVar8 < 0x101) {
      FUN_00347cb0(pQVar8,pQVar11);
    }
    else {
      pQVar16 = pQVar8 + 0x100;
      FUN_00347cb0(pQVar8,pQVar16);
      for (; pQVar11 != pQVar16; pQVar16 = pQVar16 + 0x10) {
        FUN_00347b54(pQVar16);
      }
    }
  }
  uVar15 = 0;
  uVar17 = 0;
  uVar13 = 0;
  for (lVar6 = 0; pQVar8 = local_8, (int)lVar6 < *(int *)(local_8 + 4) + -1; lVar6 = lVar6 + 1) {
    uVar3 = *(undefined4 *)(local_8 + *(long *)(local_8 + 0x10) + lVar6 * 0x10);
    puVar9 = (uint *)FUN_0034d90c(param_1,uVar3);
    uVar2 = *puVar9;
    uVar13 = uVar13 + puVar9[1];
    uVar17 = uVar17 + puVar9[2];
    uVar1 = uVar17 & *(uint *)(this + 0x18);
    uVar15 = uVar15 + (uVar2 >> 4 & 1 ^ uVar2 >> 5 & 1);
    if (*(uint *)(this + 0x10) < 4) {
      uVar5 = (uint)((uVar13 & *(uint *)(this + 0x14)) != 0);
      switch(*(uint *)(this + 0x10)) {
      case 0:
        if (uVar1 == 0) {
          uVar5 = 0;
        }
        break;
      default:
        uVar5 = (uint)((uVar13 & *(uint *)(this + 0x14)) != 0 || uVar1 != 0);
        break;
      case 2:
        if (uVar1 != 0) {
          uVar5 = 0;
        }
      }
    }
    else {
      uVar5 = 0;
    }
    if ((uVar15 & 1) == uVar5) {
      if ((uVar2 & 1) == 0) {
        FUN_00348868(param_1,uVar3,1);
      }
      if ((*puVar9 >> 1 & 1) == 0) {
        FUN_00348868(param_1,uVar3,0);
      }
    }
    else {
      uVar14 = 1;
      if (param_4 == 1) goto LAB_0034cfd0;
      lVar7 = FUN_0034d944(param_1,puVar9[3]);
      lVar10 = FUN_0034d944(param_1,puVar9[4]);
      if (*(double *)(lVar10 + 0x10) <= *(double *)(lVar7 + 0x10)) {
        if ((uVar2 & 1) == 0) {
          FUN_00348868(param_1,uVar3,1);
        }
        if ((*puVar9 >> 1 & 1) == 0) {
          FUN_003487e8(param_1,uVar3,0);
        }
      }
      else {
        if ((uVar2 & 1) == 0) {
          FUN_003487e8(param_1,uVar3,1);
        }
        if ((*puVar9 >> 1 & 1) == 0) {
          FUN_00348868(param_1,uVar3,0);
        }
      }
      uVar15 = uVar15 + 1;
    }
  }
  uVar14 = 0;
LAB_0034cfd0:
  cVar4 = FUN_001f3758(pQVar8);
  if (cVar4 == '\0') {
    QArrayData::deallocate(local_8,0x10,8);
  }
  return uVar14;
}

