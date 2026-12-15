// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x16a938
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::function<std::shared_ptr<std::iostream>()>::function(_func_decltype_nullptr *param_1)

{
  function(param_1);
  return;
}
