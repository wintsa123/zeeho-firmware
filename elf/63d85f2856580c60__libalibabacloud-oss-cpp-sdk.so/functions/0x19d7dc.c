// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::HttpRequest>
// 地址：0x19d7dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::destroy<AlibabaCloud::OSS::HttpRequest>(AlibabaCloud::OSS::HttpRequest*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::destroy<AlibabaCloud::OSS::HttpRequest>
          (new_allocator<AlibabaCloud::OSS::HttpRequest> *this,HttpRequest *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
