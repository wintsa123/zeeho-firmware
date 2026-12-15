// 功能：StateInputFirst::DownOpt：首位输入状态的下键处理；把数字控件字段 +0x54 加 9 后对 10 取模（等价于 -1）并重绘。
// 名称：DownOpt
// 地址：0xdc906
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::DownOpt() */

void __thiscall StateInputFirst::DownOpt(StateInputFirst *this)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  piVar1 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
  iVar2 = *piVar1;
  __aeabi_idivmod(*(int *)(iVar2 + 0x54) + 9,10);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r1;
  QWidget::update();
  return;
}
