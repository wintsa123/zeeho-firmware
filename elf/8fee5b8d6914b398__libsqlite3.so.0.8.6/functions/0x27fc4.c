// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0001d7d8、FUN_00027d90、FUN_00027e74、FUN_00027b68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027fc4
// 地址：0x27fc4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00027fc4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  if ((param_2 == (int *)0x0) || (piVar1 = (int *)FUN_0001d5c0(), piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar3 = *param_2;
    *piVar1 = iVar3;
    iVar2 = *param_2;
    piVar1[1] = iVar3;
    if (0 < iVar2) {
      iVar3 = 0;
      piVar5 = piVar1;
      piVar6 = param_2;
      do {
        iVar4 = piVar6[2];
        piVar5[2] = iVar4;
        iVar2 = FUN_0001d7d8(param_1,piVar6[3],iVar2,iVar4,param_4);
        piVar5[3] = iVar2;
        iVar2 = FUN_0001d7d8(param_1,piVar6[4]);
        piVar5[4] = iVar2;
        iVar2 = FUN_0001d7d8(param_1,piVar6[5]);
        piVar5[5] = iVar2;
        piVar5[0xb] = piVar6[0xb];
        piVar5[0xd] = piVar6[0xd];
        piVar5[8] = piVar6[8];
        piVar5[9] = piVar6[9];
        if ((int)((uint)*(byte *)((int)piVar1 + iVar3 * 0x48 + 0x2d) << 0x1e) < 0) {
          iVar2 = FUN_0001d7d8(param_1,piVar6[0x12]);
          piVar5[0x12] = iVar2;
        }
        iVar2 = iVar3 * 0x48;
        iVar3 = iVar3 + 1;
        piVar5[0x13] = piVar6[0x13];
        if ((int)((uint)*(byte *)((int)piVar1 + iVar2 + 0x2d) << 0x1d) < 0) {
          iVar2 = FUN_00027d90(param_1,piVar6[0x12],param_3);
          piVar5[0x12] = iVar2;
        }
        iVar2 = piVar6[6];
        piVar5[6] = iVar2;
        if (iVar2 != 0) {
          *(short *)(iVar2 + 0x24) = *(short *)(iVar2 + 0x24) + 1;
        }
        iVar2 = FUN_00027e74(param_1,piVar6[7],param_3);
        piVar5[7] = iVar2;
        iVar2 = 0;
        if (piVar6[0xe] != 0) {
          iVar2 = FUN_00027b68(param_1,piVar6[0xe],param_3,0);
        }
        piVar5[0xe] = iVar2;
        iVar2 = FUN_0001da24(param_1,piVar6[0xf]);
        piVar5[0xf] = iVar2;
        iVar2 = piVar6[0x10];
        iVar4 = piVar6[0x11];
        piVar5[0x10] = iVar2;
        piVar5[0x11] = iVar4;
        piVar5 = piVar5 + 0x12;
        piVar6 = piVar6 + 0x12;
      } while (iVar3 < *param_2);
    }
  }
  return piVar1;
}
