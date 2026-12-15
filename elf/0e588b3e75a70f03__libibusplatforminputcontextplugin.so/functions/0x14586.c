// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::QDBusArgument，根据条件分支处理，返回处理结果。
// 名称：FUN_00014586
// 地址：0x14586
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_00014586(QDBusArgument *param_1,QDBusArgument *param_2)

{
  if (param_2 == (QDBusArgument *)0x0) {
    QDBusArgument::QDBusArgument(param_1);
  }
  else {
    QDBusArgument::QDBusArgument(param_1,param_2);
  }
  return param_1;
}
