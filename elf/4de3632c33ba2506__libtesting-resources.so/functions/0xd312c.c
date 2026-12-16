// 功能：在 vector<string> 指定位置插入右值 string：按位置决定是否扩容，或后移尾元素并 move_backward 后在插入点赋值。
// 名称：_M_insert_rval
// 地址：0xd312c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_insert_rval(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

undefined4 __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_insert_rval
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2,string *param_3)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 uVar4;
  string *psVar5;
  undefined4 local_38;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  string *local_18;
  int local_14;

  local_38 = param_2;
  local_34 = this;
  local_2c = cbegin(this);
  local_14 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  if (*(int *)(local_34 + 4) == *(int *)(local_34 + 8)) {
    local_20 = begin(local_34);
    uVar4 = __gnu_cxx::
            __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
            ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                         *)&local_20,local_14);
    ptVar3 = move<std::__cxx11::string&>(param_3);
    _M_realloc_insert<std::__cxx11::string>(local_34,uVar4,ptVar3);
  }
  else {
    local_28 = cend(local_34);
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_38,(__normal_iterator *)&local_28);
    pvVar1 = local_34;
    if (bVar2) {
      psVar5 = *(string **)(local_34 + 4);
      ptVar3 = move<std::__cxx11::string&>(param_3);
      allocator_traits<std::allocator<std::__cxx11::string>>::
      construct<std::__cxx11::string,std::__cxx11::string>
                ((allocator *)pvVar1,psVar5,(string *)ptVar3);
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 0x18;
    }
    else {
      local_24 = begin(local_34);
      uVar4 = __gnu_cxx::
              __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
              ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                           *)&local_24,local_14);
      ptVar3 = move<std::__cxx11::string&>(param_3);
      _M_insert_aux<std::__cxx11::string>(local_34,uVar4,ptVar3);
    }
  }
  local_18 = (string *)(local_14 * 0x18 + *(int *)local_34);
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::__normal_iterator((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_1c,&local_18);
  return local_1c;
}
