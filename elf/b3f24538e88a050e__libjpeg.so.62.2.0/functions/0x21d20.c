// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jcopy_sample_rows，操作全局量 LAB_00021da8、LAB_00021da4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021d20
// 地址：0x21d20
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00021d20(int param_1,int param_2,uint *param_3,uint param_4,undefined4 param_5,
                 uint *param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_40;

  iVar11 = *(int *)(param_1 + 0x154);
  iVar1 = *(int *)(param_1 + 0xec) * 3;
  do {
    uVar2 = *param_6;
LAB_00021da8:
    if (param_7 <= uVar2) {
      return;
    }
    uVar3 = *param_3;
    if (uVar3 < param_4) {
      uVar2 = *(int *)(iVar11 + 0x3c) - *(int *)(iVar11 + 0x34);
      if (param_4 - uVar3 <= uVar2) {
        uVar2 = param_4 - uVar3;
      }
      (**(code **)(*(int *)(param_1 + 0x160) + 4))
                (param_1,param_2 + uVar3 * 4,(undefined4 *)(iVar11 + 8),*(int *)(iVar11 + 0x34),
                 uVar2);
      if ((*(int *)(iVar11 + 0x30) == *(int *)(param_1 + 0x20)) &&
         (iVar5 = *(int *)(param_1 + 0x3c), 0 < iVar5)) {
        iVar8 = *(int *)(param_1 + 0xec);
        iVar4 = 0;
        puVar9 = (undefined4 *)(iVar11 + 8);
        do {
          if (0 < iVar8) {
            iVar5 = 1;
            do {
              iVar8 = -iVar5;
              iVar5 = iVar5 + 1;
              jcopy_sample_rows(*puVar9,0,*puVar9,iVar8,1,*(undefined4 *)(param_1 + 0x1c));
              iVar8 = *(int *)(param_1 + 0xec);
            } while (iVar5 <= iVar8);
            iVar5 = *(int *)(param_1 + 0x3c);
          }
          iVar4 = iVar4 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar4 < iVar5);
      }
      *param_3 = *param_3 + uVar2;
      iVar8 = *(int *)(iVar11 + 0x3c);
      iVar5 = *(int *)(iVar11 + 0x34) + uVar2;
      *(int *)(iVar11 + 0x34) = iVar5;
      *(uint *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) - uVar2;
      uVar2 = *param_6;
LAB_00021da4:
      if (iVar5 == iVar8) goto LAB_00021e2a;
      goto LAB_00021da8;
    }
    if (*(int *)(iVar11 + 0x30) != 0) {
      return;
    }
    iVar5 = *(int *)(iVar11 + 0x34);
    iVar8 = *(int *)(iVar11 + 0x3c);
    if (iVar8 <= iVar5) goto LAB_00021da4;
    iVar4 = *(int *)(param_1 + 0x3c);
    if (0 < iVar4) {
      local_40 = (undefined4 *)(iVar11 + 4);
      iVar12 = 0;
      while( true ) {
        local_40 = local_40 + 1;
        uVar7 = *local_40;
        uVar10 = *(undefined4 *)(param_1 + 0x1c);
        if (iVar5 < iVar8) {
          iVar4 = iVar5;
          do {
            iVar6 = iVar4 + 1;
            jcopy_sample_rows(uVar7,iVar5 + -1,uVar7,iVar4,1,uVar10);
            iVar4 = iVar6;
          } while (iVar6 != iVar8);
          iVar8 = *(int *)(iVar11 + 0x3c);
          iVar4 = *(int *)(param_1 + 0x3c);
        }
        iVar12 = iVar12 + 1;
        if (iVar4 <= iVar12) break;
        iVar5 = *(int *)(iVar11 + 0x34);
      }
    }
    *(int *)(iVar11 + 0x34) = iVar8;
    uVar2 = *param_6;
LAB_00021e2a:
    (**(code **)(*(int *)(param_1 + 0x164) + 4))
              (param_1,iVar11 + 8,*(undefined4 *)(iVar11 + 0x38),param_5,uVar2);
    *param_6 = *param_6 + 1;
    iVar5 = *(int *)(param_1 + 0xec);
    iVar8 = *(int *)(iVar11 + 0x38) + iVar5;
    if (iVar1 <= iVar8) {
      iVar8 = 0;
    }
    *(int *)(iVar11 + 0x38) = iVar8;
    iVar8 = *(int *)(iVar11 + 0x34);
    if (iVar8 < iVar1) {
      iVar5 = iVar5 + iVar8;
    }
    *(int *)(iVar11 + 0x3c) = iVar5;
    if (iVar1 <= iVar8) {
      *(undefined4 *)(iVar11 + 0x34) = 0;
    }
  } while( true );
}
