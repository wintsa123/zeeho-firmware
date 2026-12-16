// 功能：调用 QTimer::start 启动 Qt 定时器。
// 名称：viewShowSound
// 地址：0xed922
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowSound() */

void __thiscall BaseTheme::viewShowSound(BaseTheme *this)

{
  int iVar1;

  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x104) + 8));
  iVar1 = *(int *)(this + 0x178);
  *(undefined1 *)(*(int *)(this + 0x104) + 0x24) = 1;
  QTimer::start(iVar1);
  return;
}
