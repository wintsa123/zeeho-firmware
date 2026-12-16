// 功能：查询错误码的调试详情字符串：查找描述符后返回调试字段，查不到时返回 "Unknown Error Code"。
// 名称：aws_error_debug_str
// 地址：0x562d50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_error_debug_str(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00562c60(param_1);
  if (iVar1 == 0) {
    pcVar2 = "Unknown Error Code";
  }
  else {
    pcVar2 = *(char **)(iVar1 + 0x10);
  }
  return pcVar2;
}
