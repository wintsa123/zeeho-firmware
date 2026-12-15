// 功能：QTextLayout：绘制 Cursor。
// 名称：drawCursor
// 地址：0x41b21f4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::drawCursor(QPainter*, QPointF const&, int, int) const */

void __thiscall
QTextLayout::drawCursor
          (QTextLayout *this,QPainter *param_1,QPointF *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  bool bVar2;
  QTextEngine *pQVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  QTransform *this_00;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  QBrush aQStack_54 [4];
  uint local_50;
  int *piStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;

  pQVar3 = *(QTextEngine **)this;
  if (*(int *)(*(int *)pQVar3 + 4) == 0) {
    return;
  }
  if (*(int *)(pQVar3 + 0x5c) == 0) {
    QTextEngine::itemize(pQVar3);
  }
  pQVar3 = *(QTextEngine **)this;
  fVar12 = *(float *)param_2;
  fVar11 = *(float *)(param_2 + 4);
  uVar7 = *(uint *)(*(int *)(*(int *)(pQVar3 + 0x5c) + 0x34) + 4);
  uVar1 = *(undefined8 *)(pQVar3 + 0x4c);
  if ((int)uVar7 <= param_3) {
    param_3 = uVar7;
  }
  uVar7 = param_3 & ~(param_3 >> 0x1f);
  local_50 = QTextEngine::lineNumberForTextPosition(pQVar3,uVar7);
  local_50 = local_50 & ~((int)local_50 >> 0x1f);
  piStack_4c = *(int **)this;
  if (*(int *)(*piStack_4c + 4) <= (int)local_50) {
    return;
  }
  piVar4 = (int *)FUN_41b22946();
  local_48 = (float)uVar7;
  fVar10 = (float)QTextLine::cursorToX((QTextLine *)&local_50,(QRectF *)&local_48,0);
  pQVar3 = *(QTextEngine **)this;
  fVar10 = fVar12 + (float)uVar1 + fVar10;
  iVar5 = FUN_41b22822(pQVar3);
  if (iVar5 == 0) {
    uVar7 = uVar7 - 1;
  }
  else if (((piVar4[10] << 4) >> 4) + piVar4[8] == uVar7) {
    uVar7 = uVar7 - 1;
  }
  iVar6 = QTextEngine::findItem(pQVar3,uVar7);
  iVar5 = FUN_41b227b8(piVar4);
  iVar9 = *piVar4;
  uVar7 = QTextEngine::isRightToLeft(*(QTextEngine **)this);
  if (-1 < iVar6) {
    iVar6 = iVar6 * 0x1c + *(int *)(**(int **)(*(int *)this + 0x5c) + 0xc) +
            **(int **)(*(int *)this + 0x5c);
    if (0 < *(int *)(iVar6 + 0xc)) {
      iVar5 = *(int *)(iVar6 + 0xc);
    }
    uVar7 = (*(ushort *)(iVar6 + 4) & 0xff) >> 7;
    if (0 < *(int *)(iVar6 + 8)) {
      iVar9 = *(int *)(iVar6 + 8);
    }
  }
  iVar6 = FUN_41b227b8(piVar4);
  fVar12 = (float)VectorSignedToFloat((iVar6 + piVar4[4]) - iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar11 + (float)((ulonglong)uVar1 >> 0x20) + fVar12 * 0.015625;
  iVar6 = QPainter::renderHints(param_1);
  if (-1 < iVar6 << 0x1f) {
    this_00 = (QTransform *)QPainter::transform(param_1);
    iVar6 = QTransform::type(this_00);
    if (1 < iVar6) {
      bVar2 = true;
      QPainter::setRenderHint(param_1,1);
      goto LAB_41b2207e;
    }
  }
  bVar2 = false;
LAB_41b2207e:
  local_40 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = (float)VectorSignedToFloat(iVar5 + iVar9,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = local_3c * 0.015625;
  local_48 = fVar10;
  local_44 = fVar11;
  QPainter::pen(param_1);
  QPen::brush();
  QPainter::fillRect(param_1,(QRectF *)&local_48,aQStack_54);
  QBrush::~QBrush(aQStack_54);
  if (bVar2) {
    QPainter::setRenderHint(param_1,1,0);
  }
  if ((int)((uint)*(byte *)(*(int *)(*(int *)this + 0x5c) + 0x30) << 0x1f) < 0) {
    if (uVar7 == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 0xfffffffe;
    }
    fVar12 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = fVar10;
    local_44 = fVar11;
    local_40 = fVar12 + fVar10;
    local_3c = fVar11 + 2.0;
    QPainter::drawLines(param_1,(QLineF *)&local_48,1);
    local_44 = fVar11 + 4.0;
    local_48 = fVar10;
    local_40 = fVar12 + fVar10;
    local_3c = fVar11 + 2.0;
    QPainter::drawLines(param_1,(QLineF *)&local_48,1);
  }
  return;
}
