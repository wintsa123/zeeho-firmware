// 功能：QQuickImage：更新 PaintNode。
// rea decompile_all
// name: QQuickImage::updatePaintNode
// address: 0x31b578
// body: available
// range: 0x31b578-0x31bd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickImage::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData * QQuickImage::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  QQuickPixmap *this;
  char cVar1;
  int iVar2;
  int iVar3;
  QQuickTextureFactory *pQVar4;
  QQuickWindow *pQVar5;
  long *plVar6;
  QSGTextureProvider *this_00;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  code *pcVar12;
  QSGRenderContext *this_01;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 local_50 [16];
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar10 = *(long *)(param_1 + 8);
  this = (QQuickPixmap *)(lVar10 + 0x140);
  this_01 = *(QSGRenderContext **)(*(long *)(*(long *)(lVar10 + 0xc0) + 8) + 0x200);
  pQVar4 = (QQuickTextureFactory *)QQuickPixmap::textureFactory(this);
  pQVar5 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
  plVar6 = (long *)QSGRenderContext::textureForFactory(this_01,pQVar4,pQVar5);
  this_00 = *(QSGTextureProvider **)(lVar10 + 0x1b8);
  if (this_00 != (QSGTextureProvider *)0x0) {
    this_00[0x18] = (QSGTextureProvider)(*(byte *)(lVar10 + 0xa1) >> 3 & 1);
    this_00[0x19] = (QSGTextureProvider)(*(byte *)(lVar10 + 0x1a8) >> 1 & 1);
    if (plVar6 != *(long **)(this_00 + 0x10)) {
      *(long **)(this_00 + 0x10) = plVar6;
      QSGTextureProvider::textureChanged(this_00);
    }
  }
  if (plVar6 == (long *)0x0) goto LAB_0031b618;
  dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
  if (dVar13 <= 0.0) goto LAB_0031b618;
  dVar13 = (double)QQuickItem::height((QQuickItem *)param_1);
  if (dVar13 <= 0.0) goto LAB_0031b618;
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    *(byte *)(lVar10 + 0x1a8) = *(byte *)(lVar10 + 0x1a8) | 1;
    lVar7 = *(long *)(*(long *)(*(long *)(lVar10 + 0xc0) + 8) + 0x200);
    lVar8 = *(long *)(lVar7 + 0x10);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 4) == 0)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1000,0x31bd68);
      (*pcVar12)();
    }
    param_2 = (UpdatePaintNodeData *)(**(code **)(**(long **)(lVar7 + 0x18) + 0x80))();
  }
  local_40 = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_28 = 0.0;
  if (*(int *)(lVar10 + 0x194) == 1) {
    dVar13 = *(double *)(lVar10 + 0x198);
  }
  else {
    iVar2 = QQuickPixmap::width(this);
    dVar13 = (double)iVar2 / *(double *)(lVar10 + 0x180);
  }
  if (*(int *)(lVar10 + 0x194) == 1) {
    dVar16 = *(double *)(lVar10 + 0x1a0);
  }
  else {
    iVar2 = QQuickPixmap::height(this);
    dVar16 = (double)iVar2 / *(double *)(lVar10 + 0x180);
  }
  if (*(int *)(lVar10 + 0x1ac) == 4) {
    dVar14 = (double)QQuickItem::width((QQuickItem *)param_1);
    dVar14 = (dVar14 - dVar13) * 0.5;
LAB_0031b708:
    iVar2 = FUN_0031ca94(dVar14);
  }
  else {
    if (*(int *)(lVar10 + 0x1ac) == 2) {
      dVar14 = (double)QQuickItem::width((QQuickItem *)param_1);
      dVar14 = dVar14 - dVar13;
      goto LAB_0031b708;
    }
    iVar2 = 0;
  }
  if (*(int *)(lVar10 + 0x1b0) == 0x80) {
    dVar14 = (double)QQuickItem::height((QQuickItem *)param_1);
    dVar14 = (dVar14 - dVar16) * 0.5;
LAB_0031b730:
    iVar3 = FUN_0031ca94(dVar14);
  }
  else {
    if (*(int *)(lVar10 + 0x1b0) == 0x40) {
      dVar14 = (double)QQuickItem::height((QQuickItem *)param_1);
      dVar14 = dVar14 - dVar16;
      goto LAB_0031b730;
    }
    iVar3 = 0;
  }
  switch(*(undefined4 *)(lVar10 + 0x194)) {
  case 1:
    local_40 = (double)iVar2;
    local_30 = *(double *)(lVar10 + 0x198);
    local_28 = *(double *)(lVar10 + 0x1a0);
    local_38 = (double)iVar3;
    goto LAB_0031b7ec;
  case 2:
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    dVar16 = (double)QQuickItem::height((QQuickItem *)param_1);
    local_50._0_8_ = 0;
    local_50._12_4_ = (int)dVar16 + -1;
    local_50._8_4_ = (int)dVar13 + -1;
    FUN_0029b73c(&local_20,local_50);
    local_40 = local_20;
    local_38 = dStack_18;
    local_30 = local_10;
    local_28 = dStack_8;
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    iVar2 = QQuickPixmap::width(this);
    dVar13 = dVar13 / (double)iVar2;
    dVar16 = (double)QQuickItem::height((QQuickItem *)param_1);
    iVar2 = QQuickPixmap::height(this);
    dVar16 = dVar16 / (double)iVar2;
    if (dVar13 <= dVar16) {
      iVar2 = QQuickPixmap::width(this);
      iVar2 = (int)((double)iVar2 * (dVar13 / dVar16));
      if (*(int *)(lVar10 + 0x1ac) == 4) {
        iVar3 = QQuickPixmap::width(this);
        dVar13 = (double)(iVar3 - iVar2) * 0.5;
LAB_0031b97c:
        iVar3 = FUN_0031ca94(dVar13);
      }
      else {
        if (*(int *)(lVar10 + 0x1ac) == 2) {
          iVar3 = QQuickPixmap::width(this);
          dVar13 = (double)(iVar3 - iVar2);
          goto LAB_0031b97c;
        }
        iVar3 = 0;
      }
      dVar13 = (double)iVar3;
      dVar14 = (double)iVar2;
      iVar2 = QQuickPixmap::height(this);
      dVar15 = (double)iVar2;
      dVar16 = 0.0;
    }
    else {
      iVar2 = QQuickPixmap::height(this);
      iVar2 = (int)((double)iVar2 * (dVar16 / dVar13));
      if (*(int *)(lVar10 + 0x1b0) == 0x80) {
        iVar3 = QQuickPixmap::height(this);
        dVar13 = (double)(iVar3 - iVar2) * 0.5;
LAB_0031b8fc:
        iVar3 = FUN_0031ca94(dVar13);
      }
      else {
        if (*(int *)(lVar10 + 0x1b0) == 0x40) {
          iVar3 = QQuickPixmap::height(this);
          dVar13 = (double)(iVar3 - iVar2);
          goto LAB_0031b8fc;
        }
        iVar3 = 0;
      }
      dVar16 = (double)iVar3;
      iVar3 = QQuickPixmap::width(this);
      dVar14 = (double)iVar3;
      dVar15 = (double)iVar2;
      dVar13 = 0.0;
    }
    break;
  case 3:
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    local_28 = (double)QQuickItem::height((QQuickItem *)param_1);
    local_40 = 0.0;
    local_38 = 0.0;
    dVar16 = (double)-iVar3;
    local_30 = dVar13;
    dVar14 = (double)QQuickItem::width((QQuickItem *)param_1);
    iVar11 = 0;
    dVar15 = (double)QQuickItem::height((QQuickItem *)param_1);
    goto LAB_0031ba08;
  case 4:
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    local_28 = (double)QQuickItem::height((QQuickItem *)param_1);
    local_40 = 0.0;
    local_38 = 0.0;
    dVar16 = (double)-iVar3;
    local_30 = dVar13;
    iVar2 = QQuickPixmap::width(this);
    dVar14 = (double)iVar2;
    iVar11 = 0;
    dVar15 = (double)QQuickItem::height((QQuickItem *)param_1);
    dVar13 = 0.0;
    goto LAB_0031bc80;
  case 5:
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    local_28 = (double)QQuickItem::height((QQuickItem *)param_1);
    local_40 = 0.0;
    local_38 = 0.0;
    iVar11 = 1;
    local_30 = dVar13;
    dVar14 = (double)QQuickItem::width((QQuickItem *)param_1);
    iVar3 = QQuickPixmap::height(this);
    dVar15 = (double)iVar3;
    dVar16 = 0.0;
LAB_0031ba08:
    dVar13 = (double)-iVar2;
    iVar2 = 0;
    goto LAB_0031ba0c;
  case 6:
    dVar14 = (double)QQuickItem::width((QQuickItem *)param_1);
    if (dVar13 < dVar14) {
      dVar14 = dVar13;
    }
    dVar15 = (double)QQuickItem::height((QQuickItem *)param_1);
    if (dVar16 < dVar15) {
      dVar15 = dVar16;
    }
    dVar17 = (double)QQuickItem::width((QQuickItem *)param_1);
    if (dVar13 <= dVar17) {
      dVar13 = 0.0;
    }
    else {
      dVar13 = (double)-iVar2;
    }
    dVar17 = (double)QQuickItem::height((QQuickItem *)param_1);
    if (dVar16 <= dVar17) {
      dVar16 = 0.0;
    }
    else {
      dVar16 = (double)-iVar3;
    }
    local_40 = (double)iVar2 + dVar13;
    local_38 = (double)iVar3 + dVar16;
    local_30 = dVar14;
    local_28 = dVar15;
    break;
  default:
    dVar13 = (double)QQuickItem::width((QQuickItem *)param_1);
    local_28 = (double)QQuickItem::height((QQuickItem *)param_1);
    local_40 = 0.0;
    local_38 = 0.0;
    local_30 = dVar13;
LAB_0031b7ec:
    local_50 = QQuickPixmap::rect(this);
    FUN_0029b73c(&local_20,local_50);
    dVar15 = dStack_8;
    dVar14 = local_10;
    dVar16 = dStack_18;
    dVar13 = local_20;
  }
  iVar11 = 1;
