// 功能：构造 ecUpdatingView 对象。
// 名称：ecUpdatingView
// 地址：0x5050c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::ecUpdatingView(QWidget*, QRect) */

ecUpdatingView * __thiscall
ecUpdatingView::ecUpdatingView
          (ecUpdatingView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0xb,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd4e8;
  *(undefined ***)(this + 8) = &PTR__ecUpdatingView_000cd5bc;
  return this;
}
