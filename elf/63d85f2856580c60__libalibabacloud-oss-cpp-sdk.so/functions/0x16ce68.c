// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>
// 地址：0x16ce68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::
construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>
          (new_allocator<AlibabaCloud::OSS::Part> *this,Part *param_1,Part *param_2)

{
  construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>(this,param_1,param_2);
  return;
}
