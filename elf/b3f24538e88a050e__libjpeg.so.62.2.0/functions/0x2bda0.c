// 功能：实现 jinit_d_main_controller：处理相关业务逻辑；调用 FUN_00044690，操作全局量 LAB_0002ba0c_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_d_main_controller
// 地址：0x2bda0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_d_main_controller(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x6a] = (int)puVar1;
  *puVar1 = &LAB_0002ba0c_1;
  if (param_2 != 0) {
    puVar8 = (undefined4 *)*param_1;
    puVar8[5] = 4;
    (*(code *)*puVar8)(param_1);
  }
  if (*(int *)(param_1[0x71] + 8) == 0) {
    iVar2 = param_1[0x4f];
    iVar9 = param_1[0x36];
    iVar7 = param_1[9];
    iVar10 = iVar2;
  }
  else {
    iVar10 = param_1[0x4f];
    if (iVar10 < 2) {
      puVar8 = (undefined4 *)*param_1;
      puVar8[5] = 0x2f;
      (*(code *)*puVar8)(param_1);
      iVar10 = param_1[0x4f];
    }
    iVar12 = param_1[0x6a];
    iVar2 = (**(code **)param_1[1])(param_1,1,param_1[9] << 3);
    iVar7 = param_1[9];
    iVar9 = param_1[0x36];
    *(int *)(iVar12 + 0x38) = iVar2;
    *(int *)(iVar12 + 0x3c) = iVar2 + iVar7 * 4;
    if (0 < iVar7) {
      iVar2 = 0;
      do {
        iVar3 = FUN_00044690(*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0xc),param_1[0x4f]);
        iVar11 = (iVar10 + 4) * iVar3;
        iVar4 = (**(code **)param_1[1])(param_1,1,iVar11 * 8);
        iVar6 = *(int *)(iVar12 + 0x3c);
        iVar7 = param_1[9];
        iVar4 = iVar4 + iVar3 * 4;
        *(int *)(*(int *)(iVar12 + 0x38) + iVar2 * 4) = iVar4;
        *(int *)(iVar6 + iVar2 * 4) = iVar4 + iVar11 * 4;
        iVar2 = iVar2 + 1;
        iVar9 = iVar9 + 0x54;
      } while (iVar2 < iVar7);
      iVar9 = param_1[0x36];
    }
    iVar2 = param_1[0x4f];
    iVar10 = iVar2 + 2;
  }
  if (0 < iVar7) {
    iVar7 = 0;
    puVar1 = puVar1 + 1;
    while( true ) {
      iVar12 = *(int *)(iVar9 + 0x24);
      iVar7 = iVar7 + 1;
      iVar2 = FUN_00044690(*(int *)(iVar9 + 0xc) * iVar12,iVar2);
      uVar5 = (**(code **)(param_1[1] + 8))
                        (param_1,1,*(int *)(iVar9 + 0x1c) * iVar12,iVar10 * iVar2);
      iVar2 = param_1[9];
      puVar1 = puVar1 + 1;
      *puVar1 = uVar5;
      if (iVar2 <= iVar7) break;
      iVar2 = param_1[0x4f];
      iVar9 = iVar9 + 0x54;
    }
  }
  return;
}
