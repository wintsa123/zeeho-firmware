// 功能：析构 DownloadUpgrade 对象。
// 名称：~DownloadUpgrade
// 地址：0x185584
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::~DownloadUpgrade() */

DownloadUpgrade * __thiscall DownloadUpgrade::~DownloadUpgrade(DownloadUpgrade *this)

{
  *(undefined ***)this = &PTR_metaObject_0212eb80;
  *(undefined **)(this + 8) = &DAT_0212ecc4;
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
