// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00041d6c、FUN_000436b4、FUN_0001f4c8，操作全局量 LAB_00043788、LAB_000437b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043748
// 地址：0x43748
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00043748(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 4);
  if (*(char *)(param_1 + 9) == '\0') {
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      return *(int *)(iVar1 + 0x2c);
    }
  }
  else {
    FUN_0001f48c();
    iVar1 = *piVar4;
    iVar3 = *(int *)(iVar1 + 0x2c);
    if (iVar3 != 0) goto LAB_00043788;
  }
  if ((param_3 < *(int *)(iVar1 + 0x68)) &&
     (iVar3 = FUN_00041d6c(iVar1,param_2,param_3), iVar3 != 0)) goto LAB_00043788;
  if ((param_3 < 0) && ((int)((uint)*(ushort *)((int)piVar4 + 0x16) << 0x1c) < 0)) {
    piVar4[0xb] = 0;
LAB_000437b4:
    iVar3 = FUN_000436b4(piVar4);
  }
  else {
    iVar3 = 0;
    if (piVar4[0xb] == 0) goto LAB_000437b4;
  }
  uVar2 = *(uint *)(*(int *)(piVar4[3] + 0x38) + 0x1c);
  piVar4[0xb] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
LAB_00043788:
  if ((*(char *)(param_1 + 9) == '\0') ||
     (iVar1 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar1, iVar1 != 0)) {
    return iVar3;
  }
  FUN_0001f4c8(param_1);
  return iVar3;
}
