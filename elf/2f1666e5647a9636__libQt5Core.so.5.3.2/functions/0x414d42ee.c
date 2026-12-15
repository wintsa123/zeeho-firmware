// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d3e98、QUnifiedTimer::instance、QUnifiedTimer::updateAnimationTimers，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d42ee
// 地址：0x414d42ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d42ee(void)

{
  int iVar1;
  longlong lVar2;

  iVar1 = FUN_414d3e98(0);
  lVar2 = QUnifiedTimer::instance(false);
  if ((((int)lVar2 == 0) || (iVar1 == 0)) || (*(char *)(iVar1 + 9) == '\0')) {
    return;
  }
  QUnifiedTimer::updateAnimationTimers(lVar2);
  return;
}
