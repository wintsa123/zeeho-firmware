// 功能：构造 ecWifiHelpView 对象。
// 名称：ecWifiHelpView
// 地址：0x177378
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::ecWifiHelpView(QWidget*, QRect) */

ecWifiHelpView * __thiscall
ecWifiHelpView::ecWifiHelpView
          (ecWifiHelpView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,8,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021316c4;
  *(undefined **)(this + 8) = &DAT_02131798;
  return this;
}
