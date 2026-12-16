// 功能：实现 _M_range_initialize<char_const*>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<char> >::_M_range_initialize<char const*>、std::vector<char,std::allocator<char>>::_M_range_initialize<char_const*>、distance<char_const*>、_M_get_Tp_allocator、_S_check_init_len，读写参数对象字段。
// 名称：_M_range_initialize<char_const*>
// 地址：0x246aa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<char, std::allocator<char> >::_M_range_initialize<char const*>(char const*, char
   const*, std::forward_iterator_tag) */

void std::vector<char,std::allocator<char>>::_M_range_initialize<char_const*>
               (_Vector_base<char,std::allocator<char>> *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;

  uVar1 = distance<char_const*>(param_2,param_3);
  paVar2 = (allocator *)_Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<char,std::allocator<char>>::_M_allocate(param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1;
  pcVar5 = *(char **)param_1;
  paVar2 = (allocator *)_Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator(param_1);
  pcVar5 = __uninitialized_copy_a<char_const*,char*,char>(param_2,param_3,pcVar5,paVar2);
  *(char **)(param_1 + 4) = pcVar5;
  return;
}
