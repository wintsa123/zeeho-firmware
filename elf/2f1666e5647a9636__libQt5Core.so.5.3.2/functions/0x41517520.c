// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，返回处理结果。
// 名称：FUN_41517520
// 地址：0x41517520
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41517520(QString *param_1,QString *param_2)

{
  undefined4 uVar1;

  QString::operator=(param_1,param_2);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return param_1;
}
