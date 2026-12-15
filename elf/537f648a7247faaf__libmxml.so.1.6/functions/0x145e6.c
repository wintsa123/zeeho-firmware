// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、mxmlElementGetAttr，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000145e6
// 地址：0x145e6
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void FUN_000145e6(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char *__s1;
  char *__s2;

  iVar1 = strcmp(*(char **)(param_2 + 0x18),*(char **)(param_3 + 0x18));
  if ((iVar1 == 0) && (*param_1 != 0)) {
    __s1 = (char *)mxmlElementGetAttr(param_2);
    __s2 = (char *)mxmlElementGetAttr(param_3,*param_1);
    strcmp(__s1,__s2);
    return;
  }
  return;
}
