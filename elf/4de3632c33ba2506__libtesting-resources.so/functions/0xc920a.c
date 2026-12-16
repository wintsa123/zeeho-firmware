// 功能：vector<char*>::_M_insert_aux：复制构造末尾元素并右移插入点后元素，再把新元素写入插入位置。
// 名称：_M_insert_aux<char*>
// 地址：0xc920a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<char*, std::allocator<char*>
   >::_M_insert_aux<char*>(__gnu_cxx::__normal_iterator<char**, std::vector<char*,
   std::allocator<char*> > >, char*&&) */

void __thiscall
std::vector<char*,std::allocator<char*>>::_M_insert_aux<char*>
          (vector<char*,std::allocator<char*>> *this,undefined4 param_2,type *param_3)

{
  type *ptVar1;
  undefined4 *puVar2;
  char **ppcVar3;
  undefined4 local_18;
  vector<char*,std::allocator<char*>> *local_14;

  ppcVar3 = *(char ***)(this + 4);
  local_18 = param_2;
  local_14 = this;
  ptVar1 = move<char*&>((char **)(*(int *)(this + 4) + -4));
  allocator_traits<std::allocator<char*>>::construct<char*,char*>
            ((allocator *)this,ppcVar3,(char **)ptVar1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 4;
  puVar2 = (undefined4 *)
           __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                     ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                      &local_18);
  move_backward<char**,char**>
            ((char **)*puVar2,(char **)(*(int *)(local_14 + 4) + -8),
             (char **)(*(int *)(local_14 + 4) + -4));
  ppcVar3 = forward<char*>(param_3);
  puVar2 = (undefined4 *)
           __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator*
                     ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                      &local_18);
  *puVar2 = *ppcVar3;
  return;
}
