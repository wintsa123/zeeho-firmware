// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8454
// 地址：0xc8454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c8454(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 1) {
      iVar2 = 0;
      for (iVar3 = param_1[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
        if ((*(char **)(iVar3 + 8) != (char *)0x0) &&
           (iVar1 = strcmp(*(char **)(iVar3 + 8),param_2), iVar1 == 0)) {
          iVar2 = iVar3;
        }
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
