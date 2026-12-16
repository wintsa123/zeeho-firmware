// 功能：DashTheme01::callIdle：空闲处理，若 this+0x738 的定时器索引非负则停止 QTimer，然后调用 updateToolbarDisplay 刷新工具栏显示。
// 名称：callIdle
// 地址：0xc936a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callIdle() */

void __thiscall DashTheme01::callIdle(DashTheme01 *this)

{
  if (-1 < *(int *)(this + 0x738)) {
    QTimer::stop();
  }
  updateToolbarDisplay(this);
  return;
}
