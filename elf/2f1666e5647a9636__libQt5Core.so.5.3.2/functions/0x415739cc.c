// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573610，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415739cc
// 地址：0x415739cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415739cc(int *param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;

  FUN_41573610();
  iVar7 = *param_1;
  iVar8 = 0;
  psVar5 = (short *)(*(int *)(iVar7 + 0xc) + iVar7);
  bVar2 = true;
  bVar4 = true;
  while( true ) {
    while( true ) {
      bVar3 = bVar2;
      if (psVar5 == (short *)(iVar7 + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 4) * 2)) {
        return 1 < iVar8 - 1U;
      }
      psVar6 = psVar5 + 1;
      sVar1 = *psVar5;
      psVar5 = psVar6;
      if (sVar1 == 0x2f) break;
      bVar2 = bVar3;
      if (bVar4) {
        bVar2 = bVar4;
        if (sVar1 == 0x2e) {
          iVar8 = iVar8 + 1;
          if (iVar8 < 3) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
        }
        else {
          iVar8 = 0;
          bVar4 = false;
        }
      }
    }
    if (iVar8 - 1U < 2) break;
    if (!bVar3) {
      return false;
    }
    iVar8 = 0;
    bVar2 = false;
    bVar4 = bVar3;
  }
  return false;
}
