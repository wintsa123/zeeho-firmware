// 功能：构造 QActionPrivate 对象。
// 名称：QActionPrivate
// 地址：0x4186d1cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionPrivate::QActionPrivate() */

QActionPrivate * __thiscall QActionPrivate::QActionPrivate(QActionPrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined ***)this = &PTR__QActionPrivate_41a2838c;
  *(undefined4 **)(this + 0x48) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x4c) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x50));
  *(undefined4 *)(this + 0x68) = 0x80000000;
  *(undefined4 **)(this + 0x54) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x58) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x5c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x60) = 0;
  QFont::QFont((QFont *)(this + 0x70));
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(ushort *)(this + 0x80) = *(ushort *)(this + 0x80) & 0xf800 | 0x705;
  *(undefined4 *)(this + 0x84) = 1;
  *(undefined4 *)(this + 0x88) = 0x80;
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x90) = &QListData::shared_null;
  return this;
}
