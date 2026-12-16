// 功能：构造 QStyleOptionTab 对象。
// 名称：QStyleOptionTab
// 地址：0x4189930c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionTab::QStyleOptionTab(int) */

QStyleOptionTab * __thiscall QStyleOptionTab::QStyleOptionTab(QStyleOptionTab *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,3);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x38));
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  this[0x54] = (QStyleOptionTab)0x0;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0;
  return this;
}
