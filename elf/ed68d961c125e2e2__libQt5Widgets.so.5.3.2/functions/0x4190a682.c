// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::cursorRect、FUN_4190e1d6、QWidgetTextControl::updateRequest、QTextCursor::setPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4190a682
// 地址：0x4190a682
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4190a682(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QTextCursor *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (*(int *)(param_1 + 0x5c) << 0x1b < 0) {
    this = *(QTextCursor **)(param_1 + 4);
    iVar1 = (**(code **)(*(int *)this + 0x4c))(this,param_3);
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*(int *)this + 0x38))(this,param_4,1);
      if (iVar2 == -1) {
        return iVar1;
      }
      QWidgetTextControl::cursorRect(this);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      iVar3 = FUN_4190e1d6(&local_30);
      if (iVar3 != 0) {
        QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_30);
      }
      QTextCursor::operator=((QTextCursor *)(param_1 + 0x58),(QTextCursor *)(param_1 + 0x48));
      QTextCursor::setPosition((QTextCursor *)(param_1 + 0x58),iVar2,0);
      QWidgetTextControl::cursorRect(this);
      local_30 = extraout_s0_00;
      local_2c = extraout_s1_00;
      local_28 = extraout_s2_00;
      local_24 = extraout_s3_00;
      QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_30);
      return iVar1;
    }
  }
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
  return 0;
}
