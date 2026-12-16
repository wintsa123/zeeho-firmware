// 功能：实现 str_token：处理相关业务逻辑；调用 cstr_token，根据条件分支处理，读写参数对象字段。
// 名称：str_token
// 地址：0x1a470
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void str_token(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = cstr_token();
  if ((iVar1 != 0) && (pcVar2 = (char *)*param_3, *pcVar2 != '\0')) {
    *param_3 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  return;
}
