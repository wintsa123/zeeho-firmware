// 功能：构造 Key 对象。
// 名称：Key
// 地址：0x17d80
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Key::Key(std::__cxx11::string const&) */

Key * __thiscall PList::Key::Key(Key *this,string *param_1)

{
  undefined4 uVar1;

  Node::Node((Node *)this,3,0);
  uVar1 = *(undefined4 *)param_1;
  *(undefined ***)this = &PTR__Key_00028e74;
  plist_set_key_val(*(undefined4 *)(this + 4),uVar1);
  return this;
}
