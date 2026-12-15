// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::beginStructure、FUN_000153b0、QDBusArgument::endStructure，读写参数对象字段。
// 名称：FUN_000154e0
// 地址：0x154e0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000154e0(int param_1,QDBusArgument *param_2,undefined4 param_3)

{
  QDBusArgument *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QDBusArgument::beginStructure();
  FUN_000153b0(param_1,param_2);
  QDBusArgument::operator>>(param_2,(uint *)&local_14);
  *(QDBusArgument **)(param_1 + 0xc) = local_14;
  QDBusArgument::operator>>(param_2,(uint *)(param_1 + 0x10));
  QDBusArgument::operator>>(param_2,(uint *)(param_1 + 0x14));
  QDBusArgument::operator>>(param_2,(uint *)(param_1 + 0x18));
  QDBusArgument::endStructure();
  return;
}
