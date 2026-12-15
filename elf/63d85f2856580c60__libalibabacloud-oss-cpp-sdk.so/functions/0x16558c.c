// 功能：通过过程链接表转发对 std::shared_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x16558c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::operator=
          (shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *this,shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
