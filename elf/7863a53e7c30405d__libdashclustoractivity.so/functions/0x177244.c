// 功能：构造 ecDownloadNotifyView 对象。
// 名称：ecDownloadNotifyView
// 地址：0x177244
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::ecDownloadNotifyView(QWidget*, QRect) */

ecDownloadNotifyView * __thiscall
ecDownloadNotifyView::ecDownloadNotifyView
          (ecDownloadNotifyView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,3,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_02131da4;
  *(undefined **)(this + 8) = &DAT_02131e78;
  return this;
}
