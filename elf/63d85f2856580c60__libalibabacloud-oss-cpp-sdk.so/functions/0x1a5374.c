// 功能：实现 _M_fill_insert：设置、写入或发送数据；调用 _M_check_len、begin、_M_allocate、_M_get_Tp_allocator、__uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>，使用字符串 "vector::_M_fill_insert"，根据条件分支处理，读写参数对象字段。
// 名称：_M_fill_insert
// 地址：0x1a5374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined4 param_2,uint param_3
          ,uchar *param_4)

{
  allocator *paVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uchar *puVar5;
  uchar *puVar6;
  undefined4 local_50;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_4c;
  _Temporary_value a_Stack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  uchar *local_34;
  uint local_30;
  uchar *local_2c;
  uchar *local_28;
  uchar *local_24;
  int local_20;
  uint local_1c;

  if (param_3 != 0) {
    local_50 = param_2;
    local_4c = this;
    if ((uint)(*(int *)(this + 8) - *(int *)(this + 4)) < param_3) {
      local_1c = _M_check_len(this,param_3,"vector::_M_fill_insert");
      local_38 = begin(local_4c);
      local_20 = __gnu_cxx::operator-((__normal_iterator *)&local_50,(__normal_iterator *)&local_38)
      ;
      local_28 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                                     local_4c,local_1c);
      puVar5 = local_28 + local_20;
      local_24 = local_28;
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      __uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>
                (puVar5,param_3,param_4,paVar1);
      local_28 = (uchar *)0x0;
      puVar5 = *(uchar **)local_4c;
      puVar2 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar6 = (uchar *)*puVar2;
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      local_28 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                           (puVar5,puVar6,local_24,paVar1);
      local_28 = local_28 + param_3;
      puVar2 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_50);
      puVar5 = (uchar *)*puVar2;
      puVar6 = *(uchar **)(local_4c + 4);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      local_28 = __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                           (puVar5,puVar6,local_28,paVar1);
      puVar5 = *(uchar **)local_4c;
      puVar6 = *(uchar **)(local_4c + 4);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      _Destroy<unsigned_char*,unsigned_char>(puVar5,puVar6,paVar1);
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c,
                 *(uchar **)local_4c,*(int *)(local_4c + 8) - *(int *)local_4c);
      *(uchar **)local_4c = local_24;
      *(uchar **)(local_4c + 4) = local_28;
      *(uchar **)(local_4c + 8) = local_24 + local_1c;
    }
    else {
      _Temporary_value::_Temporary_value<unsigned_char_const&>(a_Stack_44,(vector *)this,param_4);
      local_2c = (uchar *)_Temporary_value::_M_val(a_Stack_44);
      local_3c = end(local_4c);
      local_30 = __gnu_cxx::operator-((__normal_iterator *)&local_3c,(__normal_iterator *)&local_50)
      ;
      local_34 = *(uchar **)(local_4c + 4);
      if (param_3 < local_30) {
        iVar4 = *(int *)(local_4c + 4);
        puVar5 = *(uchar **)(local_4c + 4);
        puVar6 = *(uchar **)(local_4c + 4);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  ((uchar *)(iVar4 - param_3),puVar5,puVar6,paVar1);
        *(uint *)(local_4c + 4) = *(int *)(local_4c + 4) + param_3;
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        move_backward<unsigned_char*,unsigned_char*>((uchar *)*puVar2,local_34 + -param_3,local_34);
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        puVar5 = (uchar *)*puVar2;
        piVar3 = (int *)__gnu_cxx::
                        __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                *)&local_50);
        fill<unsigned_char*,unsigned_char>(puVar5,(uchar *)(param_3 + *piVar3),local_2c);
      }
      else {
        puVar5 = *(uchar **)(local_4c + 4);
        param_3 = param_3 - local_30;
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
        puVar5 = __uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>
                           (puVar5,param_3,local_2c,paVar1);
        *(uchar **)(local_4c + 4) = puVar5;
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        puVar5 = (uchar *)*puVar2;
        puVar6 = *(uchar **)(local_4c + 4);
        paVar1 = (allocator *)
                 _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                           ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
        __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (puVar5,local_34,puVar6,paVar1);
        *(uint *)(local_4c + 4) = *(int *)(local_4c + 4) + local_30;
        puVar2 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_50);
        fill<unsigned_char*,unsigned_char>((uchar *)*puVar2,local_34,local_2c);
      }
      _Temporary_value::~_Temporary_value(a_Stack_44);
    }
  }
  return;
}
