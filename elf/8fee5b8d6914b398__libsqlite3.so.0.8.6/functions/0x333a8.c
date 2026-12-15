// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e318、memcmp、FUN_00024064、FUN_00032d88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000333a8
// 地址：0x333a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000333a8(int param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5,
                undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  undefined4 uVar8;
  size_t local_30;
  size_t local_2c [2];

  bVar2 = *param_3;
  bVar1 = *param_5;
  uVar5 = (uint)param_3[1];
  if ((int)((uint)param_3[1] << 0x18) < 0) {
    FUN_0001e318(param_3 + 1,&local_30);
    uVar5 = local_30;
  }
  local_30 = (int)(uVar5 - 0xd) / 2;
  uVar5 = (uint)param_5[1];
  if ((int)((uint)param_5[1] << 0x18) < 0) {
    FUN_0001e318(param_5 + 1,local_2c);
    uVar5 = local_2c[0];
  }
  sVar3 = local_30;
  sVar7 = (int)(uVar5 - 0xd) / 2;
  __n = sVar7;
  if ((int)local_30 <= (int)sVar7) {
    __n = local_30;
  }
  local_2c[0] = sVar7;
  iVar4 = memcmp(param_3 + bVar2,param_5 + bVar1,__n);
  if ((iVar4 == 0) && (iVar4 = sVar3 - sVar7, iVar4 == 0)) {
    iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x1c);
    if (1 < *(ushort *)(iVar6 + 6)) {
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      if (*param_2 == 0) {
        FUN_00024064(iVar6 + 4,iVar6 + 0xc,param_6,param_5,uVar8);
        *param_2 = 1;
      }
      iVar4 = FUN_00032d88(param_4,param_3,uVar8,1);
      return iVar4;
    }
  }
  else if (**(char **)(*(int *)(*(int *)(param_1 + 8) + 0x1c) + 0x10) != '\0') {
    return -iVar4;
  }
  return iVar4;
}
