// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusPendingReplyData::setMetaTypes，根据条件分支处理。
// 名称：FUN_0001604c
// 地址：0x1604c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001604c(int *param_1)

{
  if (*param_1 != 0) {
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x0);
  }
  return;
}
