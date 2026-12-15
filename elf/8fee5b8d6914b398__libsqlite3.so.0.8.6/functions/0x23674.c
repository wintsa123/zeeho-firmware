// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f4c8、FUN_0001ebc0、FUN_00023594，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023674
// 地址：0x23674
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00023674(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)(param_1 + 9) == '\0') {
    if ((int)((uint)*(ushort *)((int)puVar3 + 0x16) << 0x1e) < 0) {
      return 8;
    }
  }
  else {
    FUN_0001f48c();
    if ((int)((uint)*(ushort *)((int)puVar3 + 0x16) << 0x1e) < 0) {
      if (*(char *)(param_1 + 9) == '\0') {
        return 8;
      }
      iVar2 = *(int *)(param_1 + 0xc) + -1;
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 == 0) {
        FUN_0001f4c8(param_1);
        return 8;
      }
      return 8;
    }
  }
  if ((int)param_3 < 0) {
    param_3 = puVar3[8] - puVar3[9];
  }
  if ((param_2 - 0x200 < 0xfe01) && ((param_2 - 1 & param_2) == 0)) {
    puVar3[8] = param_2;
    if (puVar3[0x14] != 0) {
      puVar3[0x14] = puVar3[0x14] + -4;
      FUN_0001ebc0();
      puVar3[0x14] = 0;
    }
  }
  uVar1 = FUN_00023594(*puVar3,puVar3 + 8,param_3);
  puVar3[9] = puVar3[8] - (param_3 & 0xffff);
  if (param_4 != 0) {
    *(ushort *)((int)puVar3 + 0x16) = *(ushort *)((int)puVar3 + 0x16) | 2;
  }
  if ((*(char *)(param_1 + 9) == '\0') ||
     (iVar2 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar2, iVar2 != 0)) {
    return uVar1;
  }
  FUN_0001f4c8(param_1);
  return uVar1;
}
