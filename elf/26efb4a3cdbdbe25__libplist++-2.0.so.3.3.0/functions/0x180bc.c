// 功能：构造 String 对象。
// 名称：String
// 地址：0x180bc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::String(std::__cxx11::string const&) */

String * __thiscall PList::String::String(String *this,string *param_1)

{
  undefined4 uVar1;

  Node::Node((Node *)this,3,0);
  uVar1 = *(undefined4 *)param_1;
  *(undefined ***)this = &PTR__String_00028eb4;
  plist_set_string_val(*(undefined4 *)(this + 4),uVar1);
  return this;
}
