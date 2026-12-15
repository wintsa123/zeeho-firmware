// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0001cfe0、FUN_00027b68、FUN_0001d7d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027d90
// 地址：0x27d90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00027d90(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;

  if ((param_2 == (int *)0x0) ||
     (uVar8 = FUN_0001d5c0(param_1,param_2,8,0), piVar7 = (int *)uVar8, piVar7 == (int *)0x0)) {
    return (int *)0x0;
  }
  iVar4 = *param_2;
  *piVar7 = iVar4;
  if (param_3 == 0) {
    if (iVar4 < 2) {
      iVar4 = 0x14;
    }
    else {
      iVar3 = 1;
      do {
        iVar5 = iVar3;
        iVar3 = iVar5 * 2;
      } while (iVar3 < iVar4);
      iVar4 = iVar5 * 0x28;
    }
  }
  else {
    iVar4 = iVar4 * 0x14;
  }
  puVar1 = (undefined4 *)FUN_0001d5c0(param_1,(int)((ulonglong)uVar8 >> 0x20),iVar4,0);
  piVar7[1] = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0001cfe0(param_1,piVar7);
    piVar7 = (int *)0x0;
  }
  else if (0 < *param_2) {
    iVar4 = 0;
    piVar6 = (int *)param_2[1];
    do {
      iVar4 = iVar4 + 1;
      uVar2 = 0;
      if (*piVar6 != 0) {
        uVar2 = FUN_00027b68(param_1,*piVar6,param_3,0);
      }
      *puVar1 = uVar2;
      uVar2 = FUN_0001d7d8(param_1,piVar6[1]);
      puVar1[1] = uVar2;
      uVar2 = FUN_0001d7d8(param_1,piVar6[2]);
      puVar1[2] = uVar2;
      *(char *)(puVar1 + 3) = (char)piVar6[3];
      iVar3 = *param_2;
      *(byte *)((int)puVar1 + 0xd) =
           *(byte *)((int)puVar1 + 0xd) & 0xfc | *(byte *)((int)piVar6 + 0xd) & 2;
      puVar1[4] = piVar6[4];
      puVar1 = puVar1 + 5;
      piVar6 = piVar6 + 5;
    } while (iVar4 < iVar3);
  }
  return piVar7;
}
