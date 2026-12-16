// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000804d8、DAT_000805b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080420
// 地址：0x80420
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00080420(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;

  psVar4 = &DAT_000804d8;
  iVar7 = 0x70;
  if (param_2 != 7) {
    psVar4 = &DAT_000805b8;
    iVar7 = 0xf0;
    if (param_2 != 8) {
      iVar5 = 1;
      iVar7 = 1 << (param_2 & 0xff);
      if (iVar7 + -1 == 0 || iVar7 < 1) {
        return;
      }
      uVar8 = 0;
      iVar10 = param_1;
      do {
        iVar2 = iVar7;
        do {
          iVar2 = iVar2 >> 1;
        } while ((int)((iVar7 + -1) - uVar8) < iVar2);
        uVar8 = (iVar2 - 1U & uVar8) + iVar2;
        if (iVar5 < (int)uVar8) {
          uVar3 = *(undefined4 *)(param_1 + uVar8 * 4);
          *(undefined4 *)(param_1 + uVar8 * 4) = *(undefined4 *)(iVar10 + 4);
          *(undefined4 *)(iVar10 + 4) = uVar3;
        }
        iVar5 = iVar5 + 1;
        iVar10 = iVar10 + 4;
      } while (iVar5 != iVar7);
      return;
    }
  }
  psVar9 = psVar4 + iVar7;
  do {
    psVar6 = psVar4 + 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 2;
    uVar3 = *(undefined4 *)(param_1 + *psVar6);
    *(undefined4 *)(param_1 + *psVar6) = *(undefined4 *)(param_1 + sVar1);
    *(undefined4 *)(param_1 + sVar1) = uVar3;
  } while (psVar4 != psVar9);
  return;
}
