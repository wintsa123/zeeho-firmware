// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c814、FUN_00026158、FUN_00026218，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026360
// 地址：0x26360
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026360(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;

  local_38 = *(undefined4 *)(param_1 + 8);
  uStack_34 = *(undefined4 *)(param_1 + 0xc);
  local_30 = *(int *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0x14);
  local_28 = *(undefined4 *)(param_1 + 0x28);
  uStack_24 = *(undefined4 *)(param_1 + 0x2c);
  local_20 = *(int *)(param_1 + 0x30);
  uStack_1c = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_0001c814(param_1 + 0x18);
  for (piVar3 = (int *)local_20; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (piVar3[2] != 0) {
      FUN_00026158(0);
    }
  }
  FUN_0001c814(&local_28);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  for (piVar3 = (int *)local_30; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = piVar3[2];
    if ((iVar2 != 0) &&
       (sVar1 = *(short *)(iVar2 + 0x24) + -1, *(short *)(iVar2 + 0x24) = sVar1, sVar1 == 0)) {
      FUN_00026218(0,iVar2);
    }
  }
  FUN_0001c814(&local_38);
  FUN_0001c814(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if ((int)((uint)*(ushort *)(param_1 + 0x4e) << 0x1f) < 0) {
    *(ushort *)(param_1 + 0x4e) = *(ushort *)(param_1 + 0x4e) & 0xfffe;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}
