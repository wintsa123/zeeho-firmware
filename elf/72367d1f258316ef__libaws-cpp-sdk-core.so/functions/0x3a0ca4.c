// 功能：调用器：取捕获上下文（3a2510/3a2e34+3a2e4c）并调用 39c230，解析响应体 JSON 并填充 AmazonWebServiceResult。
// 名称：FUN_003a0ca4
// 地址：0x3a0ca4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0ca4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2510(param_2);
  FUN_0039c230(param_1,uVar1);
  return param_1;
}
