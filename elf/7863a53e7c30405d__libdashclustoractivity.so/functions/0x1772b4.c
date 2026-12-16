// 功能：构造 ecLockView 对象。
// 名称：ecLockView
// 地址：0x1772b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecLockView::ecLockView(QWidget*, QRect) */

ecLockView * __thiscall
ecLockView::ecLockView(ecLockView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,10,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021310dc;
  *(undefined **)(this + 8) = &DAT_021311b0;
  return this;
}
