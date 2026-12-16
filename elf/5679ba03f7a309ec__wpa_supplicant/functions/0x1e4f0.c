// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e4d8、FUN_000252ba、FUN_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e4f0
// 地址：0x1e4f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001e4f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;

  puVar5 = *(uint **)(param_1 + 0x80);
  if (puVar5 == (uint *)0x0) {
    iVar3 = FUN_0001e4d8();
    *(int *)(param_1 + 0x80) = iVar3;
    iVar3 = -(uint)(iVar3 == 0);
  }
  else {
    if (1 < *puVar5) {
      puVar1 = (undefined4 *)FUN_000252ba(0x50);
      if (puVar1 == (undefined4 *)0x0) {
        return -1;
      }
      puVar1[10] = puVar1 + 10;
      puVar1[0xb] = puVar1 + 10;
      if (puVar5[1] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[1] = uVar2;
      }
      if (puVar5[2] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[2] = uVar2;
      }
      if (puVar5[3] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[3] = uVar2;
      }
      if (puVar5[4] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[4] = uVar2;
      }
      if (puVar5[5] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[5] = uVar2;
      }
      if (puVar5[6] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[6] = uVar2;
      }
      if (puVar5[7] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[7] = uVar2;
      }
      if (puVar5[8] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[8] = uVar2;
      }
      if (puVar5[9] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[9] = uVar2;
      }
      if (puVar5[0xc] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0xc] = uVar2;
      }
      if (puVar5[0xd] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0xd] = uVar2;
      }
      if (puVar5[0xe] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0xe] = uVar2;
      }
      if (puVar5[0xf] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0xf] = uVar2;
      }
      if (puVar5[0x10] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0x10] = uVar2;
      }
      if (puVar5[0x11] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0x11] = uVar2;
      }
      if (puVar5[0x12] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0x12] = uVar2;
      }
      if (puVar5[0x13] != 0) {
        uVar2 = FUN_00020fc0();
        puVar1[0x13] = uVar2;
      }
      piVar4 = *(int **)(param_1 + 0x80);
      *puVar1 = 1;
      *piVar4 = *piVar4 + -1;
      *(undefined4 **)(param_1 + 0x80) = puVar1;
    }
    iVar3 = 0;
  }
  return iVar3;
}
