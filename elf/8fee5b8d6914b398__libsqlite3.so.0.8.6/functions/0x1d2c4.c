// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d2c4
// 地址：0x1d2c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d2c4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_60;
  int local_5c;
  undefined4 *puStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40 [2];
  undefined2 local_38;
  undefined2 uStack_36;
  undefined4 auStack_34 [5];
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((param_2 == 0) || (*(code **)(param_2 + 0x10) == (code *)0x0)) {
    return 0;
  }
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_34[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = param_1[8];
  local_40[0] = 0;
  local_54 = 0;
  _local_38 = CONCAT22((short)((uint)local_4c >> 0x10),1);
  local_48 = 0;
  auStack_34[1] = 0;
  auStack_34[3] = 0;
  local_60 = local_40;
  local_5c = param_2;
  puStack_58 = param_1;
  uStack_44 = uStack_50;
  local_40[1] = uStack_50;
  auStack_34[2] = uStack_50;
  auStack_34[4] = uStack_50;
  uStack_1c = uStack_50;
  (**(code **)(param_2 + 0x10))(&local_60);
  if (0 < (int)param_1[6]) {
    FUN_0001cfe0(param_1[8],param_1[5]);
  }
  puVar1 = local_40;
  do {
    puVar6 = puVar1;
    puVar5 = param_1;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    param_1 = puVar5 + 4;
    puVar1 = puVar6 + 4;
  } while (puVar6 + 4 != &local_20);
  uVar2 = puVar6[5];
  puVar5[4] = puVar6[4];
  puVar5[5] = uVar2;
  return local_4c;
}
