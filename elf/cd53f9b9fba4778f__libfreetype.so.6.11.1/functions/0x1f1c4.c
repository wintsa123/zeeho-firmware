// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f0f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f1c4
// 地址：0x1f1c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001f1c4(int *param_1,int *param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar2 = *param_1;
  if ((char)param_1[4] == '\0') {
    uVar4 = 0;
    if (((iVar2 != 0) &&
        (uVar4 = param_1[2] + (iVar2 + 0x1fffffff) * 8,
        (*(int *)(param_1[2] + (iVar2 + 0x1fffffff) * 8) - *param_2) + 1U < 3)) &&
       (uVar4 = (*(int *)(uVar4 + 4) - param_2[1]) + 1, uVar4 < 3)) {
      return 0;
    }
    iVar5 = FUN_0001f0f0(param_1,1,uVar4,0,param_4);
    if (iVar5 == 0) {
      iVar1 = *param_1;
      iVar6 = param_1[3];
      iVar2 = param_2[1];
      piVar3 = (int *)(param_1[2] + iVar1 * 8);
      *piVar3 = *param_2;
      piVar3[1] = iVar2;
      *(undefined1 *)(iVar6 + iVar1) = 1;
      *param_1 = *param_1 + 1;
    }
  }
  else {
    iVar1 = param_2[1];
    iVar5 = 0;
    piVar3 = (int *)(param_1[2] + (iVar2 + 0x1fffffff) * 8);
    *piVar3 = *param_2;
    piVar3[1] = iVar1;
  }
  *(undefined1 *)(param_1 + 4) = param_3;
  return iVar5;
}
