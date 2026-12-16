// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::textCursor、QWidgetTextControl::cursorRect、NAN、QTextCursor::movePosition、VectorSignedToFloat，操作全局量 LAB_418fc928，根据条件分支处理，包含循环遍历。
// 名称：FUN_418fc87c
// 地址：0x418fc87c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fc87c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  undefined4 extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar6;
  float fVar7;
  QTextCursor aQStack_34 [4];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;

  fVar7 = 0.0;
  QWidgetTextControl::textCursor();
  QWidgetTextControl::cursorRect(*(QTextCursor **)(param_1 + 0x18c));
  fVar6 = extraout_s1;
  do {
    QWidgetTextControl::cursorRect(*(QTextCursor **)(param_1 + 0x18c));
    fVar6 = extraout_s1_00 - fVar6;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f;
    uVar5 = uVar1 | (uint)NAN(fVar6) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar5 >> 0x1c) & 1)) {
      fVar6 = -fVar6;
    }
    fVar7 = fVar7 + fVar6;
    local_30 = extraout_s0;
    local_2c = extraout_s1_00;
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    iVar3 = QTextCursor::movePosition(aQStack_34,param_2,param_3,1);
    if (iVar3 == 0) goto LAB_418fc928;
    iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    fVar6 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                       (byte)(uVar5 >> 0x16) & 3);
    uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 < fVar7) << 0x1f | (uint)(fVar6 == fVar7) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar6) || NAN(fVar7)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    fVar6 = extraout_s1_00;
  } while (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
  if (param_2 == 2) {
    QTextCursor::movePosition(aQStack_34,0xc,param_3,1);
    uVar4 = 4;
  }
  else {
    QTextCursor::movePosition(aQStack_34,2,param_3,1);
    uVar4 = 3;
  }
  QAbstractSlider::triggerAction(*(QAbstractSlider **)(param_1 + 0x134),uVar4);
LAB_418fc928:
  QWidgetTextControl::setTextCursor(*(QWidgetTextControl **)(param_1 + 0x18c),aQStack_34);
  QTextCursor::~QTextCursor(aQStack_34);
  return;
}
