// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x169d44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::end
          (vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           *this)

{
  end(this);
  return;
}
