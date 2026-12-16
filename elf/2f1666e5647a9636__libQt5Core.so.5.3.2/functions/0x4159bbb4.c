// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、operator_delete，根据条件分支处理。
// 名称：FUN_4159bbb4
// 地址：0x4159bbb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159bbb4(void)

{
  void *pvVar1;

  pvVar1 = QCoreApplicationPrivate::cachedApplicationFilePath;
  if (QCoreApplicationPrivate::cachedApplicationFilePath != (void *)0x0) {
    FUN_414d7bdc(QCoreApplicationPrivate::cachedApplicationFilePath);
    operator_delete(pvVar1);
  }
  QCoreApplicationPrivate::cachedApplicationFilePath = (void *)0x0;
  return;
}
