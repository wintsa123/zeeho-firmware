// 功能：根据输入 C 字符串区间的长度一次性分配 vector<string> 的缓冲，再用 __uninitialized_copy_a 把每个 const char* 构造为 string。
// 名称：_M_range_initialize<char_const*const*>
// 地址：0xcbb52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_range_initialize<char const* const*>(char const* const*, char const* const*,
   std::forward_iterator_tag) */

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<char_const*const*>
               (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               char **param_2,char **param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  string *psVar5;

  uVar1 = distance<char_const*const*>(param_2,param_3);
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
  psVar5 = __uninitialized_copy_a<char_const*const*,std::__cxx11::string*,std::__cxx11::string>
                     (param_2,param_3,psVar5,paVar2);
  *(string **)(param_1 + 4) = psVar5;
  return;
}
