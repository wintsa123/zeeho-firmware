// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x16a1e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::end
          (vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *this)

{
  end(this);
  return;
}
