// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fffffff。
// 名称：FUN_0003be42
// 地址：0x3be42
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003be42(int param_1,int param_2,int param_3,ushort param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;

  iVar5 = param_2;
  while (iVar5 < (param_3 + -1) / 2) {
    iVar1 = iVar5 + 1;
    puVar6 = (undefined4 *)(iVar5 * 8 + param_1);
    iVar5 = iVar1 * 2;
    if (*(ushort *)(param_1 + iVar1 * 0x10) < *(ushort *)(param_1 + (iVar1 * 2 + 0x1fffffff) * 8)) {
      iVar5 = iVar5 + -1;
    }
    puVar2 = (undefined4 *)(param_1 + iVar5 * 8);
    uVar3 = puVar2[1];
    *puVar6 = *puVar2;
    puVar6[1] = uVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar5 == (param_3 + -2) / 2)) {
    puVar6 = (undefined4 *)(param_1 + iVar5 * 8);
    iVar1 = param_1 + (iVar5 + 1) * 0x10;
    uVar3 = *(undefined4 *)(iVar1 + -4);
    iVar5 = (iVar5 + 1) * 2 + -1;
    *puVar6 = *(undefined4 *)(iVar1 + -8);
    puVar6[1] = uVar3;
  }
  iVar1 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
  while( true ) {
    iVar4 = iVar1 >> 1;
    puVar7 = (ushort *)(param_1 + iVar5 * 8);
    if ((iVar5 <= param_2) ||
       (puVar6 = (undefined4 *)(param_1 + iVar4 * 8), param_4 <= *(ushort *)(param_1 + iVar4 * 8)))
    break;
    uVar3 = puVar6[1];
    *(undefined4 *)puVar7 = *puVar6;
    *(undefined4 *)(puVar7 + 2) = uVar3;
    iVar1 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    iVar5 = iVar4;
  }
  *puVar7 = param_4;
  *(undefined4 *)(puVar7 + 2) = param_5;
  return;
}
