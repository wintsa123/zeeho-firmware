// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006a03c、FUN_000a9344，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000688dc
// 地址：0x688dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000688dc(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,int param_7)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  iVar3 = *(int *)(param_1 + 0x420);
  bVar2 = *(byte *)(iVar3 + 0x2e);
  uVar1 = *(ushort *)(iVar3 + 0x2a);
  if (0 < param_7) {
    iVar10 = 0;
    piVar11 = (int *)(param_6 + -4);
    iVar9 = 0x3c;
    piVar8 = param_5;
    while( true ) {
      piVar11 = piVar11 + 1;
      FUN_0006a03c(iVar3 + iVar9,param_2 + (param_3 * (uint)*(byte *)(iVar3 + 0x28) + iVar10) * 2,
                   *piVar8,*piVar11);
      if ((param_4 == 0) && (iVar3 = *(int *)(param_1 + 0xd4), 0 < iVar3)) {
        piVar5 = (int *)*piVar8;
        piVar4 = (int *)(*piVar11 + -4);
        piVar6 = piVar5;
        do {
          piVar7 = piVar6 + 1;
          *piVar6 = (int)((ulonglong)((longlong)*piVar6 * (longlong)*(int *)(param_1 + 0x90)) >>
                         0x20) << 1;
          piVar4 = piVar4 + 1;
          *piVar4 = (int)((ulonglong)((longlong)*piVar4 * (longlong)*(int *)(param_1 + 0x90)) >>
                         0x20) << 1;
          piVar6 = piVar7;
        } while (piVar7 != piVar5 + iVar3);
      }
      if (piVar8 + 1 == param_5 + param_7) break;
      iVar10 = iVar10 + (uint)bVar2 * (uint)uVar1;
      iVar9 = iVar9 + 0x70;
      iVar3 = *(int *)(param_1 + 0x420);
      piVar8 = piVar8 + 1;
    }
  }
  FUN_000a9344(*(int *)(param_1 + 0x3bc) + 1,*(undefined4 *)(param_1 + 0x3b8));
  *(undefined4 *)(param_1 + 0x3bc) = extraout_r1;
  return 0;
}
