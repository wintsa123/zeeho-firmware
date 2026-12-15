// 功能：vector<char*>::_M_insert_rval：按容量/末尾/中间三种情况选择 realloc、构造插入或 _M_insert_aux，并返回新元素迭代器。
// 名称：_M_insert_rval
// 地址：0xc4434
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::_M_insert_rval(__gnu_cxx::__normal_iterator<char*
   const*, std::vector<char*, std::allocator<char*> > >, char*&&) */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::_M_insert_rval
          (vector<char*,std::allocator<char*>> *this,undefined4 param_2,char **param_3)

{
  vector<char*,std::allocator<char*>> *pvVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 uVar4;
  char **ppcVar5;
  undefined4 local_38;
  vector<char*,std::allocator<char*>> *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char **local_18;
  int local_14;

  local_38 = param_2;
  local_34 = this;
  local_2c = cbegin(this);
  local_14 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  if (*(int *)(local_34 + 4) == *(int *)(local_34 + 8)) {
    local_20 = begin(local_34);
    uVar4 = __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator+
                      ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                       &local_20,local_14);
    ptVar3 = move<char*&>(param_3);
    _M_realloc_insert<char*>(local_34,uVar4,ptVar3);
  }
  else {
    local_28 = cend(local_34);
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_38,(__normal_iterator *)&local_28);
    pvVar1 = local_34;
    if (bVar2) {
      ppcVar5 = *(char ***)(local_34 + 4);
      ptVar3 = move<char*&>(param_3);
      allocator_traits<std::allocator<char*>>::construct<char*,char*>
                ((allocator *)pvVar1,ppcVar5,(char **)ptVar3);
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 4;
    }
    else {
      local_24 = begin(local_34);
      uVar4 = __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::
              operator+((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                        &local_24,local_14);
      ptVar3 = move<char*&>(param_3);
      _M_insert_aux<char*>(local_34,uVar4,ptVar3);
    }
  }
  local_18 = (char **)(local_14 * 4 + *(int *)local_34);
  __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::__normal_iterator
            ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_1c,
             &local_18);
  return local_1c;
}
