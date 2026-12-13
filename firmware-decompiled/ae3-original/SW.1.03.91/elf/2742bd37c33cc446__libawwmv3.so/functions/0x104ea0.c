// 功能：功能未能确认。
// rea decompile_all
// name: Vc1DecPicLayerInitScaleMV
// address: 0x104ea0
// body: available
// range: 0x104ea0-0x1050e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1DecPicLayerInitScaleMV(Vc1DecPosition *pPos)

{
  Vc1ScaleMV *pVVar1;
  Vc1ScaleMV *pVVar2;
  u16 uVar3;
  u16 uVar4;
  u16 uVar5;
  u16 uVar6;
  u16 uVar7;
  u16 uVar8;
  u8 uVar9;
  u8 uVar10;
  Vc1MVMode VVar11;
  long lVar12;
  uint uVar13;
  Vc1DecPosition *pPos_local;
  int ScaleFactor;
  int Index;
  int RefDist;
  
  RefDist = (int)pPos->pReferenceNew->RefDist;
  if (pPos->ePictureType == VC1_PIC_TYPE_B) {
    RefDist = (int)(vc1GENTAB_pBFraction[(int)(uint)pPos->BFraction].ScaleFactor * RefDist) >> 8;
  }
  Index = RefDist;
  if (3 < RefDist) {
    Index = 3;
  }
  pPos->FRFD = Index;
  lVar12 = (long)Index;
  uVar13 = (uint)pPos->SecondField;
  pVVar1 = vc1SCALEMV_pScaleTable[(int)uVar13] + lVar12;
  uVar3 = pVVar1->Scale1;
  uVar4 = pVVar1->Scale2;
  uVar5 = pVVar1->ScaleZone1X;
  pVVar2 = vc1SCALEMV_pScaleTable[(int)uVar13] + lVar12;
  uVar6 = pVVar2->ScaleZone1Y;
  uVar7 = pVVar2->Zone1OffsetX;
  uVar8 = pVVar2->Zone1OffsetY;
  uVar9 = pVVar2->ScaleUpOpp;
  uVar10 = pVVar2->BottomField;
  pPos->pScaleMV[0].Scale = pVVar1->Scale;
  pPos->pScaleMV[0].Scale1 = uVar3;
  pPos->pScaleMV[0].Scale2 = uVar4;
  pPos->pScaleMV[0].ScaleZone1X = uVar5;
  pPos->pScaleMV[0].ScaleZone1Y = uVar6;
  pPos->pScaleMV[0].Zone1OffsetX = uVar7;
  pPos->pScaleMV[0].Zone1OffsetY = uVar8;
  pPos->pScaleMV[0].ScaleUpOpp = uVar9;
  pPos->pScaleMV[0].BottomField = uVar10;
  VVar11 = vc1SCALEMV_pScaleTable[(int)uVar13][lVar12].eMVMode;
  pPos->pScaleMV[0].eMVRange = vc1SCALEMV_pScaleTable[(int)uVar13][lVar12].eMVRange;
  pPos->pScaleMV[0].eMVMode = VVar11;
  pPos->pScaleMV[0].eMVRange = pPos->eMVRange;
  pPos->pScaleMV[0].eMVMode = pPos->eMVMode;
  pPos->pScaleMV[0].BottomField = pPos->BottomField;
  if (pPos->ePictureType == VC1_PIC_TYPE_B) {
    RefDist = ((uint)pPos->pReferenceNew->RefDist - RefDist) + -1;
    if (RefDist < 0) {
      RefDist = 0;
    }
    Index = RefDist;
    if (3 < RefDist) {
      Index = 3;
    }
    pPos->BRFD = Index;
    if (pPos->SecondField == '\0') {
      lVar12 = (long)Index;
      pVVar1 = vc1SCALEMV_pScaleTable[2] + lVar12;
      uVar3 = pVVar1->Scale1;
      uVar4 = pVVar1->Scale2;
      uVar5 = pVVar1->ScaleZone1X;
      pVVar2 = vc1SCALEMV_pScaleTable[2] + lVar12;
      uVar6 = pVVar2->ScaleZone1Y;
      uVar7 = pVVar2->Zone1OffsetX;
      uVar8 = pVVar2->Zone1OffsetY;
      uVar9 = pVVar2->ScaleUpOpp;
      uVar10 = pVVar2->BottomField;
      pPos->pScaleMV[1].Scale = pVVar1->Scale;
      pPos->pScaleMV[1].Scale1 = uVar3;
      pPos->pScaleMV[1].Scale2 = uVar4;
      pPos->pScaleMV[1].ScaleZone1X = uVar5;
      pPos->pScaleMV[1].ScaleZone1Y = uVar6;
      pPos->pScaleMV[1].Zone1OffsetX = uVar7;
      pPos->pScaleMV[1].Zone1OffsetY = uVar8;
      pPos->pScaleMV[1].ScaleUpOpp = uVar9;
      pPos->pScaleMV[1].BottomField = uVar10;
      VVar11 = vc1SCALEMV_pScaleTable[2][lVar12].eMVMode;
      pPos->pScaleMV[1].eMVRange = vc1SCALEMV_pScaleTable[2][lVar12].eMVRange;
      pPos->pScaleMV[1].eMVMode = VVar11;
    }
    else {
      lVar12 = (long)Index;
      pVVar1 = vc1SCALEMV_pScaleTable[0] + lVar12;
      uVar3 = pVVar1->Scale1;
      uVar4 = pVVar1->Scale2;
      uVar5 = pVVar1->ScaleZone1X;
      pVVar2 = vc1SCALEMV_pScaleTable[0] + lVar12;
      uVar6 = pVVar2->ScaleZone1Y;
      uVar7 = pVVar2->Zone1OffsetX;
      uVar8 = pVVar2->Zone1OffsetY;
      uVar9 = pVVar2->ScaleUpOpp;
      uVar10 = pVVar2->BottomField;
      pPos->pScaleMV[1].Scale = pVVar1->Scale;
      pPos->pScaleMV[1].Scale1 = uVar3;
      pPos->pScaleMV[1].Scale2 = uVar4;
      pPos->pScaleMV[1].ScaleZone1X = uVar5;
      pPos->pScaleMV[1].ScaleZone1Y = uVar6;
      pPos->pScaleMV[1].Zone1OffsetX = uVar7;
      pPos->pScaleMV[1].Zone1OffsetY = uVar8;
      pPos->pScaleMV[1].ScaleUpOpp = uVar9;
      pPos->pScaleMV[1].BottomField = uVar10;
      VVar11 = vc1SCALEMV_pScaleTable[0][lVar12].eMVMode;
      pPos->pScaleMV[1].eMVRange = vc1SCALEMV_pScaleTable[0][lVar12].eMVRange;
      pPos->pScaleMV[1].eMVMode = VVar11;
    }
    pPos->pScaleMV[1].eMVRange = pPos->eMVRange;
    pPos->pScaleMV[1].eMVMode = pPos->eMVMode;
    pPos->pScaleMV[1].BottomField = pPos->BottomField;
  }
  return;
}

