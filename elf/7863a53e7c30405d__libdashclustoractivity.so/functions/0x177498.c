// 功能：构造 ecQRCodeUrlView 对象。
// 名称：ecQRCodeUrlView
// 地址：0x177498
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::ecQRCodeUrlView(QWidget*, QRect, QString) */

ecQRCodeUrlView * __thiscall
ecQRCodeUrlView::ecQRCodeUrlView
          (ecQRCodeUrlView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0xe,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021318bc;
  *(undefined **)(this + 8) = &DAT_02131990;
  return this;
}
