// 功能：调用器：取捕获上下文（3a217c/3a2d08+3a2d20）并调用 39b90c，把 Outcome<HttpResponse> 搬入 AmazonWebServiceResult<JsonValue>。
// 名称：FUN_003a081c
// 地址：0x3a081c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a081c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a217c(param_2);
  FUN_0039b90c(param_1,uVar1);
  return param_1;
}
