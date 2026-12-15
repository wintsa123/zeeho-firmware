// 功能：功能未能确认；可见对 QColor::alpha、memcpy 的调用。
// rea decompile_all
// name: FUN_00327b98
// address: 0x327b98
// body: available
// range: 0x327b98-0x3280e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00327b98(undefined1 param_1 [16],double param_2,double param_3,double param_4,
                 QRasterPaintEngine *param_5,QRectF *param_6,QBrush *param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int *piVar8;
  int *piVar9;
  QColor *this;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  QRegion aQStack_e0 [8];
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double local_a0;
  QPixmap aQStack_98 [32];
  QPixmap aQStack_78 [32];
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  double local_38;
  double local_30;
  
  lVar12 = *(long *)param_7;
  lVar11 = *(long *)(param_5 + 0x18);
  if (*(int *)(lVar12 + 4) == 1) {
    cVar2 = FUN_00328a00(*(undefined4 *)(lVar11 + 0x620),*(undefined4 *)(lVar11 + 0x618));
    this = (QColor *)(lVar12 + 8);
    if (cVar2 == '\0') {
      iVar3 = QColor::alpha(this);
      if ((iVar3 != 0xff) ||
         (cVar2 = FUN_00328a00(*(undefined4 *)(lVar11 + 0x620),*(undefined4 *)(lVar11 + 0x60c)),
         cVar2 == '\0')) goto LAB_00327be4;
      uVar10 = 0;
      this = (QColor *)(*(long *)param_7 + 8);
    }
    else {
      uVar10 = 1;
    }
    FUN_003271f0(lVar11,param_6,this,uVar10);
  }
  else {
LAB_00327be4:
    if (*(int *)(*(long *)param_7 + 4) == 0x18) {
      memcpy((QTransform *)&local_58,(void *)(*(long *)param_7 + 0x18),0x58);
      iVar3 = QTransform::type((QTransform *)&local_58);
      if (iVar3 < 2) {
        QBrush::texture();
        cVar2 = FUN_00328a28(lVar11 + 0x608,aQStack_78);
        if (cVar2 == '\0') {
          QBrush::texture();
          cVar2 = FUN_00328a6c(lVar11 + 0x608,param_6,aQStack_98,param_6);
          QPixmap::~QPixmap(aQStack_98);
        }
        QPixmap::~QPixmap(aQStack_78);
        if (cVar2 != '\0') {
          lVar12 = FUN_003289a0(param_5);
          dVar14 = (double)QTransform::mapRect((QRectF *)(lVar12 + 0xd0));
          local_b8 = dVar14;
          dStack_b0 = param_2;
          local_a8 = param_3;
          local_a0 = param_4;
          QBrush::texture();
          FUN_00326eb8(*(undefined8 *)(lVar11 + 0x600));
          lVar12 = FUN_003289a0(param_5);
          dVar15 = *(double *)param_6;
          dVar16 = *(double *)(lVar12 + 0x10);
          memcpy((QTransform *)&local_58,(void *)(*(long *)param_7 + 0x18),0x58);
          iVar3 = (int)((dVar15 - dVar16) - local_38);
          iVar4 = QPixmap::width(aQStack_98);
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = iVar3 / iVar4;
          }
          iVar3 = iVar3 - iVar5 * iVar4;
          if (iVar3 < 0) {
            iVar5 = QPixmap::width(aQStack_98);
            iVar3 = iVar3 + iVar5;
          }
          lVar12 = FUN_003289a0(param_5);
          dVar15 = *(double *)(param_6 + 8);
          dVar16 = *(double *)(lVar12 + 0x18);
          memcpy((QTransform *)&local_58,(void *)(*(long *)param_7 + 0x18),0x58);
          iVar5 = (int)((dVar15 - dVar16) - local_30);
          iVar6 = QPixmap::height(aQStack_98);
          iVar4 = 0;
          if (iVar6 != 0) {
            iVar4 = iVar5 / iVar6;
          }
          iVar5 = iVar5 - iVar4 * iVar6;
          if (iVar5 < 0) {
            iVar4 = QPixmap::height(aQStack_98);
            iVar5 = iVar5 + iVar4;
          }
          dVar15 = dVar14;
          dVar16 = param_2;
          iVar4 = iVar3;
          while( true ) {
            while( true ) {
              iVar6 = QPixmap::width(aQStack_98);
              dVar18 = (double)(iVar6 - iVar4);
              iVar6 = QPixmap::height(aQStack_98);
              dVar17 = (double)(iVar6 - iVar5);
              dVar20 = dVar14 + param_3;
              if (dVar20 < dVar18 + dVar15) {
                dVar18 = dVar20 - dVar15;
              }
              dVar19 = param_2 + param_4;
              if (dVar19 < dVar17 + dVar16) {
                dVar17 = dVar19 - dVar16;
              }
              lVar12 = FUN_003289b4(lVar11);
              if ((*(byte *)(lVar12 + 0x48) >> 1 & 1) == 0) {
                if ((*(byte *)(lVar12 + 0x48) >> 2 & 1) != 0) {
                  iStack_d4 = (int)dVar16;
                  local_d8 = (int)dVar15;
                  iStack_cc = (int)dVar17 + iStack_d4 + -1;
                  local_d0 = (int)dVar18 + local_d8 + -1;
                  QRegion::intersected((QRegion *)(lVar12 + 0x40),(QRect *)&local_d8);
                  piVar8 = (int *)QRegion::begin(aQStack_e0);
                  piVar9 = (int *)QRegion::end(aQStack_e0);
                  for (; piVar9 != piVar8; piVar8 = piVar8 + 4) {
                    iVar6 = *piVar8;
                    if (iVar6 <= piVar8[2]) {
                      iVar1 = piVar8[1];
                      if (iVar1 <= piVar8[3]) {
                        local_c8 = (int)(((double)iVar6 - dVar15) + (double)iVar4);
                        iStack_c4 = (int)(((double)iVar1 - dVar16) + (double)iVar5);
                        iStack_bc = iStack_c4 + (piVar8[3] - iVar1);
                        local_c0 = local_c8 + (piVar8[2] - iVar6);
                        plVar7 = (long *)QBlittablePlatformPixmap::blittable
                                                   (*(QBlittablePlatformPixmap **)(lVar11 + 0x600));
                        pcVar13 = *(code **)(*plVar7 + 0x18);
                        FUN_0024c478((QTransform *)&local_58,piVar8);
                        FUN_0024c478(aQStack_78,&local_c8);
                        (*pcVar13)(plVar7,(QTransform *)&local_58,aQStack_98,aQStack_78);
                      }
                    }
                  }
                  QRegion::~QRegion(aQStack_e0);
                }
              }
              else {
                local_58 = (int)dVar15;
                iStack_54 = (int)dVar16;
                local_50 = (int)dVar18 + local_58 + -1;
                iStack_4c = (int)dVar17 + iStack_54 + -1;
                auVar21 = QRect::operator&((QRect *)&local_58,(QRect *)(lVar12 + 0x30));
                local_d8 = auVar21._0_4_;
                iStack_d4 = auVar21._4_4_;
                local_d0 = auVar21._8_4_;
                iStack_cc = auVar21._12_4_;
                if ((local_d8 <= local_d0) && (iStack_d4 <= iStack_cc)) {
                  local_c8 = (int)(((double)local_d8 - dVar15) + (double)iVar4);
                  iStack_c4 = (int)(((double)iStack_d4 - dVar16) + (double)iVar5);
                  local_c0 = local_c8 + (local_d0 - local_d8);
                  iStack_bc = iStack_c4 + (iStack_cc - iStack_d4);
                  plVar7 = (long *)QBlittablePlatformPixmap::blittable
                                             (*(QBlittablePlatformPixmap **)(lVar11 + 0x600));
                  pcVar13 = *(code **)(*plVar7 + 0x18);
                  FUN_0024c478((QTransform *)&local_58,(QRect *)&local_d8);
                  FUN_0024c478(aQStack_78,&local_c8);
                  (*pcVar13)(plVar7,(QTransform *)&local_58,aQStack_98,aQStack_78);
                }
              }
              dVar15 = dVar15 + dVar18;
              cVar2 = FUN_00326e70(dVar15,dVar20);
              if (cVar2 != '\0') break;
              iVar4 = 0;
            }
            dVar16 = dVar16 + dVar17;
            cVar2 = FUN_00326e70(dVar16,dVar19);
            if (cVar2 != '\0') break;
            iVar5 = 0;
            dVar15 = dVar14;
            iVar4 = iVar3;
          }
          QPixmap::~QPixmap(aQStack_98);
          return;
        }
      }
    }
    FUN_00328c1c(lVar11);
    QRasterPaintEngine::fillRect(param_5,param_6,param_7);
  }
  return;
}

