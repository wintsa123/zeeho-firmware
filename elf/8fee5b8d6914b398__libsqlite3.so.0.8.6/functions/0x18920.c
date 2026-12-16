// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017998，操作全局量 LAB_000189a2、DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018920
// 地址：0x18920
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00018920(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_24 [4];

  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 < 1) {
    return 0;
  }
  uVar6 = 0;
  do {
    while( true ) {
      if ((int)uVar6 < 2) {
        uVar4 = uVar6 ^ 1;
      }
      else {
        uVar4 = uVar6;
      }
      if (param_3 != (byte *)0x0) break;
      iVar1 = *(int *)(param_1 + 0x10) + uVar4 * 0x10;
LAB_000189a2:
      iVar7 = FUN_00017998(*(int *)(iVar1 + 0xc) + 8,param_2,auStack_24);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0)) {
        return *(int *)(iVar7 + 8);
      }
      iVar7 = *(int *)(param_1 + 0x14);
      uVar6 = uVar6 + 1;
      if (iVar7 <= (int)uVar6) {
        return 0;
      }
    }
    uVar5 = (uint)*param_3;
    iVar1 = *(int *)(param_1 + 0x10) + uVar4 * 0x10;
    pbVar3 = *(byte **)(*(int *)(param_1 + 0x10) + uVar4 * 0x10);
    if ((&DAT_000842d0)[*pbVar3] == (&DAT_000842d0)[uVar5]) {
      pbVar2 = param_3;
      do {
        if (uVar5 == 0) goto LAB_000189a2;
        pbVar2 = pbVar2 + 1;
        uVar5 = (uint)*pbVar2;
        pbVar3 = pbVar3 + 1;
      } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar3]);
    }
    uVar6 = uVar6 + 1;
    if (iVar7 <= (int)uVar6) {
      return 0;
    }
  } while( true );
}
