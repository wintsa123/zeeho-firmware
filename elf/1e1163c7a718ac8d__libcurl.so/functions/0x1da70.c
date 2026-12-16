// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d9e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001da70
// 地址：0x1da70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0001da70(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c [2];

  uVar4 = *(byte *)(param_1 + 0x14) & 1;
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 8);
    if ((param_3 == 4) || (param_3 == 5)) {
      FUN_0001d9e4(&local_38,iVar3,param_2,param_3);
      *param_5 = local_38;
      param_5[1] = uStack_34;
      return uVar4;
    }
    if (param_3 == 2) {
      iVar6 = -1;
      piVar1 = (int *)(iVar3 + 0x10);
      do {
        piVar5 = piVar1 + 1;
        if ((((*piVar1 != 0) && (piVar1 = *(int **)(*piVar1 + 0x10), piVar1 != (int *)0x0)) &&
            (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,2,local_2c,uVar4), iVar2 == 0)) &&
           ((-1 < local_2c[0] && (local_2c[0] < iVar6 || iVar6 == -1)))) {
          iVar6 = local_2c[0];
        }
        piVar1 = piVar5;
      } while (piVar5 != (int *)(iVar3 + 0x18));
      *param_4 = iVar6;
      return 0;
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  uVar4 = 0x30;
  if (piVar1 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,param_3,param_4,param_5);
  }
  return uVar4;
}
