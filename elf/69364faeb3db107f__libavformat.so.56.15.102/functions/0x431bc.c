// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、VectorAdd、av_gettime_relative、FUN_00041fd4，操作全局量 LAB_000431e6、LAB_00043270，根据条件分支处理，包含循环遍历。
// 名称：FUN_000431bc
// 地址：0x431bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000431bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;

  if (*(int *)(param_2 + 0x10f4) != 0) {
LAB_000431e6:
    uVar5 = *(uint *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != -0x80000000 || uVar5 != 0) {
      uVar7 = *(uint *)(param_1 + 0x20);
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == -0x80000000 && uVar7 == 0) {
        iVar2 = 0;
        uVar7 = 0;
      }
      if ((int)((iVar1 - iVar2) - (uint)(uVar5 < uVar7)) < 0 ==
          (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)(uVar5 < uVar7)))) {
        iVar3 = *(int *)(param_2 + 0x110c);
        if (iVar3 < 1) {
LAB_00043270:
          return *(int *)(param_2 + 0x1108) + iVar3 + -1;
        }
        puVar6 = *(undefined4 **)(param_2 + 0x1110);
        uVar9 = VectorAdd(CONCAT44(iVar2,uVar7),*(undefined8 *)*puVar6,8);
        if ((int)(((int)((ulonglong)uVar9 >> 0x20) - iVar1) - (uint)((uint)uVar9 < uVar5)) <
            (int)(uint)((uint)uVar9 == uVar5)) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            if (iVar3 == iVar2) goto LAB_00043270;
            puVar6 = puVar6 + 1;
            uVar9 = VectorAdd(uVar9,*(undefined8 *)*puVar6,8);
          } while ((int)(((int)((ulonglong)uVar9 >> 0x20) - iVar1) - (uint)((uint)uVar9 < uVar5)) <
                   (int)(uint)((uint)uVar9 == uVar5));
        }
        else {
          iVar2 = 0;
        }
        return *(int *)(param_2 + 0x1108) + iVar2;
      }
    }
    return *(int *)(param_2 + 0x1108);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    lVar10 = av_gettime_relative();
    lVar10 = lVar10 - *(longlong *)(param_2 + 0x1128);
    iVar1 = (int)((ulonglong)lVar10 >> 0x20);
    if (*(int *)(param_2 + 0x110c) < 1) {
      puVar4 = (uint *)(param_2 + 0x1100);
    }
    else {
      puVar4 = *(uint **)(*(int *)(param_2 + 0x1110) + (*(int *)(param_2 + 0x110c) + 0x3fffffff) * 4
                         );
    }
    uVar5 = puVar4[1];
    bVar8 = (uint)lVar10 < *puVar4;
    if ((int)((iVar1 - uVar5) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)bVar8))) {
      FUN_00041fd4(param_1,param_2,param_2,0,param_4);
    }
    if (*(int *)(param_2 + 0x10f4) != 0) goto LAB_000431e6;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar2 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_2 + 0x1108);
      iVar3 = *(int *)(param_2 + 0x110c);
      if ((iVar1 <= iVar2) && (iVar2 < iVar1 + iVar3)) {
        return iVar2;
      }
      goto LAB_000431dc;
    }
  }
  iVar1 = *(int *)(param_2 + 0x1108);
  iVar3 = *(int *)(param_2 + 0x110c);
LAB_000431dc:
  if (3 < iVar3) {
    iVar1 = iVar1 + iVar3 + -3;
  }
  return iVar1;
}
