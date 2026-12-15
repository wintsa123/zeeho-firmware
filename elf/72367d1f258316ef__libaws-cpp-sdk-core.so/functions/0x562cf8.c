// 功能：查询错误码的错误名称字符串：查找描述符后返回名称字段，查不到时返回 "Unknown Error Code"。
// 名称：aws_error_name
// 地址：0x562cf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_error_name(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00562c60(param_1);
  if (iVar1 == 0) {
    pcVar2 = "Unknown Error Code";
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  return pcVar2;
}
