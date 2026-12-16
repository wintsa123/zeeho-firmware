// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bdc0
// 地址：0x3bdc0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003bdc0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  if (*(int *)(param_1 + 0x1c) == -1) {
    *(undefined1 *)(param_1 + 0x18) = 0;
    return;
  }
  uVar3 = *(int *)(param_1 + 0x1c) + 1;
  uVar7 = *(uint *)(param_1 + 0x24);
  if (uVar7 < *(uint *)(param_1 + 0x28)) {
    puVar6 = (uint *)(*(int *)(param_1 + 0x10) + uVar7 * 0xc + 0x10);
    do {
      uVar1 = *puVar6;
      uVar5 = puVar6[1];
      uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      uVar4 = puVar6[2];
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      if (uVar3 <= uVar5) {
        iVar2 = (uVar3 - uVar1) + uVar4;
        while( true ) {
          if (iVar2 != 0) {
            *(uint *)(param_1 + 0x24) = uVar7;
            *(uint *)(param_1 + 0x1c) = uVar3;
            *(int *)(param_1 + 0x20) = iVar2;
            return;
          }
          uVar3 = uVar3 + 1;
          if (uVar5 < uVar3) break;
          iVar2 = (uVar4 + uVar3) - uVar1;
        }
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 3;
    } while (*(uint *)(param_1 + 0x28) != uVar7);
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}
