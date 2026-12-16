// 功能：通过过程链接表转发对 std::__invoke 的调用。
// 名称：__invoke<std::function<void()>>
// 地址：0x2fc244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__invoke<std::function<void()>>(function *param_1)

{
  __invoke<std::function<void()>>(param_1);
  return;
}
