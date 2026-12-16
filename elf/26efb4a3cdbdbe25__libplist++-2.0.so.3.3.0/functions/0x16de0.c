// 功能：构造 Dictionary 对象。
// 名称：Dictionary
// 地址：0x16de0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Dictionary(PList::Node*) */

Dictionary * __thiscall PList::Dictionary::Dictionary(Dictionary *this,Node *param_1)

{
  Structure::Structure((Structure *)this,5,param_1);
  *(Dictionary **)(this + 0x18) = this + 0x10;
  *(Dictionary **)(this + 0x1c) = this + 0x10;
  *(undefined ***)this = &PTR__Dictionary_00028e30;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}
