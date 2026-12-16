// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41d9304c
// 地址：0x41d9304c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d9304c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  char *__s2;

  __s1 = (char *)(param_1 + 7);
  if (param_1[4] == 0) {
    __s1 = (char *)param_1[7];
  }
  __s2 = (char *)(param_2 + 7);
  if (param_2[4] == 0) {
    __s2 = (char *)param_2[7];
  }
  iVar1 = strcmp(__s1,__s2);
  if (((iVar1 == 0) && (iVar1 = strcmp((char *)*param_1,(char *)*param_2), iVar1 == 0)) &&
     (iVar1 = strcmp((char *)param_1[2],(char *)param_2[2]), iVar1 == 0)) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}
