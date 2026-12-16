// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<unsigned_char_const&>
// 地址：0x364f84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_realloc_insert<unsigned char
   const&>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined4 param_2,
          type *param_3)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  char cVar2;
  uchar *puVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  uchar *puVar7;
  undefined4 local_38;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_34;
  undefined4 local_2c;
  uchar *local_28;
  int local_24;
  uchar *local_20;
  uchar *local_1c;
  uint local_18;
  uchar *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(uchar **)local_34;
  local_20 = *(uchar **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                 local_34,local_18);
  pvVar1 = local_34;
  puVar7 = local_28 + local_24;
  local_14 = local_28;
  puVar3 = forward<unsigned_char_const&>(param_3);
  allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char_const&>
            ((allocator *)pvVar1,puVar7,puVar3);
  local_14 = (uchar *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
             ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_38);
    puVar3 = (uchar *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                         (local_1c,puVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
             ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_38);
    puVar3 = (uchar *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                         (puVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
             ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_38);
    puVar3 = (uchar *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34);
    iVar4 = _S_relocate(local_1c,puVar3,local_28,paVar6);
    local_14 = (uchar *)(iVar4 + 1);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
             ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_38);
    puVar3 = (uchar *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34);
    local_14 = (uchar *)_S_relocate(puVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34);
    _Destroy<unsigned_char*,unsigned_char>(local_1c,local_20,paVar6);
  }
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c);
  *(uchar **)local_34 = local_28;
  *(uchar **)(local_34 + 4) = local_14;
  *(uchar **)(local_34 + 8) = local_28 + local_18;
  return;
}
