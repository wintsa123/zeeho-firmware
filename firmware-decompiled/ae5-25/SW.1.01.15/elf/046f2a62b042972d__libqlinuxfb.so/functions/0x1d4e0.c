// 功能：功能未能确认；可见对 QThreadStorageData 的调用。
// 名称：FUN_0001d4e0
// 地址：0x1d4e0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_0001d4e0(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_0003458c == -1) {
    DAT_0003458c = -2;
  }
  return param_1;
}
