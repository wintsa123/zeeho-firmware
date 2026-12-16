// 功能：构造 ecConnectView 对象。
// 名称：ecConnectView
// 地址：0x502ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectView::ecConnectView(QWidget*, QRect) */

ecConnectView * __thiscall
ecConnectView::ecConnectView
          (ecConnectView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd2f0;
  *(undefined ***)(this + 8) = &PTR__ecConnectView_000cd3c4;
  return this;
}
