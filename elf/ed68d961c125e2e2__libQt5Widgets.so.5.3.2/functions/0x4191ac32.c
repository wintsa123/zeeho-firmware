// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41918c9a、QAbstractButton::setText、FUN_4186e0ca。
// 名称：FUN_4191ac32
// 地址：0x4191ac32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191ac32(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41918c9a(&uStack_14);
  QAbstractButton::setText(param_1);
  FUN_4186e0ca(&uStack_14);
  return;
}
