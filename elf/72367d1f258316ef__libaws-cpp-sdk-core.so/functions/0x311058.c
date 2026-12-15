// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Json::JsonView>
// 地址：0x311058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonView * std::forward<Aws::Utils::Json::JsonView>(type *param_1)

{
  JsonView *pJVar1;

  pJVar1 = forward<Aws::Utils::Json::JsonView>(param_1);
  return pJVar1;
}
