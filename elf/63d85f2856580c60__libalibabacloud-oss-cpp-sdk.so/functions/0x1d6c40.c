// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d6c40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::HttpResponse>
   std::make_shared<AlibabaCloud::OSS::HttpResponse, std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

shared_ptr *
std::
make_shared<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (shared_ptr *param_1)

{
  type *in_r1;
  allocator<AlibabaCloud::OSS::HttpResponse> aaStack_c [4];

  allocator<AlibabaCloud::OSS::HttpResponse>::allocator(aaStack_c);
  forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>(in_r1);
  allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            ((allocator *)param_1,(shared_ptr *)aaStack_c);
  allocator<AlibabaCloud::OSS::HttpResponse>::~allocator(aaStack_c);
  return param_1;
}
