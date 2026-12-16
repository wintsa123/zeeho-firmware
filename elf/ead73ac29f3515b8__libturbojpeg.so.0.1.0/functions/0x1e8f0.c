// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e6e4、FUN_0003bdd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e8f0
// 地址：0x1e8f0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001e8f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = param_1[0x3d];
  if (iVar1 == 1) {
    iVar2 = param_1[0x3e];
    iVar1 = *(int *)(iVar2 + 0x20);
    param_1[0x42] = *(int *)(iVar2 + 0x1c);
    param_1[0x43] = iVar1;
    *(undefined8 *)(iVar2 + 0x34) = 0x100000001;
    *(undefined8 *)(iVar2 + 0x3c) = 0x800000001;
    iVar8 = *(int *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x44) = 1;
    FUN_0004e6e4(iVar1,iVar8,(undefined8 *)(iVar2 + 0x34),1,param_4);
    iVar1 = extraout_r1_01;
    if (extraout_r1_01 == 0) {
      iVar1 = iVar8;
    }
    *(int *)(iVar2 + 0x48) = iVar1;
    param_1[0x44] = 1;
    param_1[0x45] = 0;
  }
  else {
    if (3 < iVar1 - 1U) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x1a;
      puVar3[6] = iVar1;
      puVar3[7] = 4;
      (*(code *)*puVar3)();
    }
    iVar1 = FUN_0003bdd0(param_1[7],param_1[0x3a] << 3);
    param_1[0x42] = iVar1;
    iVar1 = FUN_0003bdd0(param_1[8],param_1[0x3b] << 3);
    iVar2 = 0;
    param_1[0x43] = iVar1;
    param_1[0x44] = 0;
    if (0 < param_1[0x3d]) {
      iVar8 = 0;
      iVar1 = 0;
      piVar6 = param_1 + 0x3e;
      while( true ) {
        iVar4 = *piVar6;
        iVar7 = *(int *)(iVar4 + 8);
        iVar9 = *(int *)(iVar4 + 0xc);
        iVar5 = iVar9 * iVar7;
        *(undefined8 *)(iVar4 + 0x34) = *(undefined8 *)(iVar4 + 8);
        *(int *)(iVar4 + 0x40) = iVar7 << 3;
        *(int *)(iVar4 + 0x3c) = iVar5;
        FUN_0004e6e4(*(undefined4 *)(iVar4 + 0x1c),iVar7,iVar7 << 3,iVar2,param_4);
        if (extraout_r1 != 0) {
          iVar7 = extraout_r1;
        }
        *(int *)(iVar4 + 0x44) = iVar7;
        FUN_0004e6e4(*(undefined4 *)(iVar4 + 0x20),iVar9);
        iVar2 = extraout_r1_00;
        if (extraout_r1_00 == 0) {
          iVar2 = iVar9;
        }
        *(int *)(iVar4 + 0x48) = iVar2;
        if (10 < iVar8 + iVar5) {
          puVar3 = (undefined4 *)*param_1;
          puVar3[5] = 0xd;
          (*(code *)*puVar3)(param_1);
        }
        if (0 < iVar5) {
          iVar2 = param_1[0x44];
          param_1[iVar2 + 0x45] = iVar1;
          if ((((((0 < iVar5 + -1) && (param_1[iVar2 + 0x46] = iVar1, 2 < iVar5)) &&
                (param_1[iVar2 + 0x47] = iVar1, 3 < iVar5)) &&
               ((param_1[iVar2 + 0x48] = iVar1, 4 < iVar5 &&
                (param_1[iVar2 + 0x49] = iVar1, 5 < iVar5)))) &&
              ((param_1[iVar2 + 0x4a] = iVar1, 6 < iVar5 &&
               ((param_1[iVar2 + 0x4b] = iVar1, 7 < iVar5 &&
                (param_1[iVar2 + 0x4c] = iVar1, 8 < iVar5)))))) &&
             (param_1[iVar2 + 0x4d] = iVar1, 9 < iVar5)) {
            param_1[iVar2 + 0x4e] = iVar1;
          }
          param_1[0x44] = iVar5 + -1 + iVar2 + 1;
        }
        iVar2 = param_1[0x3d];
        iVar1 = iVar1 + 1;
        if (iVar2 <= iVar1) break;
        iVar8 = param_1[0x44];
        piVar6 = piVar6 + 1;
      }
    }
  }
  if (0 < param_1[0x33]) {
    iVar1 = param_1[0x42] * param_1[0x33];
    if (0xfffe < iVar1) {
      iVar1 = 0xffff;
    }
    param_1[0x32] = iVar1;
  }
  return;
}
