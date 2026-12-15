// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::~QDBusArgument、FUN_000147b4，读写参数对象字段。
// 名称：FUN_0001565a
// 地址：0x1565a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001565a(int param_1)

{
  QDBusArgument::~QDBusArgument((QDBusArgument *)(param_1 + 0xc));
  FUN_000147b4(param_1 + 8);
  return;
}
