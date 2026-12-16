// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<void(*)(aws_signable*),void,void>
// 地址：0x2fc31c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(aws_signable*)>::function<void(*)(aws_signable*),void,void>
          (function<void(aws_signable*)> *this,_func_void_aws_signable_ptr *param_1)

{
  function<void(*)(aws_signable*),void,void>(this,param_1);
  return;
}
