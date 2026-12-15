// 功能：_Rb_tree 的 _M_get_insert_hint_unique_pos：根据提示位置位于 begin/end 或左右子树比较键，快速确定唯一插入点；退回调用 _M_get_insert_unique_pos。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x3443c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> >, std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
         ::_M_get_insert_hint_unique_pos
                   (string *param_1,
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                   *param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  undefined4 *puVar6;
  string *psVar7;
  _Rb_tree_node_base **pp_Var8;
  int *piVar9;
  _Rb_tree_node_base **pp_Var10;
  undefined4 local_3c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  *local_38;
  string *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_14 [2];

  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  p_Var3 = (_Rb_tree_node_base *)
           _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
           ::_M_const_cast((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                            *)&local_3c);
  local_28 = p_Var3;
  p_Var4 = (_Rb_tree_node_base *)_M_end(local_38);
  p_Var2 = local_38;
  if (p_Var3 != p_Var4) {
    psVar7 = (string *)_S_key(local_28);
    iVar5 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_4,psVar7);
    p_Var3 = local_28;
    p_Var2 = local_38;
    if (iVar5 != 0) {
      local_2c = local_28;
      piVar9 = (int *)_M_leftmost(local_38);
      p_Var2 = local_38;
      if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
        pp_Var8 = (_Rb_tree_node_base **)_M_leftmost(local_38);
        pp_Var10 = (_Rb_tree_node_base **)_M_leftmost(local_38);
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,pp_Var8,
                   pp_Var10);
        return local_34;
      }
      puVar6 = (undefined4 *)
               _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
               ::operator--((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                             *)&local_2c);
      psVar7 = (string *)_S_key((_Rb_tree_node_base *)*puVar6);
      iVar5 = less<std::__cxx11::string>::operator()
                        ((less<std::__cxx11::string> *)p_Var2,psVar7,param_4);
      if (iVar5 == 0) {
        _M_get_insert_unique_pos(local_34);
        return local_34;
      }
      iVar5 = _S_right(local_2c);
      if (iVar5 == 0) {
        local_20 = (_Rb_tree_node_base *)0x0;
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_20,
                   &local_2c);
        return local_34;
      }
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_28,
                 &local_28);
      return local_34;
    }
    psVar7 = (string *)_S_key(local_28);
    iVar5 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,psVar7,param_4);
    p_Var3 = local_28;
    if (iVar5 == 0) {
      local_14[0] = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_28,
                 local_14);
      return local_34;
    }
    local_30 = local_28;
    piVar9 = (int *)_M_rightmost(local_38);
    p_Var2 = local_38;
    if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
      local_1c = (_Rb_tree_node_base *)0x0;
      pp_Var8 = (_Rb_tree_node_base **)_M_rightmost(local_38);
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_1c,
                 pp_Var8);
      return local_34;
    }
    puVar6 = (undefined4 *)
             _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
             ::operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                           *)&local_30);
    psVar7 = (string *)_S_key((_Rb_tree_node_base *)*puVar6);
    iVar5 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_4,psVar7);
    if (iVar5 == 0) {
      _M_get_insert_unique_pos(local_34);
      return local_34;
    }
    iVar5 = _S_right(local_28);
    if (iVar5 == 0) {
      local_18 = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_18,
                 &local_28);
      return local_34;
    }
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_30,
               &local_30);
    return local_34;
  }
  iVar5 = size(local_38);
  p_Var2 = local_38;
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)_M_rightmost(local_38);
    psVar7 = (string *)_S_key((_Rb_tree_node_base *)*puVar6);
    iVar5 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,psVar7,param_4);
    if (iVar5 != 0) {
      bVar1 = true;
      goto LAB_0034442e;
    }
  }
  bVar1 = false;
LAB_0034442e:
  if (bVar1) {
    local_24 = (_Rb_tree_node_base *)0x0;
    pp_Var8 = (_Rb_tree_node_base **)_M_rightmost(local_38);
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_34,&local_24,pp_Var8
              );
  }
  else {
    _M_get_insert_unique_pos(local_34);
  }
  return local_34;
}
