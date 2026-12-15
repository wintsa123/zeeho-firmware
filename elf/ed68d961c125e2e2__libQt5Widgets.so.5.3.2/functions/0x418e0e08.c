// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c7fde、FUN_4186e0ca、FUN_418e0de6、QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0e08
// 地址：0x418e0e08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0e08(int param_1,uint param_2)

{
  int iVar1;
  QWidget *this;
  undefined4 *local_28 [5];

  if (-((int)((uint)*(byte *)(param_1 + 0x110) << 0x1d) >> 0x1f) != param_2) {
    *(byte *)(param_1 + 0x110) = *(byte *)(param_1 + 0x110) & 0xfb | (byte)((param_2 & 1) << 2);
    iVar1 = *(int *)(param_1 + 0x100);
    this = *(QWidget **)(param_1 + 4);
    local_28[0] = &QArrayData::shared_null;
    if (*(int *)(iVar1 + 0x6c) != 0) {
      QString::operator=((QString *)local_28,(QString *)(iVar1 + 100));
      if (*(short *)(iVar1 + 0x68) != 0x20) {
        FUN_418c7fde(local_28,0x3b);
        FUN_418c7fde(local_28,*(undefined2 *)(iVar1 + 0x68));
      }
    }
    iVar1 = local_28[0][1];
    FUN_4186e0ca(local_28);
    if (iVar1 == 0) {
      FUN_418e0de6(local_28,param_1);
      QWidget::update(this,(QRect *)local_28);
    }
    else {
      QWidget::update(this);
    }
  }
  return;
}
