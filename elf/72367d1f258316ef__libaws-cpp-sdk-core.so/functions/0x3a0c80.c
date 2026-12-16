// 功能：初始化JSON 响应解析并构建回调 39c230的 std::function 捕获体：将捕获 JSON 响应解析上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a0ca4 使用。
// 名称：FUN_003a0c80
// 地址：0x3a0c80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0c80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0c6a(param_2);
  FUN_003a24d8(param_1,uVar1);
  return;
}
