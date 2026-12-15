// 功能：初始化 HTTP 协议版本字符串的全局字节游标数组，依次为 Unknown、HTTP/1.0、HTTP/1.1、HTTP/2
// 名称：FUN_00446e3c
// 地址：0x446e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00446e3c(undefined4 param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  local_14 = param_1;
  aws_byte_cursor_from_c_str(&local_20,"Unknown");
  DAT_006894c0 = local_20;
  DAT_006894c4 = uStack_1c;
  aws_byte_cursor_from_c_str(&local_20,"HTTP/1.0");
  DAT_006894c8 = local_20;
  DAT_006894cc = uStack_1c;
  aws_byte_cursor_from_c_str(&local_20,"HTTP/1.1");
  DAT_006894d0 = local_20;
  DAT_006894d4 = uStack_1c;
  aws_byte_cursor_from_c_str(&local_20,"HTTP/2");
  DAT_006894d8 = local_20;
  DAT_006894dc = uStack_1c;
  return;
}
