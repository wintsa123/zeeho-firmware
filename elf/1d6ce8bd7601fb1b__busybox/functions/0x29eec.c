// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009182a、FUN_00026198、FUN_000299c4、FUN_0008b934、FUN_0009d99a，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029eec
// 地址：0x29eec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00029eec(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar12;
  undefined1 auStack_2c [8];

  iVar4 = DAT_000d9a80;
  if (*param_1 << 0x15 < 0) {
    if (*(int **)(DAT_000d9a80 + 0x50) == param_1) {
      uVar11 = FUN_0009182a();
      iVar6 = (int)(longlong)(double)CONCAT44(extraout_s1,uVar11);
      iVar7 = 0;
      iVar5 = 0;
      FUN_00026198(iVar6);
      uVar11 = FUN_000299c4(*(undefined4 *)(iVar4 + 0x1c));
      iVar1 = FUN_0008b934();
      for (iVar10 = 0; iVar10 < iVar6; iVar10 = iVar10 + 1) {
        uVar2 = FUN_000299c4(iVar10 * 0x18 + *(int *)(iVar4 + -0x2c));
        iVar3 = FUN_0008b934();
        iVar8 = iVar7;
        if (iVar5 != 0) {
          iVar8 = iVar7 + iVar1;
          FUN_0009d99a(iVar5 + iVar7,uVar11,iVar1);
        }
        iVar7 = iVar3 + iVar8;
        iVar5 = FUN_00091564(iVar5,iVar7 + iVar1,auStack_2c);
        FUN_0009d99a(iVar5 + iVar8,uVar2,iVar3);
      }
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + iVar7) = 0;
      }
      FUN_0009191c(*(undefined4 *)(iVar4 + 0x34),iVar5);
      uVar11 = 1;
    }
    else {
      if (*(int **)(DAT_000d9a80 + 0x34) != param_1) {
        piVar9 = *(int **)(DAT_000d9a80 + 0x18);
        if (piVar9 == param_1) {
          FUN_00029bc0();
          uVar11 = FUN_000299c4(piVar9);
          iVar4 = iVar4 + 0x124;
        }
        else {
          if (*(int **)(DAT_000d9a80 + 0x24) != param_1) {
            if (*(int **)(DAT_000d9a80 + 0x54) == param_1) {
              uVar11 = FUN_0009187e();
              *(undefined4 *)(iVar4 + -0x1c) = uVar11;
              return;
            }
            uVar11 = FUN_0009182a(*(int **)(DAT_000d9a80 + 0x50));
            iVar1 = (int)(longlong)(double)CONCAT44(extraout_s1_00,uVar11);
            iVar6 = ((int)param_1 - *(int *)(iVar4 + -0x2c) >> 3) * -0x55555555;
            if (iVar6 < iVar1) {
              uVar12 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              uVar11 = (undefined4)uVar12;
            }
            else {
              uVar12 = VectorSignedToFloat(iVar6 + 1,(byte)(in_fpscr >> 0x16) & 3);
              uVar11 = (undefined4)uVar12;
            }
            FUN_000918f2(uVar11,*(undefined4 *)(iVar4 + 0x50));
            return;
          }
          uVar11 = FUN_000299c4();
          iVar4 = iVar4 + 0x178;
        }
        FUN_00091744(uVar11,iVar4);
        return;
      }
      uVar11 = 0;
    }
    *(undefined4 *)(iVar4 + -0xc) = uVar11;
  }
  return;
}
