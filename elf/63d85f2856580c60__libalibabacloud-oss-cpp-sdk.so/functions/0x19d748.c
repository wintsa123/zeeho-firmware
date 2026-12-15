// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::HttpRequest>
// 地址：0x19d748
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>
   >::destroy<AlibabaCloud::OSS::HttpRequest>(std::allocator<AlibabaCloud::OSS::HttpRequest>&,
   AlibabaCloud::OSS::HttpRequest*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>>::
     destroy<AlibabaCloud::OSS::HttpRequest>(allocator *param_1,HttpRequest *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::destroy<AlibabaCloud::OSS::HttpRequest>
            ((new_allocator<AlibabaCloud::OSS::HttpRequest> *)param_1,param_2);
  return;
}
