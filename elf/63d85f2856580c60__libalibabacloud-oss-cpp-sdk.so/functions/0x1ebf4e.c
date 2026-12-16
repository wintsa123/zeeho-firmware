// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
// 地址：0x1ebf4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>
   >::construct<AlibabaCloud::OSS::Tag,
   AlibabaCloud::OSS::Tag>(std::allocator<AlibabaCloud::OSS::Tag>&, AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag&&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::
     construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = forward<AlibabaCloud::OSS::Tag>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
            ((new_allocator<AlibabaCloud::OSS::Tag> *)param_1,param_2,pTVar1);
  return;
}
