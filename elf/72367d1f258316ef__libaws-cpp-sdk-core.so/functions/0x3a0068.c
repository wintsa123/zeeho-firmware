// 功能：初始化 SubmitToThread 闭包捕获体：通过 3a0052/3a1aa4 复制并包装 tuple<std::function<void()>> 后存入 _Any_data。
// 名称：FUN_003a0068
// 地址：0x3a0068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0068(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0052(param_2);
  FUN_003a1aa4(param_1,uVar1);
  return;
}
