// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
// 地址：0x1eb74c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>
   >::construct<AlibabaCloud::OSS::Tag, AlibabaCloud::OSS::Tag
   const&>(std::allocator<AlibabaCloud::OSS::Tag>&, AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag
   const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::
     construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = forward<AlibabaCloud::OSS::Tag_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
            ((new_allocator<AlibabaCloud::OSS::Tag> *)param_1,param_2,pTVar1);
  return;
}
