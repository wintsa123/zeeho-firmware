// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d198、FUN_00020710，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d25c
// 地址：0x3d25c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003d25c(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,char param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (*(byte *)((int)param_1 + 0x19) != 0) {
    uVar3 = 0;
    piVar1 = param_1 + 0x26;
    do {
      uVar3 = uVar3 + 1;
      if ((*piVar1 == param_4) && ((short)piVar1[1] == param_3)) {
        iVar2 = param_1[0x11];
        iVar4 = piVar1[3];
        param_1[0x11] = iVar2 + 1;
        piVar1[4] = iVar2;
        uVar3 = (uint)*(byte *)((int)param_1 + 0x19);
        if (uVar3 == 0) {
          return iVar4;
        }
        iVar2 = 0;
        piVar1 = param_1 + 0x26;
        do {
          iVar2 = iVar2 + 1;
          if (iVar4 == piVar1[3]) {
            *(undefined1 *)((int)piVar1 + 6) = 0;
            uVar3 = (uint)*(byte *)((int)param_1 + 0x19);
          }
          piVar1 = piVar1 + 5;
        } while (iVar2 < (int)uVar3);
        return iVar4;
      }
      piVar1 = piVar1 + 5;
    } while (uVar3 != *(byte *)((int)param_1 + 0x19));
  }
  iVar2 = param_1[2];
  FUN_0003d198(iVar2,param_2,param_4,param_3,param_5);
  if (param_6 == '\0') {
    if (-1 < (int)((uint)*(ushort *)(*param_1 + 0x40) << 0x1e)) {
      FUN_00020710(param_1,param_4,param_3,param_5);
    }
  }
  else if (0 < *(int *)(iVar2 + 0x88)) {
    *(char *)(*(int *)(iVar2 + 0x88) * 0x14 + *(int *)(iVar2 + 0x58) + -0x11) = param_6;
    return param_5;
  }
  return param_5;
}
