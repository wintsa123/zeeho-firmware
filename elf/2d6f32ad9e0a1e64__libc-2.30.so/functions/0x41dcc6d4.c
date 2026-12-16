// 功能：实现 argz_stringify：处理相关业务逻辑；调用 strnlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：argz_stringify
// 地址：0x41dcc6d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argz_stringify(char *param_1,size_t param_2,char param_3)

{
  size_t sVar1;
  uint uVar2;
  char *pcVar3;

  if (param_2 == 0) {
    return;
  }
  while( true ) {
    sVar1 = strnlen(param_1,param_2);
    uVar2 = param_2 - sVar1;
    pcVar3 = param_1 + sVar1;
    param_2 = uVar2 - 1;
    if (uVar2 < 2) break;
    param_1 = pcVar3 + 1;
    *pcVar3 = param_3;
  }
  return;
}