LAB_0031bc80:
  if (*(int *)(lVar10 + 0x194) == 6) {
    iVar2 = 1;
LAB_0031ba0c:
    iVar3 = QQuickPixmap::width(this);
    dVar17 = (double)iVar3 / *(double *)(lVar10 + 0x180);
  }
  else {
    iVar2 = 1;
    iVar3 = QQuickPixmap::width(this);
    dVar17 = (double)iVar3;
  }
  if ((iVar11 == 0) || (*(int *)(lVar10 + 0x194) == 6)) {
    iVar3 = QQuickPixmap::height(this);
    dStack_18 = (double)iVar3 / *(double *)(lVar10 + 0x180);
  }
  else {
    iVar3 = QQuickPixmap::height(this);
    dStack_18 = (double)iVar3;
  }
  dStack_8 = dVar15 / dStack_18;
  dStack_18 = dVar16 / dStack_18;
  local_10 = dVar14 / dVar17;
  local_20 = dVar13 / dVar17;
  if (((((local_30 <= 0.0) || (local_28 <= 0.0)) || (1.79769313486232e+308 < ABS(local_30))) ||
      ((1.79769313486232e+308 < ABS(local_28) || (local_10 <= 0.0)))) ||
     ((dStack_8 <= 0.0 ||
      ((1.79769313486232e+308 < ABS(local_10) || (1.79769313486232e+308 < ABS(dStack_8))))))) {
LAB_0031b618:
    if (param_2 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)param_2 + 8))(param_2);
    }
    param_2 = (UpdatePaintNodeData *)0x0;
  }
  else {
    if ((*(byte *)(lVar10 + 0x1a8) & 1) != 0) {
      cVar1 = (**(code **)(*plVar6 + 0x88))(plVar6);
      if ((cVar1 == '\0') ||
         ((iVar2 == 1 && iVar11 == 1 && ((*(byte *)(lVar10 + 0x1a8) >> 1 & 1) == 0)))) {
        (**(code **)(*(long *)param_2 + 0x48))(param_2,plVar6);
      }
      else {
        pcVar12 = *(code **)(*(long *)param_2 + 0x48);
        uVar9 = (**(code **)(*plVar6 + 0x90))(plVar6);
        (*pcVar12)(param_2,uVar9);
      }
      *(byte *)(lVar10 + 0x1a8) = *(byte *)(lVar10 + 0x1a8) & 0xfe;
    }
    (**(code **)(*(long *)param_2 + 0x60))(param_2,*(byte *)(lVar10 + 0x1a8) & 2);
    (**(code **)(*(long *)param_2 + 0x70))(param_2,iVar2);
    (**(code **)(*(long *)param_2 + 0x78))(param_2,iVar11);
    (**(code **)(*(long *)param_2 + 0x68))(param_2,(*(byte *)(lVar10 + 0xa1) >> 3 & 1) + 1);
    (**(code **)(*(long *)param_2 + 0x28))(param_2,&local_40);
    (**(code **)(*(long *)param_2 + 0x30))(param_2,&local_40);
    (**(code **)(*(long *)param_2 + 0x40))(param_2,&local_20);
    (**(code **)(*(long *)param_2 + 0x58))(param_2,*(byte *)(lVar10 + 400) >> 2 & 1);
    (**(code **)(*(long *)param_2 + 0x50))(param_2,*(byte *)(lVar10 + 0xa1) >> 4 & 1);
    (**(code **)(*(long *)param_2 + 0x80))(param_2);
  }
  return param_2;
}

