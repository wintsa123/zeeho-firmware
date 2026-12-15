// 功能：获取 HTTP 请求 signable 的 body 流并写入输出参数。
// 名称：FUN_0041f678
// 地址：0x41f678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041f678(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = aws_http_message_get_body_stream(**(undefined4 **)(param_1 + 4));
  *param_2 = uVar1;
  return 0;
}
