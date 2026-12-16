// 功能：PassNumberSeclect::UpdateState(SeclectState)：更新密码数字选择控件的选中状态；新状态与当前 this+0x18 相同或新状态为 3 且当前为 0 时直接返回，否则保存新状态并调用 QWidget::update 重绘。
// 名称：UpdateState
// 地址：0xdc396
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::UpdateState(PassNumberSeclect::SeclectState) */

void __thiscall PassNumberSeclect::UpdateState(PassNumberSeclect *this,int param_2)

{
  if ((*(int *)(this + 0x18) == param_2) || ((param_2 == 3 && (*(int *)(this + 0x18) == 0)))) {
    return;
  }
  *(int *)(this + 0x18) = param_2;
  QWidget::update();
  return;
}
