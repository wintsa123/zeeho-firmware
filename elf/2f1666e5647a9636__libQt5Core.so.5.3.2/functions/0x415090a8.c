// 功能：析构 QRegExp 对象。
// 名称：~QRegExp
// 地址：0x415090a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::~QRegExp() */

QRegExp * __thiscall QRegExp::~QRegExp(QRegExp *this)

{
  void *pvVar1;

  FUN_41509010(*(undefined4 *)this);
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    FUN_4150a114((int)pvVar1 + 0x1c);
    FUN_414dac86((int)pvVar1 + 0x18);
    FUN_414d7bdc((int)pvVar1 + 0x14);
    FUN_414d7bdc((int)pvVar1 + 4);
    operator_delete(pvVar1);
  }
  return this;
}
