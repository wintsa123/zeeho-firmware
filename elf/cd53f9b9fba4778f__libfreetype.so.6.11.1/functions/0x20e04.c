// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00020e54、LAB_00020e40，根据条件分支处理，读写参数对象字段，使用常量 0x2b8、0x29c。
// 名称：FUN_00020e04
// 地址：0x20e04
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00020e04(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(param_1 + 0x2b8);
  if (uVar5 <= param_2) {
    iVar1 = 0;
    uVar3 = 0;
    goto LAB_00020e54;
  }
  if (*(short *)(param_1 + 0xd2) == 0) {
    iVar1 = *(int *)(param_1 + 700);
    iVar6 = iVar1 + param_2 * 2;
    uVar3 = (uint)CONCAT11(*(undefined1 *)(iVar1 + param_2 * 2),*(undefined1 *)(iVar6 + 1));
    uVar4 = uVar3;
    if (iVar6 + 4U <= iVar1 + uVar5 * 2) {
      uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3));
    }
    uVar3 = uVar3 << 1;
    uVar4 = uVar4 << 1;
LAB_00020e40:
    uVar5 = *(uint *)(param_1 + 0x29c);
    if (uVar5 < uVar3) {
LAB_00020e48:
      *param_3 = 0;
      return 0;
    }
  }
  else {
    puVar2 = (uint *)(*(int *)(param_1 + 700) + param_2 * 4);
    uVar3 = *puVar2;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar4 = uVar3;
    if ((uint *)(*(int *)(param_1 + 700) + uVar5 * 4) < puVar2 + 2) goto LAB_00020e40;
    uVar4 = puVar2[1];
    uVar5 = *(uint *)(param_1 + 0x29c);
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    if (uVar5 < uVar3) goto LAB_00020e48;
  }
  if (uVar5 <= uVar4) {
    uVar4 = uVar5;
  }
  if (uVar4 < uVar3) {
    *param_3 = uVar5 - uVar3;
    return uVar3;
  }
  iVar1 = uVar4 - uVar3;
LAB_00020e54:
  *param_3 = iVar1;
  return uVar3;
}
