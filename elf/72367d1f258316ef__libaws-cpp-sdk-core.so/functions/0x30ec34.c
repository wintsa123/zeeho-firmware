// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<aws_signable*,std::function<void(aws_signable*)>,true>
// 地址：0x30ec34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<aws_signable*,std::function<void(aws_signable*)>>::
tuple<aws_signable*,std::function<void(aws_signable*)>,true>
          (tuple<aws_signable*,std::function<void(aws_signable*)>> *this)

{
  tuple<aws_signable*,std::function<void(aws_signable*)>,true>(this);
  return;
}
