// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x16cd30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<bool(char)>::function(function<bool(char)> *this,function *param_1)

{
  function(this,param_1);
  return;
}
