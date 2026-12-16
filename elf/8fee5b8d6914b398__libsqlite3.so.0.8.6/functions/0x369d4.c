// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4、large、FUN_000200bc，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000369d4
// 地址：0x369d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000369d4(int *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined1 local_20;
  int *local_1c;

  if (param_2 == 0) {
    return 0;
  }
  local_34 = (int *)*param_1;
  iVar4 = *(int *)(param_2 + 0x18) + local_34[0x68];
  if (*(int *)(*local_34 + 0x6c) < iVar4) {
    FUN_000355e4(local_34,"Expression tree is too large (maximum depth %d)");
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 7);
  local_34[0x68] = iVar4;
  *(ushort *)(param_1 + 7) = uVar1 & 0xefef;
  local_2c = 0x36e51;
  uStack_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = 0x364a9;
  local_1c = param_1;
  FUN_000200bc(&local_34);
  iVar4 = param_1[6];
  *(int *)(*param_1 + 0x1a0) = *(int *)(*param_1 + 0x1a0) - *(int *)(param_2 + 0x18);
  if ((iVar4 < 1) && (local_34[9] < 1)) {
    uVar3 = *(uint *)(param_2 + 4);
  }
  else {
    uVar3 = *(uint *)(param_2 + 4) | 8;
    *(uint *)(param_2 + 4) = uVar3;
  }
  uVar2 = *(ushort *)(param_1 + 7);
  if ((int)((uint)uVar2 << 0x1b) < 0) {
    uVar3 = uVar3 | 2;
    *(uint *)(param_2 + 4) = uVar3;
  }
  *(ushort *)(param_1 + 7) = uVar2 | uVar1 & 0x1010;
  return (uVar3 & 0xf) >> 3;
}
