// 功能：顶层对话框点击处理：点击结果为 false 时清理对话框。
// 名称：topdialogClicked
// 地址：0x41e9702e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::topdialogClicked(bool) */

void __thiscall BaseControl::topdialogClicked(BaseControl *this,bool param_1)

{
  if (param_1) {
    return;
  }
  dialogTimeSlot(this);
  return;
}
