// 功能：DoubleClickDelegate::slot_oneClick：单击超时槽：清 this+0x1c 标志、停止 QTimer，并按 this+0x10 的成员函数指针与对象指针（含虚函数指针分支）调用回调。
// 名称：slot_oneClick
// 地址：0x1814c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DoubleClickDelegate::slot_oneClick() */

void __thiscall DoubleClickDelegate::slot_oneClick(DoubleClickDelegate *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)(this + 0x1c) = 0;
  QTimer::stop();
  iVar1 = (int)*(uint *)(this + 0x10) >> 1;
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0xc);
  if ((*(uint *)(this + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(*(int *)(this + 8) + iVar1))
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x001814f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 8) + iVar1);
  return;
}
