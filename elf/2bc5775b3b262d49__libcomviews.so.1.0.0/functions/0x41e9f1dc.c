// 功能：ComLoading：设置 StartLight。
// 名称：setStartLight
// 地址：0x41e9f1dc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::setStartLight(bool) */

void __thiscall ComLoading::setStartLight(ComLoading *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 == 0) {
    return;
  }
  if ((*(int *)(iVar1 + 8) < 0) && (param_1)) {
    QTimer::setInterval(iVar1);
    QTimer::start();
    return;
  }
  QTimer::stop();
  return;
}
