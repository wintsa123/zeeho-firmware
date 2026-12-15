// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x168b98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
begin(vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
      *this)

{
  begin(this);
  return;
}
