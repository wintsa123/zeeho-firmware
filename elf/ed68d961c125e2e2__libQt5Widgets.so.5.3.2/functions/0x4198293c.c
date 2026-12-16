// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::sizePolicy、QSizePolicy::controlType、VectorSignedToFloat、QGraphicsLayoutItem::effectiveSizeHint，操作全局量 LAB_419829f2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198293c
// 地址：0x4198293c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198293c(int param_1,int param_2)

{
  byte bVar1;
  QGraphicsLayoutItem *this;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  undefined8 uVar9;
  float extraout_s1;
  float fVar10;
  float fVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;

  this = *(QGraphicsLayoutItem **)(param_1 + 0x34);
  if (this == (QGraphicsLayoutItem *)0x0) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uVar2 = *(uint *)(iVar6 + 0x48);
    if ((int)((uint)*(byte *)(iVar6 + 0x50) << 0x1f) < 0) {
      fVar10 = *(float *)(iVar6 + 0x4c);
    }
    else {
      uVar7 = (uint)(2 < (int)(*(undefined4 **)(param_1 + 0xc))[1]);
      fVar10 = *(float *)(param_2 + (uVar7 + 0xe) * 4 + 4);
      uVar4 = in_fpscr & 0xfffffff;
      if (fVar10 < 0.0) {
        local_30._0_4_ =
             QGraphicsLayoutItem::sizePolicy
                       ((QGraphicsLayoutItem *)**(undefined4 **)(param_1 + 0xc));
        uVar5 = QSizePolicy::controlType((QSizePolicy *)&local_30);
        local_30._0_4_ =
             QGraphicsLayoutItem::sizePolicy
                       ((QGraphicsLayoutItem *)**(undefined4 **)(param_1 + 0x10));
        uVar3 = QSizePolicy::controlType((QSizePolicy *)&local_30);
        uVar5 = (**(code **)(**(int **)(param_2 + 4) + 0x88))
                          (*(int **)(param_2 + 4),uVar5,uVar3,uVar7 + 1,param_2 + 0xc,
                           *(undefined4 *)(param_2 + 8));
        fVar8 = 16777215.0;
        fVar10 = (float)VectorSignedToFloat(uVar5,(byte)(uVar4 >> 0x16) & 3);
        if (fVar10 < 0.0) {
          fVar10 = 0.0;
          fVar11 = fVar10;
          goto LAB_419829f2;
        }
      }
    }
    fVar8 = 16777215.0;
    fVar11 = 0.0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3c);
    uVar4 = (uint)bVar1;
    if ((bVar1 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if ((int)(uVar4 << 0x1c) < 0) {
        uVar5 = 0x4affffff;
      }
      else {
        uVar5 = 0x4b7fffff;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x1c) = uVar5;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
      return;
    }
    if ((bVar1 & 0x10) == 0) {
      uVar2 = QGraphicsLayoutItem::sizePolicy(this);
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      uVar2 = (uVar2 & 0xfffff) >> 0x10;
      local_30 = QGraphicsLayoutItem::effectiveSizeHint
                           (*(undefined4 *)(param_1 + 0x34),uVar4 & 0x10,&local_38);
      fVar11 = (float)local_30;
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      uVar9 = QGraphicsLayoutItem::effectiveSizeHint(*(undefined4 *)(param_1 + 0x34),1,&local_38);
      fVar10 = (float)uVar9;
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      local_30 = uVar9;
      fVar8 = (float)QGraphicsLayoutItem::effectiveSizeHint
                               (*(undefined4 *)(param_1 + 0x34),2,&local_38);
    }
    else {
      uVar2 = QGraphicsLayoutItem::sizePolicy(this);
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      uVar2 = (uVar2 & 0xffffff) >> 0x14;
      local_30 = QGraphicsLayoutItem::effectiveSizeHint
                           (*(undefined4 *)(param_1 + 0x34),uVar4 & 4,&local_38);
      fVar11 = (float)((ulonglong)local_30 >> 0x20);
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      uVar9 = QGraphicsLayoutItem::effectiveSizeHint(*(undefined4 *)(param_1 + 0x34),1,&local_38);
      fVar10 = (float)((ulonglong)uVar9 >> 0x20);
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      local_30 = uVar9;
      QGraphicsLayoutItem::effectiveSizeHint(*(undefined4 *)(param_1 + 0x34),2,&local_38);
      fVar8 = extraout_s1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1c) < 0) {
      fVar10 = fVar10 * 0.5;
      fVar8 = fVar8 * 0.5;
      fVar11 = fVar11 * 0.5;
    }
  }
LAB_419829f2:
  if ((uVar2 & 4) == 0) {
    fVar11 = fVar10;
  }
  if ((uVar2 & 1) == 0) {
    fVar8 = fVar10;
  }
  *(float *)(param_1 + 0x14) = fVar11;
  if ((uVar2 & 8) != 0) {
    fVar10 = fVar11;
  }
  *(float *)(param_1 + 0x1c) = fVar8;
  *(float *)(param_1 + 0x18) = fVar10;
  *(float *)(param_1 + 0x20) = fVar10;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x28) = fVar10;
  *(float *)(param_1 + 0x2c) = fVar10;
  *(float *)(param_1 + 0x30) = fVar10;
  return;
}
