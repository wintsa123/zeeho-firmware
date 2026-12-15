// 功能：vector<string>::_M_range_initialize：按迭代器区间距离检查容量并分配内存，再未初始化拷贝构造各元素。
// 名称：_M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0xc4778
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c47dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >
   >(__gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::forward_iterator_tag) */

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
               (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  string *psVar5;
  undefined4 uVar6;

  uVar1 = distance<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                    (param_2,param_3);
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_allocate
                    (param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1 * 0x18;
  uVar6 = *(undefined4 *)param_1;
  uVar4 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_get_Tp_allocator(param_1);
  psVar5 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*,std::__cxx11::string>
                     (uVar4,param_3,uVar6,uVar4);
  *(string **)(param_1 + 4) = psVar5;
  return;
}
