// 功能：构造 ecLockView 对象。
// 名称：ecLockView
// 地址：0x503a0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecLockView::ecLockView(QWidget*, QRect) */

ecLockView * __thiscall
ecLockView::ecLockView(ecLockView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,10,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000ccffc;
  *(undefined ***)(this + 8) = &PTR__ecLockView_000cd0d0;
  return this;
}
