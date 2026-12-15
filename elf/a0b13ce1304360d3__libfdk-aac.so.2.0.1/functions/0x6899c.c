// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e38c、FUN_0009e2fc、FUN_000a9344，操作全局量 LAB_00068a9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006899c
// 地址：0x6899c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0006899c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
            int param_7,int param_8)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  if (0 < param_8) {
    iVar6 = 0x38;
    piVar8 = (int *)(param_7 + -4);
    piVar3 = param_6;
    do {
      while( true ) {
        piVar7 = piVar3 + 1;
        iVar9 = *piVar3;
        piVar8 = piVar8 + 1;
        iVar10 = *piVar8;
        if (*(int *)(param_1 + 0xcc) == 0) {
          FUN_0009e38c(*(int *)(param_1 + 0x420) + iVar6,param_4,0,*(undefined4 *)(param_1 + 0xd4),
                       iVar9,iVar10,0xf);
          iVar9 = *(int *)(param_1 + 0x420);
          bVar1 = *(byte *)(iVar9 + 0x2e);
        }
        else {
          FUN_0009e38c(*(int *)(param_1 + 0x420) + iVar6,param_4 + 6,0,3,iVar9,iVar10,0xf);
          FUN_0009e38c(*(int *)(param_1 + 0x420) + iVar6,param_4,3,*(undefined4 *)(param_1 + 0xd4),
                       iVar9,iVar10,0xf);
          iVar9 = *(int *)(param_1 + 0x420);
          bVar1 = *(byte *)(iVar9 + 0x2e);
        }
        if (bVar1 - 1 == param_4) {
          FUN_0009e2fc(iVar9 + iVar6,0);
        }
        if ((param_5 == 0) && (iVar9 = *(int *)(param_1 + 0xd4), 0 < iVar9)) break;
        iVar6 = iVar6 + 0x70;
        piVar3 = piVar7;
        if (piVar7 == param_6 + param_8) goto LAB_00068a9e;
      }
      piVar3 = (int *)*piVar3;
      piVar2 = (int *)(*piVar8 + -4);
      piVar4 = piVar3;
      do {
        piVar5 = piVar4 + 1;
        *piVar4 = (int)((ulonglong)((longlong)*piVar4 * (longlong)*(int *)(param_1 + 0x90)) >> 0x20)
                  << 1;
        piVar2 = piVar2 + 1;
        *piVar2 = (int)((ulonglong)((longlong)*piVar2 * (longlong)*(int *)(param_1 + 0x90)) >> 0x20)
                  << 1;
        piVar4 = piVar5;
      } while (piVar5 != piVar3 + iVar9);
      iVar6 = iVar6 + 0x70;
      piVar3 = piVar7;
    } while (piVar7 != param_6 + param_8);
  }
LAB_00068a9e:
  FUN_000a9344(*(int *)(param_1 + 0x3bc) + 1,*(undefined4 *)(param_1 + 0x3b8));
  *(undefined4 *)(param_1 + 0x3bc) = extraout_r1;
  return 0;
}
