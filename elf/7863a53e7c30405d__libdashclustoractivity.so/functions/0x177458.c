// 功能：构造 ecActivatedView 对象。
// 名称：ecActivatedView
// 地址：0x177458
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecActivatedView::ecActivatedView(QWidget*, QRect) */

ecActivatedView * __thiscall
ecActivatedView::ecActivatedView
          (ecActivatedView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0xc,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021317c0;
  *(undefined **)(this + 8) = &DAT_02131894;
  return this;
}
