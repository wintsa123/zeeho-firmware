// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f7a、FUN_000250fc、FUN_000b12d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007328e
// 地址：0x7328e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007328e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_38 [8];
  undefined4 local_30 [4];
  undefined4 auStack_20 [4];

  FUN_00024f7a(auStack_38);
  iVar1 = FUN_000250fc(param_1,0x10);
  if (-1 < iVar1) {
    puVar4 = local_30;
    iVar1 = FUN_000b12d4(param_1,0x10,auStack_38,8,puVar4);
    if (-1 < iVar1) {
      puVar5 = param_1;
      do {
        uVar2 = *puVar4;
        uVar3 = puVar4[1];
        puVar4 = puVar4 + 2;
        *puVar5 = uVar2;
        puVar5[1] = uVar3;
        puVar5 = puVar5 + 2;
      } while (puVar4 != auStack_20);
      *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xf | 0x40;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x3f | 0x80;
      return 0;
    }
  }
  return 0xffffffff;
}
