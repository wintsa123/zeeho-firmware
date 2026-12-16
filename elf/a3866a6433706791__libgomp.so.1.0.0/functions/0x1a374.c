// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0002fc08、FUN_0002fbec，操作全局量 LAB_0001a4a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a374
// 地址：0x1a374
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001a374(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar14;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar6 + 0xc);
  if (*(int **)(iVar6 + 8) == (int *)0x0) {
    uVar1 = *(uint *)(iVar6 + 0x2c);
    if (uVar1 != 0xffffffff) {
LAB_0001a4a6:
      *param_1 = *(int *)(iVar3 + 0x48);
      iVar12 = *(int *)(iVar3 + 0xc);
      *param_2 = iVar12;
      iVar3 = *(int *)(iVar3 + 0x48);
      *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
      return (uint)(iVar3 == iVar12);
    }
  }
  else {
    iVar12 = *(int *)(iVar6 + 0x2c);
    if (iVar12 == -1) {
      uVar1 = 0xffffffff;
    }
    else {
      iVar9 = **(int **)(iVar6 + 8);
      if (iVar9 == 1) goto LAB_0001a4a6;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) {
        if (iVar12 != 0) {
          return 1;
        }
        iVar12 = *(int *)(iVar3 + 0x10);
        iVar7 = *(int *)(iVar3 + 0x48);
        if (iVar12 < 1) {
          iVar4 = 1;
        }
        else {
          iVar4 = -1;
        }
        uVar1 = FUN_0002fc08((*(int *)(iVar3 + 0xc) - iVar7) + iVar4 + iVar12,iVar12,iVar3,
                             iVar4 + iVar12,param_4);
        uVar13 = *(uint *)(iVar6 + 0x14);
        uVar14 = FUN_0002fbec(uVar1,iVar9);
        if (uVar13 < (uint)(uVar14 >> 0x20)) {
          uVar14 = (ulonglong)((int)uVar14 + 1);
        }
        uVar2 = uVar13 * (int)uVar14 + (int)(uVar14 >> 0x20);
        uVar13 = (int)uVar14 + uVar2;
        if (uVar2 < uVar13) {
          if (uVar1 == uVar13) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = 1;
          }
          *param_1 = iVar12 * uVar2 + iVar7;
          *param_2 = iVar12 * uVar13 + iVar7;
          *(undefined4 *)(iVar6 + 0x2c) = uVar10;
          return 0;
        }
        uVar1 = 1;
        *(undefined4 *)(iVar6 + 0x2c) = 1;
      }
      else {
        iVar11 = *(int *)(iVar3 + 0x10);
        iVar4 = *(int *)(iVar3 + 0x48);
        if (iVar11 < 1) {
          iVar5 = 1;
        }
        else {
          iVar5 = -1;
        }
        uVar1 = FUN_0002fc08((*(int *)(iVar3 + 0xc) - iVar4) + iVar5 + iVar11,iVar11,iVar3,
                             iVar5 + iVar11,param_4);
        uVar13 = iVar7 * (iVar9 * iVar12 + *(int *)(iVar6 + 0x14));
        if (uVar1 <= uVar13) {
          return 1;
        }
        uVar8 = iVar7 + uVar13;
        uVar2 = uVar1;
        if (uVar8 <= uVar1) {
          uVar2 = uVar8;
        }
        *param_1 = iVar11 * uVar13 + iVar4;
        *param_2 = iVar11 * uVar2 + iVar4;
        if (uVar8 < uVar1) {
          *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
          return 0;
        }
        uVar1 = 0;
        *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
      }
    }
  }
  return uVar1;
}
