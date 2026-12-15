// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024bcc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024c4c
// 地址：0x24c4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024c4c(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  cVar1 = *param_3;
  while (cVar1 == '\x1c') {
    iVar2 = FUN_00024c4c(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x1c,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    param_3 = *(char **)(param_3 + 0x10);
    cVar1 = *param_3;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (0 < iVar2) {
    iVar5 = 0;
    piVar4 = *(int **)(param_2 + 0x14);
    do {
      iVar6 = *piVar4;
      iVar5 = iVar5 + 1;
      iVar3 = FUN_00024bcc(iVar6,param_3,param_1);
      if ((iVar3 != 0) &&
         ((-1 < *(int *)(iVar6 + 4) << 0x1f || (*(short *)(iVar6 + 0x24) == param_1)))) {
        return 1;
      }
      piVar4 = piVar4 + 0xc;
    } while (iVar5 != iVar2);
  }
  return 0;
}
