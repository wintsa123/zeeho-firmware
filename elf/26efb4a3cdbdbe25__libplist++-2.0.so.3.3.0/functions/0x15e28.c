// 功能：构造 Node 对象。
// 名称：Node
// 地址：0x15e28
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::Node(plist_type, PList::Node*) */

Node * __thiscall
PList::Node::Node(Node *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 8) = param_3;
  *(undefined **)this = &DAT_00028d68;
  *(undefined4 *)(this + 4) = 0;
  switch(param_2) {
  case 0:
    uVar1 = plist_new_bool(0);
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 1:
    uVar1 = plist_new_uint(0,0);
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 2:
    uVar1 = plist_new_real(0);
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 3:
    uVar1 = plist_new_string("");
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 4:
    uVar1 = plist_new_array();
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 5:
    uVar1 = plist_new_dict();
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 6:
    uVar1 = plist_new_date(0);
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 7:
    uVar1 = plist_new_data(0,param_2,0,0);
    *(undefined4 *)(this + 4) = uVar1;
    break;
  case 8:
    uVar1 = plist_new_string("");
    *(undefined4 *)(this + 4) = uVar1;
    plist_set_key_val(uVar1,"");
    break;
  case 9:
    uVar1 = plist_new_uid(0,0,param_3,&DAT_00028d68,param_4);
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
