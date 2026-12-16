// 功能：实现 Remove：清理、释放相关资源或注销对象；调用 PList::Dictionary::Remove、Node::GetPlist、plist_dict_get_item_key、plist_dict_remove_item、std::__throw_logic_error，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00016f70，根据条件分支处理。
// 名称：Remove
// 地址：0x16f18
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Remove(PList::Node*) */

void __thiscall PList::Dictionary::Remove(Dictionary *this,Node *param_1)

{
  char *__src;
  undefined4 uVar1;
  size_t __n;
  size_t *psVar2;
  char *local_40;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [4];

  if (param_1 == (Node *)0x0) {
    return;
  }
  local_40 = (char *)0x0;
  uVar1 = Node::GetPlist(param_1);
  plist_dict_get_item_key(uVar1,&local_40);
  plist_dict_remove_item(*(undefined4 *)(this + 4),local_40);
  __src = local_40;
  local_38 = local_30;
  if (local_40 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(local_40);
  local_3c = __n;
  if (__n < 0x10) {
    psVar2 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*__src);
      goto LAB_00016f70;
    }
    if (__n == 0) goto LAB_00016f70;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar2;
  }
  memcpy(psVar2,__src,__n);
  psVar2 = local_38;
LAB_00016f70:
  *(undefined1 *)((int)psVar2 + local_3c) = 0;
  local_34 = local_3c;
  free(local_40);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
           *)(this + 0xc),(string *)&local_38);
  (**(code **)(*(int *)param_1 + 4))(param_1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return;
}
