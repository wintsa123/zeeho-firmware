// 功能：用 string 指针区间 [first,last) 初始化 vector：计算长度、检查上限、分配连续存储并逐个拷贝构造元素。
// 名称：_M_range_initialize<std::__cxx11::string_const*>
// 地址：0x3bbf68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_range_initialize<std::__cxx11::string const*>(std::__cxx11::string const*,
   std::__cxx11::string const*, std::forward_iterator_tag) */

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<std::__cxx11::string_const*>
               (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               string *param_2,string *param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  string *psVar5;

  uVar1 = distance<std::__cxx11::string_const*>(param_2,param_3);
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_allocate
                    (param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1 * 0x18;
  psVar5 = *(string **)param_1;
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator(param_1);
  psVar5 = __uninitialized_copy_a<std::__cxx11::string_const*,std::__cxx11::string*,std::__cxx11::string>
                     (param_2,param_3,psVar5,paVar2);
  *(string **)(param_1 + 4) = psVar5;
  return;
}
