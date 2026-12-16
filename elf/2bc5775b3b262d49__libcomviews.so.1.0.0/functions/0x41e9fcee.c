// 功能：销毁 QList<QSharedPointer<SetupDeviceInfo>> 数据区：释放元素包装后 QListData::dispose。
// 名称：FUN_41e9fcee
// 地址：0x41e9fcee
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9fcee(Data *param_1)

{
  FUN_41e9fcc8(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
