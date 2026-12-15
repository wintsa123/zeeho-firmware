// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::HttpResponse>
// 地址：0x1d8668
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::destroy<AlibabaCloud::OSS::HttpResponse>(AlibabaCloud::OSS::HttpResponse*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::destroy<AlibabaCloud::OSS::HttpResponse>
          (new_allocator<AlibabaCloud::OSS::HttpResponse> *this,HttpResponse *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
