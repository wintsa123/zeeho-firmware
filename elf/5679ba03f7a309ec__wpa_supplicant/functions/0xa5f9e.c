// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4cc、0x4d0、0x4d4，返回处理结果。
// 名称：FUN_000a5f9e
// 地址：0xa5f9e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000a5f9e(int param_1,undefined1 *param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;

  if (*(int *)(*(int *)(param_1 + 8) + 0x4cc) != 0) {
    *param_2 = 0xdd;
    if (*(int *)(*(int *)(param_1 + 8) + 0x4d0) < 2) {
      uVar4 = 5;
    }
    else {
      uVar4 = 7;
    }
    param_2[1] = uVar4;
    param_2[2] = 0x50;
    param_2[3] = 0x6f;
    param_2[4] = 0x9a;
    param_2[5] = 0x10;
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x4d0);
    bVar5 = ((char)iVar7 + -1) * '\x10';
    if (1 < iVar7) {
      bVar5 = bVar5 | 4;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x4d4) != 0) {
      bVar5 = bVar5 | 1;
    }
    param_2[6] = bVar5;
    uVar6 = *(uint *)(param_1 + 8);
    uVar2 = *(uint *)(uVar6 + 0x4d0);
    if ((int)uVar2 < 2) {
      param_2 = param_2 + 7;
      uVar3 = uVar2;
    }
    else {
      puVar1 = (ushort *)(uVar6 + 0x4d8);
      uVar6 = (uint)*puVar1;
      uVar3 = (uint)(*puVar1 >> 8);
    }
    if (1 < (int)uVar2) {
      param_2[7] = (char)uVar6;
      param_2[8] = (char)uVar3;
      param_2 = param_2 + 9;
    }
  }
  return param_2;
}
