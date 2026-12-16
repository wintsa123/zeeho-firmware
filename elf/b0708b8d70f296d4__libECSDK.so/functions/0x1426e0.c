// 功能：实现 utf8ncat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8ncat
// 地址：0x1426e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8ncat(char *param_1,char *param_2,int param_3)

{
  char cVar1;

  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  cVar1 = *param_2;
  while( true ) {
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    cVar1 = *param_2;
    if ((cVar1 == '\0') || (param_3 = param_3 + -1, param_3 == 0)) break;
    param_1 = param_1 + 1;
  }
  param_1[1] = '\0';
  return;
}
