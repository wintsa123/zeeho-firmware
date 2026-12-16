// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x165628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::
construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (new_allocator<AlibabaCloud::OSS::HttpResponse> *this,HttpResponse *param_1,
          shared_ptr *param_2)

{
  construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            (this,param_1,param_2);
  return;
}
