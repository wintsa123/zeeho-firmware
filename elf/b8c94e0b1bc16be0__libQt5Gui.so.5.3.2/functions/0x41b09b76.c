// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_41b0940c、QThreadStorageData::get、QThreadStorageData::set，操作全局量 DAT_41bfab98，根据条件分支处理。
// 名称：FUN_41b09b76
// 地址：0x41b09b76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b09b76(void)

{
  void *pvVar1;
  int iVar2;

  if (((DAT_41bfab98 < -1) || (pvVar1 = (void *)FUN_41b0940c(), pvVar1 == (void *)0x0)) ||
     (iVar2 = QThreadStorageData::get(), iVar2 == 0)) {
    return;
  }
  QThreadStorageData::set(pvVar1);
  return;
}
