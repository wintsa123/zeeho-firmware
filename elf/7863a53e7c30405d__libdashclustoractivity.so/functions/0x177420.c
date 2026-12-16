// 功能：构造 ecUpdatingView 对象。
// 名称：ecUpdatingView
// 地址：0x177420
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::ecUpdatingView(QWidget*, QRect) */

ecUpdatingView * __thiscall
ecUpdatingView::ecUpdatingView
          (ecUpdatingView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0xb,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021315c8;
  *(undefined **)(this + 8) = &DAT_0213169c;
  return this;
}
