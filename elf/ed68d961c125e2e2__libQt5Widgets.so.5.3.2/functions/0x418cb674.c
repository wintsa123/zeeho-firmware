// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cb566、QBasicTimer::start。
// 名称：FUN_418cb674
// 地址：0x418cb674
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cb674(void)

{
  int iVar1;

  iVar1 = FUN_418cb566();
  QBasicTimer::start(iVar1 + 0x30,(QObject *)0x14);
  return;
}
