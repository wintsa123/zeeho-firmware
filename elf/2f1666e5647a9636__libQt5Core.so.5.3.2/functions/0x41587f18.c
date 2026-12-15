// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractProxyModelPrivate::_q_sourceModelDestroyed、FUN_4158b898、FUN_4158b084，读写参数对象字段。
// 名称：FUN_41587f18
// 地址：0x41587f18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587f18(QAbstractProxyModelPrivate *param_1)

{
  QAbstractProxyModelPrivate::_q_sourceModelDestroyed(param_1);
  FUN_4158b898(param_1 + 0x5c);
  FUN_4158b084(param_1 + 0x5c);
  return;
}
