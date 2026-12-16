// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002542e
// 地址：0x2542e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002542e(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  puVar3 = (undefined4 *)(param_2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_2 + 0x7c));
  iVar7 = param_1[1];
  if (iVar7 != 0) {
    iVar8 = *param_1;
    iVar1 = 0;
    while (iVar8 != iVar1) {
      iVar4 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      uVar5 = *(uint *)(iVar7 + iVar4);
      uVar2 = uVar5;
      if ((int)uVar5 < 0) {
        uVar2 = uVar5 + 0x1f;
      }
      uVar6 = uVar5 & 0x1f;
      if (-1 < (int)-uVar5) {
        uVar6 = -(-uVar5 & 0x1f);
      }
      *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) =
           1 << (uVar6 & 0xff) | *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
    }
  }
  return;
}
