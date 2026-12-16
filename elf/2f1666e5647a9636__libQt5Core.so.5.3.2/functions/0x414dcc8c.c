// 功能：构造 ResultStoreBase 对象。
// 名称：ResultStoreBase
// 地址：0x414dcc8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::ResultStoreBase() */

void __thiscall QtPrivate::ResultStoreBase::ResultStoreBase(ResultStoreBase *this)

{
  *(undefined ***)this = &PTR_FUN_414dcfd4_1_41786a50;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (ResultStoreBase)0x0;
  *(undefined1 **)(this + 4) = QMapDataBase::shared_null;
  *(undefined1 **)(this + 0x14) = QMapDataBase::shared_null;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}
