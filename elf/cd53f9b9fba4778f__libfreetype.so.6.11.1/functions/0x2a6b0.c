// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv、FUN_00028170，操作全局量 LAB_0002a76a、LAB_0002a71c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a6b0
// 地址：0x2a6b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a6b0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *local_78;
  undefined4 local_68 [17];

  iVar4 = *(int *)(param_1 + 0x210);
  if ((iVar4 == 0) || (uVar13 = *(uint *)(iVar4 + 4), uVar13 != param_2)) {
    return 6;
  }
  if (param_2 != 0) {
    piVar10 = (int *)(param_3 + -4);
    uVar9 = 0;
    iVar8 = iVar4;
    do {
      uVar14 = (uint)*(byte *)(iVar8 + 0x58);
      piVar10 = piVar10 + 1;
      iVar1 = *piVar10;
      iVar11 = *(int *)(iVar8 + 0x5c);
      puVar12 = *(undefined4 **)(iVar8 + 0x60);
      if (uVar14 == 0) {
LAB_0002a76a:
        uVar2 = *puVar12;
      }
      else {
        piVar5 = (int *)(iVar11 + -4);
        iVar6 = -1;
        do {
          iVar7 = (4 - iVar11) + (int)piVar5;
          piVar5 = piVar5 + 1;
          iVar3 = *piVar5;
          if (iVar1 == iVar3) {
            uVar2 = *(undefined4 *)((int)puVar12 + iVar7);
            goto LAB_0002a71c;
          }
          if (iVar1 < iVar3) {
            if (iVar6 == -1) goto LAB_0002a76a;
            iVar11 = *(int *)(iVar11 + iVar6 * 4);
            uVar2 = FT_MulDiv(iVar1 - iVar11,*(int *)((int)puVar12 + iVar7) - puVar12[iVar6],
                              iVar3 - iVar11);
            uVar13 = *(uint *)(iVar4 + 4);
            goto LAB_0002a71c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != uVar14 - 1);
        uVar2 = puVar12[uVar14 + 0x3fffffff];
      }
LAB_0002a71c:
      iVar8 = iVar8 + 0xc;
      local_68[uVar9] = uVar2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar13);
  }
  local_78 = local_68;
  uVar2 = FUN_00028170(param_1,param_2,local_78);
  return uVar2;
}
