// 功能：初始化HostResolver 异步地址解析回调的 std::function 捕获体：将捕获 HostResolver 指针、地址数组与查询上下文从源复制/构造到目标 _Any_data，供调用器 0x39f968 使用。
// 名称：FUN_0039f944
// 地址：0x39f944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039f944(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0039f92e(param_2);
  FUN_003a12ac(param_1,uVar1);
  return;
}
