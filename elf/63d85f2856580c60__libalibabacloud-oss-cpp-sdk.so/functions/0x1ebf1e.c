// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::Tag>
// 地址：0x1ebf1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>
   >::destroy<AlibabaCloud::OSS::Tag>(std::allocator<AlibabaCloud::OSS::Tag>&,
   AlibabaCloud::OSS::Tag*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::destroy<AlibabaCloud::OSS::Tag>
               (allocator *param_1,Tag *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::destroy<AlibabaCloud::OSS::Tag>
            ((new_allocator<AlibabaCloud::OSS::Tag> *)param_1,param_2);
  return;
}
