// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00017e54
// 地址：0x17e54
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00017e54(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;

  iVar4 = *param_1 - 4;
  if (iVar4 < 4) {
    return 0;
  }
  iVar5 = *param_1 + 8;
  puVar3 = param_1 + 6;
  do {
    uVar2 = (uint)puVar3[-4];
    iVar1 = iVar5 - (int)puVar3;
    if (uVar2 < 4) break;
    puVar3 = puVar3 + 4;
    if ((int)param_1 + iVar1 < (int)uVar2) break;
    if (uVar2 != 8) {
      return 0;
    }
  } while (3 < (int)param_1 + (iVar5 - (int)puVar3));
  iVar1 = 0;
  puVar3 = param_1 + 2;
  iVar5 = iVar4;
  do {
    uVar2 = (uint)*puVar3;
    if (uVar2 < 4) {
      return iVar1;
    }
    if (iVar5 < (int)uVar2) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    iVar6 = iVar4;
    puVar8 = param_1 + 2;
    do {
      uVar7 = (uint)*puVar8;
      if ((uVar7 < 4) || (iVar6 < (int)uVar7)) break;
      if ((puVar3 != puVar8) && (*(int *)(puVar8 + 2) == *(int *)(puVar3 + 2))) {
        return 0;
      }
      uVar7 = uVar7 + 3 & 0xfffffffc;
      iVar6 = iVar6 - uVar7;
      puVar8 = (ushort *)((int)puVar8 + uVar7);
    } while (3 < iVar6);
    uVar2 = uVar2 + 3 & 0xfffffffc;
    iVar5 = iVar5 - uVar2;
    puVar3 = (ushort *)((int)puVar3 + uVar2);
    if (iVar5 < 4) {
      return iVar1;
    }
  } while( true );
}
