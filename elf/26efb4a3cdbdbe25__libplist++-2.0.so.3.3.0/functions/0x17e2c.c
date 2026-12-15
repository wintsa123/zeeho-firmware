// 功能：构造 Key 对象。
// 名称：Key
// 地址：0x17e2c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Key::Key(PList::Key const&) */

Key * __thiscall PList::Key::Key(Key *this,Key *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined1 auStack_20 [20];

  Node::Node((Node *)this,1,0);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__Key_00028e74;
  GetValue_abi_cxx11_();
  plist_set_key_val(uVar1,local_28);
  if (local_28 != auStack_20) {
    operator_delete(local_28);
  }
  return this;
}
