// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
// 地址：0x19bae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>
   >::construct<AlibabaCloud::OSS::HttpRequest,
   AlibabaCloud::OSS::Http::Method&>(std::allocator<AlibabaCloud::OSS::HttpRequest>&,
   AlibabaCloud::OSS::HttpRequest*, AlibabaCloud::OSS::Http::Method&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>>::
     construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
               (allocator *param_1,HttpRequest *param_2,Method *param_3)

{
  Method *pMVar1;

  pMVar1 = forward<AlibabaCloud::OSS::Http::Method&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::
  construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
            ((new_allocator<AlibabaCloud::OSS::HttpRequest> *)param_1,param_2,pMVar1);
  return;
}
