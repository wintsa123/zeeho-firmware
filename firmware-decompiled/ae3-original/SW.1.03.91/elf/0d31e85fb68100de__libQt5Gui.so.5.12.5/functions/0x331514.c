// 功能：功能未能确认；可见对 QPaintEngineEx::stroke、QPen::dashOffset 的调用。
// rea decompile_all
// name: QRasterPaintEngine::stroke
// address: 0x331514
// body: available
// range: 0x331514-0x331857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::stroke(QVectorPath const&, QPen const&) */

void __thiscall
QRasterPaintEngine::stroke(QRasterPaintEngine *this,QVectorPath *param_1,QPen *param_2)

{
  QPen *this_00;
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  QLineF *pQVar8;
  long lVar9;
  QLineF *pQVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_d3;
  double dVar14;
  undefined8 local_908;
  byte local_8ed;
  int local_8ec;
  double local_8e8;
  long local_8e0;
  double local_8d8;
  double dStack_8d0;
  double local_8c8;
  double dStack_8c0;
  double local_8b8;
  double dStack_8b0;
  double local_8a8;
  double dStack_8a0;
  double local_898;
  double dStack_890;
  byte local_834;
  
  lVar9 = *(long *)(this + 0x18);
  lVar6 = FUN_003289a0();
  FUN_00334694(this,param_2);
  if (*(long *)(lVar6 + 0x1d8) != 0) {
    if ((*(byte *)(lVar6 + 0x3fc) >> 1 & 1) == 0) {
      if (((*(byte *)(lVar6 + 0x3fc) >> 2 & 1) == 0) || ((*(uint *)(param_1 + 0x14) & 0x1f) != 8)) {
        QPaintEngineEx::stroke((QVectorPath *)this,(QPen *)param_1);
      }
      else {
        this_00 = (QPen *)(lVar6 + 0x1c8);
        cVar3 = FUN_00326a7c(this_00,*(undefined4 *)(lVar6 + 0x6c));
        if (cVar3 == '\0') {
          dVar14 = *(double *)(*(long *)(lVar6 + 0x1c8) + 8) * *(double *)(lVar6 + 1000);
        }
        else {
          dVar14 = *(double *)(*(long *)(lVar6 + 0x1c8) + 8);
          if (dVar14 == 0.0) {
            dVar14 = 1.0;
          }
        }
        local_8ec = 0;
        local_8e8 = (double)QPen::dashOffset(this_00);
        local_8ed = 1;
        QPen::dashPattern();
        dVar12 = local_8e8;
        dVar13 = 0.0;
        for (lVar9 = 0; (int)lVar9 < *(int *)(local_8e0 + 4); lVar9 = lVar9 + 1) {
          dVar13 = dVar13 + *(double *)(local_8e0 + lVar9 * 8 + *(long *)(local_8e0 + 0x10));
        }
        if (0.0 < dVar13) {
          bVar2 = false;
          local_8e8 = local_8e8 - dVar13 * (double)(int)(local_8e8 / dVar13);
          bVar7 = local_8ed;
          iVar4 = local_8ec;
          while (dVar11 = *(double *)(local_8e0 + *(long *)(local_8e0 + 0x10) + (long)iVar4 * 8),
                dVar11 <= local_8e8) {
            local_8e8 = local_8e8 - dVar11;
            iVar4 = iVar4 + 1;
            bVar7 = bVar7 ^ 1;
            if (*(int *)(local_8e0 + 4) <= iVar4) {
              iVar4 = 0;
            }
            bVar2 = true;
          }
          in_d3 = dVar12;
          if (bVar2) {
            local_8ed = bVar7;
            local_8ec = iVar4;
          }
        }
        lVar9 = *(long *)(this + 0x18);
        FUN_0032b128(lVar9,lVar6 + 0x1d0);
        iVar1 = *(int *)(param_1 + 0x10);
        pQVar10 = *(QLineF **)(param_1 + 8);
        for (iVar4 = 0; iVar4 < iVar1 / 2; iVar4 = iVar4 + 1) {
          local_8c8 = *(double *)pQVar10;
          dStack_8c0 = *(double *)(pQVar10 + 8);
          dVar12 = *(double *)(pQVar10 + 0x10);
          dStack_8a0 = *(double *)(pQVar10 + 0x18);
          local_8a8 = dVar12;
          cVar3 = FUN_003329c8((QLineF *)&local_8c8,(QLineF *)&local_8a8);
          if (cVar3 == '\0') {
            local_8a8 = (double)QTransform::map((QTransform *)(lVar6 + 0xd0),pQVar10);
            dStack_8a0 = dVar12;
            local_898 = dVar13;
            dStack_890 = in_d3;
            if (*(int *)(*(long *)(lVar6 + 0x1c8) + 0x18) == 1) {
              local_908 = *(undefined8 *)(lVar9 + 0x5f8);
              local_8d8 = local_8a8;
              dStack_8d0 = dVar12;
              local_8c8 = dVar13;
              dStack_8c0 = in_d3;
              dVar12 = (double)QLineF::length();
              iVar5 = QPen::capStyle(this_00);
              bVar2 = iVar5 == 0x10;
              pQVar8 = (QLineF *)&local_8c8;
              goto LAB_003317bc;
            }
            FUN_0032e958(lVar9,&local_8ec,&local_8e8,&local_8ed);
          }
          else {
            iVar5 = QPen::capStyle(this_00);
            if (iVar5 != 0) {
              dVar13 = *(double *)pQVar10;
              dVar12 = *(double *)(pQVar10 + 8);
              in_d3 = dVar13 - dVar14 * 0.5;
              local_898 = dVar13 + dVar14 * 0.5;
              local_8a8 = in_d3;
              dStack_8a0 = dVar12;
              dStack_890 = dVar12;
              local_8d8 = (double)QTransform::map((QTransform *)(lVar6 + 0xd0),(QLineF *)&local_8a8)
              ;
              local_908 = *(undefined8 *)(lVar9 + 0x5f8);
              dStack_8d0 = dVar12;
              local_8c8 = local_8d8;
              dStack_8c0 = dVar12;
              local_8b8 = dVar13;
              dStack_8b0 = in_d3;
              local_8a8 = dVar13;
              dStack_8a0 = in_d3;
              dVar12 = (double)QLineF::length();
              bVar2 = false;
              pQVar8 = (QLineF *)&local_8a8;
LAB_003317bc:
              FUN_0035c948(dVar14 / dVar12,local_908,&local_8d8,pQVar8,bVar2);
            }
          }
          pQVar10 = pQVar10 + 0x20;
        }
        FUN_00326b94(&local_8e0);
      }
    }
    else {
      FUN_00332b10(&local_8a8,lVar6,lVar9 + 0x218,lVar9 + 0x228);
      local_834 = *(byte *)(lVar6 + 0x3fc) >> 5 & 1;
      FUN_00301da8(&local_8a8,param_1);
      FUN_00332b44(&local_8a8);
    }
  }
  return;
}

