// 功能：实现 _M_move_assign：设置、写入或发送数据；调用 get_allocator、vector、allocator、_Vector_impl_data::_M_swap_data、_M_get_Tp_allocator，返回处理结果。
// 名称：_M_move_assign
// 地址：0x1a8c80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_move_assign(std::vector<unsigned
   char, std::allocator<unsigned char> >&&, std::integral_constant<bool, true>) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_move_assign
               (_Vector_impl_data *param_1,_Vector_impl_data *param_2)

{
  allocator *paVar1;
  allocator *paVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [12];
  allocator aaStack_14 [8];

  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::get_allocator();
  vector(avStack_20,aaStack_14);
  allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_14);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl_data::_M_swap_data
            (param_1,param_2);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl_data::_M_swap_data
            ((_Vector_impl_data *)avStack_20,param_2);
  paVar1 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  paVar2 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_2);
  __alloc_on_move<std::allocator<unsigned_char>>(paVar1,paVar2);
  ~vector(avStack_20);
  return;
}
