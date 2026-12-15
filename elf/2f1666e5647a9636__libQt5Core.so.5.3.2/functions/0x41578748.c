// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b87aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41578748
// 地址：0x41578748
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41578748(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint auStack_90 [33];

  iVar4 = 0;
  puVar2 = auStack_90;
  do {
    iVar4 = iVar4 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0x20);
  uVar1 = *(uint *)(param_1 + 0xd0);
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 0x1f;
  }
  uVar3 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  auStack_90[(int)uVar5 >> 5] = 1 << (uVar3 & 0xff) | auStack_90[(int)uVar5 >> 5];
  iVar4 = FUN_415b87aa(uVar1 + 1,0,auStack_90,param_2 & ~((int)param_2 >> 0x1f));
  return iVar4 == 1;
}
