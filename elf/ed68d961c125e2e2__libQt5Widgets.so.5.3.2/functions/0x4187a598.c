// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418787e4、QWidget::sizePolicy，根据条件分支处理，返回处理结果。
// 名称：FUN_4187a598
// 地址：0x4187a598
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187a598(undefined4 *param_1)

{
  int iVar1;
  QWidget *this;
  uint uVar2;

  iVar1 = FUN_418787e4(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    this = (QWidget *)FUN_418787e4(*param_1);
    uVar2 = QWidget::sizePolicy(this);
    uVar2 = (uVar2 & 0xffff) >> 8;
  }
  return uVar2;
}
