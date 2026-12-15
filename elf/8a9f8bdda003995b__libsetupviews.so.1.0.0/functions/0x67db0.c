// 功能：构造 QSpacerItem 对象。
// 名称：QSpacerItem
// 地址：0x67db0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSpacerItem::QSpacerItem(int, int, QSizePolicy::Policy, QSizePolicy::Policy) */

QSpacerItem * __thiscall
QSpacerItem::QSpacerItem
          (QSpacerItem *this,undefined4 param_1,undefined4 param_2,byte param_4,char param_5)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  *(code **)this = QMetaType::registerNormalizedType;
  this[0x12] = (QSpacerItem)(param_4 & 0xf | param_5 << 4);
  QSizePolicy::setControlType(this + 0x10,1);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  return this;
}
