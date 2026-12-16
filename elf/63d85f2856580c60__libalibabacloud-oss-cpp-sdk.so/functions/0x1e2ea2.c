// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e2ea2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::destroy<AlibabaCloud::OSS::ObjectIdentifier>(std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&,
   AlibabaCloud::OSS::ObjectIdentifier*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
     destroy<AlibabaCloud::OSS::ObjectIdentifier>(allocator *param_1,ObjectIdentifier *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
  destroy<AlibabaCloud::OSS::ObjectIdentifier>
            ((new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *)param_1,param_2);
  return;
}
