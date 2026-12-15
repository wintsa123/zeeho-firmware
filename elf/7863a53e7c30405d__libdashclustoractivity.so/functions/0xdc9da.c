// 功能：StateInputMid::UpOpt：中间位输入状态的上键处理；取 this+0x1e8 的数字控件首项，将其数字字段 +0x54 加 11 后对 10 取模并重绘。
// 名称：UpOpt
// 地址：0xdc9da
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::UpOpt() */

void __thiscall StateInputMid::UpOpt(StateInputMid *this)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  piVar1 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
  iVar2 = *piVar1;
  __aeabi_idivmod(*(int *)(iVar2 + 0x54) + 0xb,10);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r1;
  QWidget::update();
  return;
}
