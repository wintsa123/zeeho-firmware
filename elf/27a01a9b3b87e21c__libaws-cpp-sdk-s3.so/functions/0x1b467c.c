// 功能：通过过程链接表转发对 std::initializer_list::end 的调用。
// 名称：end
// 地址：0x1b467c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<Aws::Endpoint::EndpointParameter>::end
          (initializer_list<Aws::Endpoint::EndpointParameter> *this)

{
  end(this);
  return;
}
