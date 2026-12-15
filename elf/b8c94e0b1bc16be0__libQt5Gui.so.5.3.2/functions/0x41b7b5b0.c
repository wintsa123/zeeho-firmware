// 功能：QPaintEngineEx：绘制 Points。
// 名称：drawPoints
// 地址：0x41b7b5b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPoints(QPoint const*, int) */

void __thiscall QPaintEngineEx::drawPoints(QPaintEngineEx *this,QPoint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QBrush *pQVar3;
  QPoint *pQVar4;
  int iVar5;
  undefined4 uVar6;
  uint in_fpscr;
  undefined4 uVar7;
  double dVar8;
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
    iVar5 = 0;
    while (iVar5 < param_2) {
      appuStack_12c[1] = (undefined **)0x2;
      appuStack_12c[2] = (undefined **)0x7;
      local_154 = (undefined *)
                  VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = iVar5 + 1;
      local_150 = (QBrush *)
                  VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = (double)VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
      local_14c = (float)(dVar8 + 0.015873015873015872);
      local_148 = local_150;
      local_130 = iVar2;
      appuStack_12c[0] = &local_154;
      (**(code **)(*(int *)this + 100))(this,(QBrush *)&local_130,aQStack_158);
      QVectorPath::~QVectorPath((QVectorPath *)&local_130);
      param_1 = param_1 + 8;
    }
  }
  else {
    pQVar4 = param_1 + 4;
    for (; 0 < param_2; param_2 = param_2 + -0x10) {
      iVar5 = 0;
      iVar2 = param_2;
      pQVar3 = (QBrush *)&local_130;
      if (0xf < param_2) {
        iVar2 = 0x10;
      }
      do {
        uVar6 = *(undefined4 *)(pQVar4 + iVar5 * 8);
        uVar7 = VectorSignedToFloat(*(undefined4 *)(pQVar4 + iVar5 * 8 + -4),
                                    (byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)pQVar3 = uVar7;
        iVar1 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(pQVar4 + iVar1 + -4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(pQVar3 + 4) = uVar6;
        *(undefined4 *)(pQVar3 + 0xc) = uVar6;
        *(float *)(pQVar3 + 8) = (float)(dVar8 + 0.015873015873015872);
        pQVar3 = pQVar3 + 0x10;
      } while (iVar2 != iVar5);
      local_148 = (QBrush *)0x8;
      local_14c = (float)(iVar2 << 1);
      local_154 = &DAT_41bfa3cc;
      local_150 = (QBrush *)&local_130;
      (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_154,aQStack_158);
      QVectorPath::~QVectorPath((QVectorPath *)&local_154);
      pQVar4 = pQVar4 + 0x80;
    }
  }
  QPen::~QPen(aQStack_158);
  return;
}
