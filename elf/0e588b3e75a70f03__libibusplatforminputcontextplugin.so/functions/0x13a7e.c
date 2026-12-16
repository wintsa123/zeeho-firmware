// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00014640、QString::append，返回处理结果。
// 名称：FUN_00013a7e
// 地址：0x13a7e
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QString * FUN_00013a7e(QString *param_1,undefined4 param_2)

{
  *(undefined4 *)param_1 = param_2;
  FUN_00014640(param_2);
  QString::append(param_1);
  return param_1;
}
