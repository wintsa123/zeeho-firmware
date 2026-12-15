// 功能：功能未能确认；可见对 QSGOpaqueTextureMaterial::setTexture、QSGGeometry::allocate 的调用。
// rea decompile_all
// name: FUN_0010e718
// address: 0x10e718
// body: available
// range: 0x10e718-0x10e987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e718(double param_1,long param_2,undefined8 param_3,undefined8 *param_4,int *param_5,
                 long param_6,long param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  long local_10;
  long local_8;
  
  if (*(long **)(param_2 + 0x128) != (long *)0x0) {
    (**(code **)(**(long **)(param_2 + 0x128) + 0x20))();
  }
  QSGOpaqueTextureMaterial::setTexture((QSGTexture *)(param_2 + 0x110));
  iVar2 = *(int *)(*(long *)(param_6 + 8) + 4);
  iVar3 = *(int *)(*(long *)(param_7 + 8) + 4);
  if (0 < iVar2 && 0 < iVar3) {
    lVar1 = (ulong)(iVar2 - 1U) * 0x10 + 0x10;
    QSGGeometry::allocate((int)param_2 + 0x90,iVar2 * iVar3);
    pfVar10 = *(float **)(param_2 + 0xb0);
    FUN_0010e5f0(&local_10,*param_4,param_6);
    FUN_0010e5f0(&local_8,param_4[1],param_7);
    if (iVar2 < 1) {
      lVar1 = 0x10;
    }
    lVar12 = 0;
    do {
      lVar14 = 0;
      pfVar15 = pfVar10;
      do {
        FUN_0010f4b4(&local_10);
        lVar13 = lVar14 * 8;
        lVar14 = lVar14 + 1;
        dVar19 = *(double *)(local_10 + lVar13 + *(long *)(local_10 + 0x10));
        FUN_0010f4b4(&local_8);
        dVar18 = *(double *)(local_8 + lVar12 * 8 + *(long *)(local_8 + 0x10));
        iVar11 = *param_5;
        dVar17 = *(double *)
                  (*(long *)(param_6 + 8) + lVar13 + *(long *)(*(long *)(param_6 + 8) + 0x10));
        iVar4 = param_5[1];
        dVar16 = *(double *)
                  (*(long *)(param_7 + 8) + lVar12 * 8 + *(long *)(*(long *)(param_7 + 8) + 0x10));
        *pfVar15 = (float)(dVar19 / param_1);
        pfVar15[1] = (float)(dVar18 / param_1);
        pfVar15[2] = (float)(dVar17 / (double)iVar11);
        pfVar15[3] = (float)(dVar16 / (double)iVar4);
        pfVar15 = pfVar15 + 4;
      } while ((int)lVar14 < iVar2);
      lVar12 = lVar12 + 1;
      pfVar10 = (float *)((long)pfVar10 + lVar1);
    } while ((int)lVar12 < iVar3);
    psVar8 = (short *)QSGGeometry::indexData();
    iVar11 = 0;
    psVar9 = psVar8;
    while (psVar8 + (long)(int)((iVar2 - 1U) * (iVar3 + -1)) * 6 != psVar9) {
      iVar4 = iVar11 + 1;
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar5 = iVar4 / iVar2;
      }
      if (iVar4 == iVar5 * iVar2) {
        iVar11 = iVar4;
      }
      sVar7 = (short)iVar11;
      iVar11 = iVar11 + 1;
      sVar6 = sVar7 + (short)iVar2;
      *psVar9 = sVar7;
      psVar9[1] = sVar6;
      sVar6 = sVar6 + 1;
      psVar9[3] = sVar7;
      psVar9[2] = sVar6;
      psVar9[4] = sVar6;
      psVar9[5] = sVar7 + 1;
      psVar9 = psVar9 + 6;
    }
    FUN_0010f1a0(&local_8);
    FUN_0010f1a0(&local_10);
  }
  QSGNode::markDirty(param_2,0x3000);
  return;
}

