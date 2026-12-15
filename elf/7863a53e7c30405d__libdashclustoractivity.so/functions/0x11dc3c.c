// 功能：AbstractDoubleClickDelegate<Music>::clickEvent：先调用基类 clickEvent；状态 0 时置 1 并启动定时器，状态 1 的第二次点击时停止定时器并调用存储的回调（目标为 Music 对象，this+0x14 函数指针）；0x11dc88 跳转表未恢复。
// 名称：clickEvent
// 地址：0x11dc3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<Music>::clickEvent() */

void __thiscall
AbstractDoubleClickDelegate<Music>::clickEvent(AbstractDoubleClickDelegate<Music> *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  (**(code **)(*(int *)this + 0x34))();
  if (*(int *)(this + 0x1c) == 0) {
    *(undefined4 *)(this + 0x1c) = 1;
    QTimer::start(*(int *)(this + 0x20));
    return;
  }
  if (*(int *)(this + 0x1c) != 1) {
    return;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  QTimer::stop();
  iVar1 = (int)*(uint *)(this + 0x18) >> 1;
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0x14);
  if ((*(uint *)(this + 0x18) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(*(int *)(this + 8) + iVar1))
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x0011dc88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 8) + iVar1);
  return;
}
