// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x1e7810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::allocate(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&, unsigned int) */

undefined4
std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::allocate
          (allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}
