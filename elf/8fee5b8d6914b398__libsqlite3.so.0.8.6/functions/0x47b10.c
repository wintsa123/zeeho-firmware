// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ba58、FUN_00047acc、FUN_000463e0、FUN_00026f04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047b10
// 地址：0x47b10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047b10(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined2 *)(param_5 + 8) = 1;
  if (*(int *)(param_5 + 0x18) < param_3 + 2) {
    iVar1 = FUN_0002ba58(param_5,param_3 + 2);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *(undefined4 *)(param_5 + 0x10);
  }
  else {
    uVar2 = *(undefined4 *)(param_5 + 0x14);
    *(undefined4 *)(param_5 + 0x10) = uVar2;
  }
  if (param_4 == 0) {
    iVar1 = FUN_00047acc(param_1,param_2,param_3,uVar2);
  }
  else {
    iVar1 = FUN_000463e0(param_1,param_2,param_3,uVar2,0);
  }
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_5 + 0x10) + param_3) = 0;
    *(undefined1 *)(*(int *)(param_5 + 0x10) + param_3 + 1) = 0;
    *(int *)(param_5 + 0xc) = param_3;
    *(undefined2 *)(param_5 + 8) = 0x210;
  }
  else if (((*(ushort *)(param_5 + 8) & 0x2460) != 0) || (*(int *)(param_5 + 0x18) != 0)) {
    FUN_00026f04(param_5);
    return iVar1;
  }
  return iVar1;
}
