// 功能：map：按下标访问元素。
// 名称：operator[]
// 地址：0x23b50c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> >
   >::operator[](long const&) */

int __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::operator[]
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  undefined4 local_28;
  undefined4 local_24;
  less<long> alStack_20 [4];
  undefined4 local_1c;
  tuple<long_const&> atStack_18 [4];
  undefined1 auStack_14 [8];

  local_28 = lower_bound(this,param_1);
  local_24 = end(this);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_24);
  if (iVar2 == 0) {
    key_comp();
    plVar3 = (long *)_Rb_tree_iterator<std::pair<long_const,long>>::operator*
                               ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_28);
    iVar2 = less<long>::operator()(alStack_20,param_1,plVar3);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_0023b56e;
    }
  }
  bVar1 = true;
LAB_0023b56e:
  if (bVar1) {
    _Rb_tree_const_iterator<std::pair<long_const,long>>::_Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<long_const,long>> *)&local_1c,
               (_Rb_tree_iterator *)&local_28);
    tuple<long_const&>::tuple<void,true>(atStack_18,param_1);
    local_28 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
                         ((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                           *)this,local_1c,&DAT_0025ef98,atStack_18,auStack_14);
  }
  iVar2 = _Rb_tree_iterator<std::pair<long_const,long>>::operator*
                    ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_28);
  return iVar2 + 4;
}
