// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x15d9f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::operator++
          (move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> *this)

{
  operator++(this);
  return;
}
