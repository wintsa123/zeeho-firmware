// 功能：AbstractDoubleClickDelegate<DashTheme01>::clickEvent：双击检测状态机——首次点击调用原处理并启动定时器，定时器到期前再次点击则停止定时器并触发绑定回调。
// 名称：clickEvent
// 地址：0x4a87a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<DashTheme01>::clickEvent() */

void __thiscall
AbstractDoubleClickDelegate<DashTheme01>::clickEvent(AbstractDoubleClickDelegate<DashTheme01> *this)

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
                    /* WARNING: Could not recover jumptable at 0x0004a8c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 8) + iVar1);
  return;
}
