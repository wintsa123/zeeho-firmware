// 功能：构造 SmartPhoneListView 对象。
// 名称：SmartPhoneListView
// 地址：0xa3044
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::SmartPhoneListView(QWidget*) */

SmartPhoneListView * __thiscall
SmartPhoneListView::SmartPhoneListView(SmartPhoneListView *this,QWidget *param_1)

{
  undefined4 uVar1;

  QListView::QListView((QListView *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0018ac20;
  *(undefined ***)(this + 8) = &PTR__SmartPhoneListView_0018ad98;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 **)(this + 0x20) = &QHashData::shared_null;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  this[0x44] = (SmartPhoneListView)0x0;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  uVar1 = SmartPhoneManager::SmartPhoneMgr::getInstance();
  *(undefined4 *)(this + 0x1c) = uVar1;
  initDispInfo(this);
  initModel(this);
  initListView(this);
  return this;
}
