// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f38、FUN_0001cfe0、FUN_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026fa0
// 地址：0x26fa0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026fa0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = (uint)*(ushort *)(param_1 + 0x23);
  iVar1 = param_1[0x19];
  uVar4 = *param_1;
  if (iVar1 != 0 && uVar2 != 0) {
    FUN_00026f38(iVar1,uVar2 << 1,param_3,uVar2,param_4);
    iVar1 = param_1[0x19];
  }
  iVar3 = param_2 * 2;
  FUN_0001cfe0(uVar4,iVar1);
  *(short *)(param_1 + 0x23) = (short)param_2;
  iVar1 = FUN_0001d5c0(uVar4,extraout_r1,param_2 * 0x50,0);
  param_1[0x19] = iVar1;
  if ((iVar1 != 0) && (uVar4 = *param_1, 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar1 + 0x20) = uVar4;
      *(undefined2 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar1 = iVar1 + 0x28;
    } while (iVar3 != 0);
  }
  return;
}
