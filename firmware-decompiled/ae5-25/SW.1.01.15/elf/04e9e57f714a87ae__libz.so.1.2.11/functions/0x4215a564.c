// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1450、0xb60、0xb5c。
// 名称：FUN_4215a564
// 地址：0x4215a564
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215a564(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar11 = *(int *)(param_1 + 0x1450);
  iVar7 = *(int *)(param_1 + 0xb60);
  if (iVar11 < 2) {
    iVar9 = 1;
  }
  else {
    uVar1 = *(ushort *)(param_2 + iVar7 * 4);
    iVar8 = 2;
    iVar9 = 1;
    do {
      iVar10 = param_1 + iVar8 * 4;
      if (iVar8 < iVar11) {
        iVar12 = *(int *)(iVar10 + 0xb5c);
        iVar10 = *(int *)(iVar10 + 0xb60);
        uVar2 = *(ushort *)(param_2 + iVar12 * 4);
        uVar3 = *(ushort *)(param_2 + iVar10 * 4);
        iVar4 = iVar8 + 1;
        iVar6 = iVar10;
        uVar5 = uVar3;
        if (((uVar2 <= uVar3) && (iVar4 = iVar8, iVar6 = iVar12, uVar5 = uVar2, uVar3 == uVar2)) &&
           (iVar4 = iVar8 + 1, iVar6 = iVar10, uVar5 = uVar3,
           *(byte *)(param_1 + iVar12 + 0x1458) < *(byte *)(param_1 + iVar10 + 0x1458))) {
          iVar4 = iVar8;
          iVar6 = iVar12;
        }
      }
      else {
        iVar4 = iVar8;
        iVar6 = *(int *)(iVar10 + 0xb5c);
        uVar5 = *(ushort *)(param_2 + *(int *)(iVar10 + 0xb5c) * 4);
      }
      if ((uVar1 < uVar5) ||
         ((uVar1 == uVar5 &&
          (*(byte *)(param_1 + iVar7 + 0x1458) <= *(byte *)(param_1 + iVar6 + 0x1458))))) break;
      iVar8 = iVar4 << 1;
      *(int *)(param_1 + iVar9 * 4 + 0xb5c) = iVar6;
      iVar9 = iVar4;
    } while (iVar4 * 2 <= iVar11);
  }
  *(int *)(param_1 + iVar9 * 4 + 0xb5c) = iVar7;
  return;
}
