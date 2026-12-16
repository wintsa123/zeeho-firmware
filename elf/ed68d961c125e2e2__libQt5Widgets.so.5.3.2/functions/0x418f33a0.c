// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::number、QString::toDouble、FUN_4186e0ca，返回处理结果。
// 名称：FUN_418f33a0
// 地址：0x418f33a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f33a0(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  double in_d0;
  undefined4 uStack_c;

  uStack_c = in_r3;
  QString::number(in_d0,(char)&uStack_c,0x66);
  uVar1 = QString::toDouble((bool *)&uStack_c);
  FUN_4186e0ca(&uStack_c);
  return uVar1;
}
