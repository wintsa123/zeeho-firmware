// 功能：析构 QIODevicePrivate 对象。
// 名称：~QIODevicePrivate
// 地址：0x4155863c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::~QIODevicePrivate() */

QIODevicePrivate * __thiscall QIODevicePrivate::~QIODevicePrivate(QIODevicePrivate *this)

{
  *(undefined ***)this = &PTR__QIODevicePrivate_41786fb8;
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x50));
  }
  FUN_414d7bdc(this + 0x44);
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return this;
}
