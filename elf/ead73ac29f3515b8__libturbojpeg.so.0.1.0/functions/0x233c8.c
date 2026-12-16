// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e6e4，操作全局量 LAB_00023510，根据条件分支处理，包含循环遍历。
// 名称：FUN_000233c8
// 地址：0x233c8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000233c8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  int *local_44;
  int local_38;

  iVar8 = *(int *)(param_1 + 0x1ac);
  iVar10 = *(int *)(param_1 + 0x140);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((uVar6 = *(uint *)(param_1 + 0x9c), *(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98)
          && (*(uint *)(param_1 + 0x94) <= uVar6))))) {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (0 < iVar1) {
    iVar15 = *(int *)(param_1 + 0xd8);
    local_38 = 0;
    do {
      if (*(int *)(iVar15 + 0x30) != 0) {
        piVar3 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                  (param_1,*(undefined4 *)(iVar8 + 0x4c + local_38 * 4),
                                   uVar6 * *(int *)(iVar15 + 0xc),*(int *)(iVar15 + 0xc),0);
        uVar6 = *(uint *)(param_1 + 0x9c);
        iVar1 = *(int *)(iVar15 + 0xc);
        if ((iVar10 - 1U <= uVar6) &&
           (FUN_0004e6e4(*(undefined4 *)(iVar15 + 0x20),iVar1), extraout_r1 != 0)) {
          iVar1 = extraout_r1;
        }
        iVar14 = *(int *)(param_2 + local_38 * 4);
        pcVar13 = *(code **)(*(int *)(param_1 + 0x1c0) + local_38 * 4 + 4);
        if (iVar1 < 1) {
          iVar1 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x1a4);
          iVar11 = (local_38 + 8) * 4;
          uVar6 = *(uint *)(iVar4 + iVar11 + 4);
          local_44 = piVar3;
          do {
            while( true ) {
              uVar9 = *(uint *)(iVar4 + (local_38 + 4) * 4 + 4);
              piVar5 = local_44 + 1;
              iVar7 = *local_44 + uVar9 * 0x80;
              local_44 = piVar5;
              if (uVar6 < uVar9) break;
              iVar12 = 0;
              do {
                uVar9 = uVar9 + 1;
                (*pcVar13)(param_1,iVar15,iVar7,iVar14,iVar12);
                iVar4 = *(int *)(param_1 + 0x1a4);
                iVar7 = iVar7 + 0x80;
                iVar12 = iVar12 + *(int *)(iVar15 + 0x24);
                uVar6 = *(uint *)(iVar4 + iVar11 + 4);
              } while (uVar9 <= uVar6);
              iVar14 = iVar14 + *(int *)(iVar15 + 0x24) * 4;
              if (piVar3 + iVar1 == piVar5) goto LAB_00023510;
            }
            iVar14 = iVar14 + *(int *)(iVar15 + 0x24) * 4;
          } while (piVar3 + iVar1 != piVar5);
LAB_00023510:
          iVar1 = *(int *)(param_1 + 0x24);
          uVar6 = *(uint *)(param_1 + 0x9c);
        }
      }
      iVar15 = iVar15 + 0x54;
      local_38 = local_38 + 1;
    } while (local_38 < iVar1);
  }
  *(uint *)(param_1 + 0x9c) = uVar6 + 1;
  if (uVar6 + 1 < *(uint *)(param_1 + 0x140)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
