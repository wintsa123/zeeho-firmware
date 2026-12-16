// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001955c
// 地址：0x1955c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001955c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;

  uVar3 = (uint)*(ushort *)(param_1 + 0x2a);
  uVar1 = (uint)*(ushort *)(param_2 + 0x2a);
  bVar9 = uVar1 <= uVar3;
  uVar5 = (uint)*(ushort *)(param_1 + 0x28);
  uVar8 = (uint)*(ushort *)(param_2 + 0x28);
  iVar6 = uVar5 - uVar3;
  if (bVar9) {
    uVar3 = 0;
  }
  if (!bVar9) {
    uVar3 = 1;
  }
  if ((int)(uVar8 - uVar1) <= iVar6) {
    uVar3 = uVar3 | 1;
  }
  if (uVar3 == 0) {
    if ((*(short *)(param_1 + 0x14) < *(short *)(param_2 + 0x14)) ||
       ((*(short *)(param_1 + 0x14) <= *(short *)(param_2 + 0x14) &&
        (*(short *)(param_1 + 0x16) <= *(short *)(param_2 + 0x16))))) {
      iVar6 = uVar5 - 1;
      if (uVar5 != 0) {
        piVar7 = (int *)(*(int *)(param_1 + 0x30) + iVar6 * 4);
        do {
          if (*piVar7 != 0) {
            if (uVar8 == 0) {
              return 0;
            }
            piVar2 = (int *)(*(int *)(param_2 + 0x30) + (uVar8 - 1) * 4);
            iVar4 = uVar8 - 1;
            while( true ) {
              iVar4 = iVar4 + -1;
              if (*piVar7 == *piVar2) break;
              piVar2 = piVar2 + -1;
              if (iVar4 == -1) {
                return 0;
              }
            }
          }
          bVar9 = iVar6 != 0;
          iVar6 = iVar6 + -1;
          piVar7 = piVar7 + -1;
        } while (bVar9);
      }
      return 1;
    }
  }
  return 0;
}
