// 功能：通过过程链接表转发对 std::_Mu::operator() 的调用。
// 名称：operator()
// 地址：0x2ea7d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

function * std::_Mu<std::function<void()>,false,false>::operator()(function *param_1,tuple *param_2)

{
  function *pfVar1;

  pfVar1 = operator()(param_1,param_2);
  return pfVar1;
}
