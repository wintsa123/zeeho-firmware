// 功能：构造 ecAboutView 对象。
// 名称：ecAboutView
// 地址：0x502e4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecAboutView::ecAboutView(QWidget*, QRect) */

ecAboutView * __thiscall
ecAboutView::ecAboutView(ecAboutView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,2,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd0f8;
  *(undefined ***)(this + 8) = &PTR__ecAboutView_000cd1cc;
  return this;
}
