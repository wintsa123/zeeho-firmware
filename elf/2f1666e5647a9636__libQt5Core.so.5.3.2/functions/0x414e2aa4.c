// 功能：实现 qstrdup：处理相关业务逻辑；调用 strlen、operator_new__、strcpy，根据条件分支处理，返回处理结果。
// 名称：qstrdup
// 地址：0x414e2aa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrdup(char const*) */

char * qstrdup(char *param_1)

{
  size_t sVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  sVar1 = strlen(param_1);
  pcVar2 = operator_new__(sVar1 + 1);
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar2 = strcpy(pcVar2,param_1);
  return pcVar2;
}
