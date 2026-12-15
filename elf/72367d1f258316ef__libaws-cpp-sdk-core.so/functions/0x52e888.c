// 功能：解析 ClientHello 原始消息：调用 0x52e444 完成解析，失败时记录错误并返回；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_client_hello_parse_message
// 地址：0x52e888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_client_hello_parse_message(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = 0;
  uVar2 = FUN_0052e444(&local_c,param_1,param_2);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 != '\x01') {
    local_c = 0;
  }
  return local_c;
}
