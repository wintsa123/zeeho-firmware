// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、mxmlElementGetAttr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000145b8
// 地址：0x145b8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int FUN_000145b8(undefined4 *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *__s2;

  if ((param_2 == (char *)0x0) || (iVar1 = strcmp(param_2,*(char **)(param_4 + 0x18)), iVar1 == 0))
  {
    if (param_3 != (char *)0x0) {
      __s2 = (char *)mxmlElementGetAttr(param_4,*param_1);
      iVar1 = strcmp(param_3,__s2);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
