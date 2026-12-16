// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::Part>
// 地址：0x203f46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::destroy<AlibabaCloud::OSS::Part>(AlibabaCloud::OSS::Part*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::destroy<AlibabaCloud::OSS::Part>
          (new_allocator<AlibabaCloud::OSS::Part> *this,Part *param_1)

{
  AlibabaCloud::OSS::Part::~Part(param_1);
  return;
}
