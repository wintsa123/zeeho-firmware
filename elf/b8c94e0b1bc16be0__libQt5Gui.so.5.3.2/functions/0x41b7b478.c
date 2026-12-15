// 功能：QPaintEngineEx：绘制 Points。
// 名称：drawPoints
// 地址：0x41b7b478
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPoints(QPointF const*, int) */

void __thiscall QPaintEngineEx::drawPoints(QPaintEngineEx *this,QPointF *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  QPointF *pQVar3;
  QPointF *pQVar4;
  QBrush *pQVar5;
  int iVar6;
  float fVar7;
  QPen aQStack_158 [4];
  undefined *local_154;
  QBrush *local_150;
  float local_14c;
  QBrush *local_148;
  int local_130;
  undefined **appuStack_12c [64];

  iVar2 = *(int *)(this + 4);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -4;
  }
  QPen::QPen(aQStack_158,(QPen *)(iVar2 + 0x20));
  iVar2 = QPen::capStyle(aQStack_158);
  if (iVar2 == 0) {
    QPen::setCapStyle(aQStack_158,0x10);
  }
  QPen::brush();
  iVar2 = QBrush::isOpaque((QBrush *)&local_130);
  QBrush::~QBrush((QBrush *)&local_130);
  if (iVar2 == 0) {
    for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
      local_154 = *(undefined **)param_1;
      local_150 = *(QBrush **)(param_1 + 4);
      local_14c = (float)local_154 + 0.015873017;
      appuStack_12c[1] = (undefined **)0x2;
      appuStack_12c[2] = (undefined **)0x7;
      local_148 = local_150;
      local_130 = iVar2;
      appuStack_12c[0] = &local_154;
      (**(code **)(*(int *)this + 100))(this,(QBrush *)&local_130,aQStack_158);
      QVectorPath::~QVectorPath((QVectorPath *)&local_130);
      param_1 = param_1 + 8;
    }
  }
  else {
    for (; 0 < param_2; param_2 = param_2 + -0x10) {
      iVar2 = param_2;
      if (0xf < param_2) {
        iVar2 = 0x10;
      }
      pQVar3 = param_1;
      pQVar5 = (QBrush *)&local_130;
      do {
        fVar7 = *(float *)pQVar3;
        pQVar4 = pQVar3 + 8;
        uVar1 = *(undefined4 *)(pQVar3 + 4);
        *(undefined4 *)(pQVar5 + 4) = uVar1;
        *(float *)pQVar5 = fVar7;
        *(undefined4 *)(pQVar5 + 0xc) = uVar1;
        *(float *)(pQVar5 + 8) = fVar7 + 0.015873017;
        pQVar3 = pQVar4;
        pQVar5 = pQVar5 + 0x10;
      } while (param_1 + iVar2 * 8 != pQVar4);
      local_148 = (QBrush *)0x8;
      local_14c = (float)(iVar2 << 1);
      local_154 = &DAT_41bfa3cc;
      local_150 = (QBrush *)&local_130;
      (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_154,aQStack_158);
      param_1 = param_1 + 0x80;
      QVectorPath::~QVectorPath((QVectorPath *)&local_154);
    }
  }
  QPen::~QPen(aQStack_158);
  return;
}
