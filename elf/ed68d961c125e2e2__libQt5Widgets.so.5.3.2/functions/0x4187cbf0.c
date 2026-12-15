// 功能：构造 QLayoutPrivate 对象。
// 名称：QLayoutPrivate
// 地址：0x4187cbf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::QLayoutPrivate() */

QLayoutPrivate * __thiscall QLayoutPrivate::QLayoutPrivate(QLayoutPrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  this[0x54] = (QLayoutPrivate)((byte)this[0x54] & 0xf0 | 6);
  *(undefined ***)this = &PTR_FUN_418782a4_1_41a284d4;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 0x6c) = 0;
  return this;
}
