// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197f80a、QStyleOptionTitleBar::QStyleOptionTitleBar、FUN_4197f904、QGraphicsWidget::windowFrameRect、FUN_418910dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197fa34
// 地址：0x4197fa34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197fa34(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  QGraphicsWidget *this;
  code *pcVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QStyleOptionTitleBar aQStack_70 [16];
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_40;

  this = *(QGraphicsWidget **)(param_1 + 0xb4);
  if (this != (QGraphicsWidget *)0x0) {
    this = this + -8;
  }
  FUN_4197f80a(param_1);
  iVar3 = *(int *)(param_1 + 0xec);
  if (*(int *)(iVar3 + 8) != 0) {
    if (*(int *)(iVar3 + 8) == 9) {
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xfd;
      QStyleOptionTitleBar::QStyleOptionTitleBar(aQStack_70);
      FUN_4197f904(param_1,aQStack_70);
      QGraphicsWidget::windowFrameRect(this);
      local_80 = extraout_s0;
      local_7c = extraout_s1;
      local_78 = extraout_s2;
      local_74 = extraout_s3;
      FUN_418910dc(&local_a0,(QPoint *)&local_80);
      local_58 = iStack_98 - local_a0;
      local_60 = 0;
      local_5c = 0;
      local_54 = iStack_94 - iStack_9c;
      piVar1 = (int *)QGraphicsWidget::style();
      iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1a,aQStack_70,0);
      local_54 = iVar3 + local_5c + -1;
      local_90 = QGraphicsSceneMouseEvent::pos(param_2);
      pfVar4 = *(float **)(param_1 + 0xf4);
      if (pfVar4 != (float *)0x0) {
        local_90 = CONCAT44((float)((ulonglong)local_90 >> 0x20) + pfVar4[1],
                            (float)local_90 + *pfVar4);
      }
      local_40 = 8;
      piVar1 = (int *)QGraphicsWidget::style();
      pcVar5 = *(code **)(*piVar1 + 0x6c);
      uVar2 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
      (*pcVar5)((QPoint *)&local_80,piVar1,5,aQStack_70,8,uVar2);
      FUN_4187399e(auStack_88,&local_90);
      iVar3 = QRect::contains((QPoint *)&local_80,SUB41(auStack_88,0));
      if (iVar3 != 0) {
        QGraphicsWidget::close();
      }
      FUN_4197f288(aQStack_70);
    }
    iVar3 = QGraphicsSceneMouseEvent::buttons(param_2);
    if (iVar3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xec) + 8) = 0;
    }
    param_2[10] = (QGraphicsSceneMouseEvent)((byte)param_2[10] | 4);
  }
  return;
}
