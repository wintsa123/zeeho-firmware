// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，操作全局量 LAB_41dcb890、LAB_41dcb8be，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dcb864
// 地址：0x41dcb864
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dcb864(int param_1,uint param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 < 2) {
    uVar11 = 0;
    iVar6 = 1;
  }
  else {
    iVar9 = 1;
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar7 = 1;
    uVar3 = 1;
    iVar5 = *(int *)((undefined *)0xc + iVar6);
    uVar11 = 0;
    uVar10 = 0xffffffff;
    do {
      while (uVar4 = uVar11, bVar1 = *(byte *)(iVar5 + (uint)*(byte *)(param_1 + uVar3) * 4),
            bVar2 = *(byte *)(iVar5 + (uint)*(byte *)(param_1 + iVar7 + uVar10) * 4), bVar1 < bVar2)
      {
        iVar9 = uVar3 - uVar10;
        iVar7 = 1;
        uVar4 = uVar3;
LAB_41dcb890:
        uVar3 = iVar7 + uVar4;
        uVar11 = uVar4;
        if (param_2 <= uVar3) goto LAB_41dcb8be;
      }
      if (bVar2 == bVar1) {
        if (iVar7 == iVar9) {
          uVar4 = uVar4 + iVar7;
          iVar7 = 1;
        }
        else {
          iVar7 = iVar7 + 1;
        }
        goto LAB_41dcb890;
      }
      iVar9 = 1;
      iVar7 = 1;
      uVar3 = uVar4 + 2;
      uVar11 = uVar4 + 1;
      uVar10 = uVar4;
    } while (uVar3 < param_2);
LAB_41dcb8be:
    uVar4 = 1;
    *param_3 = iVar9;
    iVar7 = 1;
    iVar6 = 1;
    uVar3 = 0;
    uVar11 = 0xffffffff;
    do {
      while (uVar8 = uVar3, bVar1 = *(byte *)(iVar5 + (uint)*(byte *)(param_1 + uVar4) * 4),
            bVar2 = *(byte *)(iVar5 + (uint)*(byte *)(param_1 + uVar11 + iVar7) * 4), bVar2 < bVar1)
      {
        iVar6 = uVar4 - uVar11;
        iVar7 = 1;
        uVar8 = uVar4;
LAB_41dcb8d8:
        uVar4 = uVar8 + iVar7;
        uVar3 = uVar8;
        if (param_2 <= uVar4) goto LAB_41dcb906;
      }
      if (bVar1 == bVar2) {
        if (iVar7 == iVar6) {
          uVar8 = uVar8 + iVar7;
          iVar7 = 1;
        }
        else {
          iVar7 = iVar7 + 1;
        }
        goto LAB_41dcb8d8;
      }
      iVar6 = 1;
      iVar7 = 1;
      uVar4 = uVar8 + 2;
      uVar3 = uVar8 + 1;
      uVar11 = uVar8;
    } while (uVar4 < param_2);
LAB_41dcb906:
    uVar11 = uVar11 + 1;
    if (uVar11 < uVar10 + 1) {
      return uVar10 + 1;
    }
  }
  *param_3 = iVar6;
  return uVar11;
}
