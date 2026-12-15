// 功能：析构 QFontPrivate 对象。
// 名称：~QFontPrivate
// 地址：0x41b0a222
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::~QFontPrivate() */

QFontPrivate * __thiscall QFontPrivate::~QFontPrivate(QFontPrivate *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)(this + 0x2c) != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(this + 0x2c), pvVar2 != (void *)0x0)) {
    FUN_41b0a050(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)(this + 0x2c) = 0;
  if ((*(QFontPrivate **)(this + 0x44) != (QFontPrivate *)0x0) &&
     (*(QFontPrivate **)(this + 0x44) != this)) {
    FUN_41ad7834();
  }
  *(undefined4 *)(this + 0x44) = 0;
  FUN_41b0bdf4(this + 4);
  return this;
}
