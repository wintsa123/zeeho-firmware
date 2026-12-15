// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041e24、FUN_000a4c08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041e4c
// 地址：0x41e4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00041e4c(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  if (param_4 < 3) {
    iVar7 = 0;
    if (param_4 == 2) {
      iVar4 = 0;
    }
    else {
      iVar4 = 3;
    }
  }
  else if (*(int *)(param_6 + 4) == 2) {
    iVar7 = 1;
    FUN_00041e24(param_1,*(undefined4 *)(param_1 + 0xeb8),param_5);
    iVar4 = 3;
  }
  else {
    iVar4 = 3;
    iVar7 = 0;
  }
  iVar1 = *(int *)(param_6 + 0xc);
  if (0 < iVar1) {
    iVar10 = 0;
    piVar11 = (int *)(param_1 + 0xe98);
    iVar9 = param_6;
    do {
      if (0 < *(int *)(iVar9 + 0x18)) {
        iVar1 = *piVar11;
        iVar6 = 0;
        do {
          iVar5 = *(int *)(iVar9 + 0x10);
          iVar2 = *(int *)(param_1 + 0xeb8 + iVar7 * 4);
          *(int *)(iVar1 + iVar6 * 4) = iVar2;
          if (iVar5 == 3) {
            *(undefined4 *)(iVar2 + 0xdd0) = 1;
          }
          else {
            if (iVar4 <= iVar7) {
              FUN_00041e24(param_1,iVar2,param_5);
              iVar2 = *(int *)(*piVar11 + iVar6 * 4);
            }
            FUN_000a4c08(iVar2 + 0xc04,0);
            iVar1 = *piVar11;
            *(undefined4 *)(*(int *)(iVar1 + iVar6 * 4) + 0xdd0) = 0;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar6 < *(int *)(iVar9 + 0x18));
        iVar1 = *(int *)(param_6 + 0xc);
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x18;
      piVar11 = piVar11 + 1;
    } while (iVar10 < iVar1);
  }
  if (0 < param_3) {
    iVar7 = 0;
    do {
      if (0 < iVar1) {
        iVar10 = 0;
        iVar4 = param_6;
        iVar9 = iVar10;
        do {
          iVar6 = *(int *)(iVar4 + 0x18);
          iVar4 = iVar4 + 0x18;
          if (0 < iVar6) {
            iVar2 = *param_2 + iVar9 * 4;
            iVar9 = iVar9 + iVar6;
            puVar8 = *(undefined4 **)(*param_2 + iVar10 * 4);
            uVar3 = 1;
            if (iVar6 != 1) {
              uVar3 = *(undefined4 *)(iVar2 + 0x24);
            }
            *puVar8 = *(undefined4 *)(iVar2 + 0x20);
            if (iVar6 != 1) {
              puVar8[1] = uVar3;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != iVar1);
      }
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 1;
    } while (param_3 != iVar7);
  }
  return 0;
}
