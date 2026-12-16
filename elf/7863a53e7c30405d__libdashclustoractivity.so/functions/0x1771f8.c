// 功能：构造 ecAboutView 对象。
// 名称：ecAboutView
// 地址：0x1771f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::ecAboutView(QWidget*, QRect) */

ecAboutView * __thiscall
ecAboutView::ecAboutView(ecAboutView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,2,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021311d8;
  *(undefined **)(this + 8) = &DAT_021312ac;
  return this;
}
