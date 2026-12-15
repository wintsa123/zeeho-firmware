// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEvent::QEvent，操作全局量 DAT_000579b0，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aa94
// 地址：0x2aa94
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_0002aa94(QEvent *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QEvent::QEvent(param_1,1000,param_3,param_4,param_4);
  *(undefined **)param_1 = &DAT_000579b0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}
