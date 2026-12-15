// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qstrcmp，返回处理结果。
// 名称：FUN_41af7c32
// 地址：0x41af7c32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af7c32(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = qstrcmp((QByteArray *)*param_1,(QByteArray *)*param_2);
  return uVar1 >> 0x1f;
}
