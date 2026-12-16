// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、FUN_0002cfcc、FUN_0002ce20、FUN_00038ac0、FUN_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038bf8
// 地址：0x38bf8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00038bf8(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,
                char *param_6,int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int *local_2c;

  if (param_2[0x10] == 0) {
    local_30 = 0xfff0bdc0;
  }
  else {
    local_30 = FUN_00020c88(*param_1);
  }
  iVar6 = param_1[2];
  if (iVar6 == 0) {
    iVar6 = FUN_0002cfcc(param_1);
  }
  if (param_5 < 0) {
    param_5 = param_1[10];
  }
  iVar4 = param_5 + 1;
  if (param_7 != (int *)0x0) {
    *param_7 = param_5;
  }
  if (((int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1a) < 0) ||
     ((param_6 != (char *)0x0 && (*param_6 == '\0')))) {
    FUN_0002ce20(param_1,local_30,param_2[7],param_3 == 0x69,*param_2);
  }
  else {
    FUN_00038ac0(param_1,param_5,local_30,param_2,param_3);
  }
  if (param_8 != (int *)0x0) {
    *param_8 = iVar4;
  }
  iVar3 = param_2[2];
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = 1;
    iVar5 = iVar4;
    local_2c = param_4;
    do {
      iVar2 = iVar1;
      iVar4 = iVar5 + 1;
      if (((*(byte *)(iVar3 + 0x37) & 3) == 2) &&
         ((int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1a) < 0)) {
        if (param_7 == (int *)0x0) {
          local_2c = param_7;
        }
        else {
          *param_7 = iVar5;
          local_2c = (int *)0x0;
        }
      }
      if ((param_6 == (char *)0x0) || (param_6[iVar2] != '\0')) {
        FUN_0002cf84(iVar6,param_3,iVar5,*(undefined4 *)(iVar3 + 0x2c),local_30);
        FUN_00038aa4(param_1,iVar3);
        if (0 < *(int *)(iVar6 + 0x88)) {
          *(char *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = (char)local_2c
          ;
        }
      }
      iVar3 = *(int *)(iVar3 + 0x14);
      iVar1 = iVar2 + 1;
      iVar5 = iVar4;
    } while (iVar3 != 0);
  }
  if ((int)param_1[10] < iVar4) {
    param_1[10] = iVar4;
  }
  return iVar2;
}
