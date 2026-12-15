// 功能：初始化JSON 解析错误回调 39c19a的 std::function 捕获体：将捕获 JSON 错误处理上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a0bbc 使用。
// 名称：FUN_003a0b98
// 地址：0x3a0b98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0b98(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0b82(param_2);
  FUN_003a2422(param_1,uVar1);
  return;
}
