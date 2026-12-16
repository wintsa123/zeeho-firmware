// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ca74、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002cb24
// 地址：0x2cb24
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002cb24(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 4);
  if ((uVar5 == param_3) && (iVar1 = FUN_0002ca74(param_2,*(undefined4 *)(param_1 + 8)), iVar1 == 0)
     ) {
    return 0;
  }
  sVar2 = strlen(param_2);
  if (((2 < uVar5) && (pcVar3 = *(char **)(param_1 + 8), *pcVar3 == '*')) && (pcVar3[1] == '.')) {
    for (sVar4 = 0; sVar2 != sVar4; sVar4 = sVar4 + 1) {
      if (*param_2 == '.') {
        if (sVar4 == 0) {
          return -1;
        }
        if (sVar2 - sVar4 == uVar5 - 1) {
          iVar1 = FUN_0002ca74(pcVar3 + 1);
          return -(uint)(iVar1 != 0);
        }
        return -1;
      }
      param_2 = param_2 + 1;
    }
  }
  return -1;
}
