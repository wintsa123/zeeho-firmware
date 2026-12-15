// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::toImage、QImage::~QImage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b5eef6
// 地址：0x41b5eef6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5eef6(int param_1)

{
  undefined4 uVar1;
  QImage aQStack_20 [12];
  undefined4 local_14;

  if (*(int *)(param_1 + 0x44) != 0) {
    QPixmap::toImage();
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_14;
    local_14 = uVar1;
    QImage::~QImage(aQStack_20);
  }
  return;
}
