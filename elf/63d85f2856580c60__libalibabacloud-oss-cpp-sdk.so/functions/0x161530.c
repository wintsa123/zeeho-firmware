// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x161530
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
          (new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *this,ObjectIdentifier *param_1,
          ObjectIdentifier *param_2)

{
  construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
            (this,param_1,param_2);
  return;
}
