// 功能：实现 allSelectors：处理相关业务逻辑；调用 QFileSelector::allSelectors、QMutex::lock、QFileSelectorPrivate::updateSelectors、FUN_415741c2、FUN_414e5ca0，操作全局量 DAT_4178d6b8，返回处理结果。
// 名称：allSelectors
// 地址：0x4157450c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::allSelectors() const */

void QFileSelector::allSelectors(void)

{
  undefined *local_1c [2];

  local_1c[0] = &DAT_4178d6b8;
  QMutex::lock();
  local_1c[0] = (undefined *)((uint)local_1c[0] | 1);
  QFileSelectorPrivate::updateSelectors();
  FUN_415741c2();
  FUN_414e5ca0();
  FUN_41574a72();
  FUN_41574248(local_1c);
  return;
}
