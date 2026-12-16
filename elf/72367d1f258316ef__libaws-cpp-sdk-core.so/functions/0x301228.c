// 功能：通过过程链接表转发对 std::unique_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x301228
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::operator=
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this,unique_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
