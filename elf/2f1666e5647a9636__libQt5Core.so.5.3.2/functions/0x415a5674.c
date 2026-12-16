// 功能：析构 QMetaObjectBuilder 对象。
// 名称：~QMetaObjectBuilder
// 地址：0x415a5674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::~QMetaObjectBuilder() */

QMetaObjectBuilder * __thiscall QMetaObjectBuilder::~QMetaObjectBuilder(QMetaObjectBuilder *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 4);
  *(undefined ***)this = &PTR__QMetaObjectBuilder_41787af8;
  if (pvVar1 != (void *)0x0) {
    FUN_415a7e54((int)pvVar1 + 0x24);
    FUN_415a7e3e((int)pvVar1 + 0x20);
    FUN_415155e0((int)pvVar1 + 0x1c);
    FUN_415155e0((int)pvVar1 + 0x18);
    FUN_415a7e28((int)pvVar1 + 0x14);
    FUN_415a7e12((int)pvVar1 + 0x10);
    FUN_415a7e12((int)pvVar1 + 0xc);
    FUN_414d7bbc(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
