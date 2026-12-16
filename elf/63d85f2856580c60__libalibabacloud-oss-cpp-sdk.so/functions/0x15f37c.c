// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x15f37c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<AlibabaCloud::OSS::Part*>::base(move_iterator<AlibabaCloud::OSS::Part*> *this)

{
  base(this);
  return;
}
