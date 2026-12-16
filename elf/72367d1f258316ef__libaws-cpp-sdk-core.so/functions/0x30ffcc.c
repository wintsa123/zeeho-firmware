// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::function<void(aws_signable*)>,void>
// 地址：0x30ffcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::
unique_ptr<std::function<void(aws_signable*)>,void>
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  unique_ptr<std::function<void(aws_signable*)>,void>(this);
  return;
}
