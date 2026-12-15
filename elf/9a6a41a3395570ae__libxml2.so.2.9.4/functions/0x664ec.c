// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00065ed0、CARRY4，操作全局量 LAB_000665b0、LAB_00066618，根据条件分支处理，包含循环遍历。
// 名称：FUN_000664ec
// 地址：0x664ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 FUN_000664ec(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint local_40;
  int iStack_3c;

  iVar4 = param_5 - param_3;
  iVar6 = -(uint)(param_5 < param_3) - param_4;
  if (iVar6 != 0 || iVar4 != 1) {
    local_40 = param_5 - 2;
    iStack_3c = (1 < param_5) - 1;
    if ((int)((param_4 - iStack_3c) - (uint)(param_3 < local_40)) < 0 ==
        (SBORROW4(param_4,iStack_3c) != SBORROW4(param_4 - iStack_3c,(uint)(param_3 < local_40)))) {
      iVar6 = param_5 + 0x3ffffffe;
      uVar1 = *(undefined4 *)(param_1 + iVar6 * 4);
      iVar2 = iVar6 * 4 + 4;
      uVar9 = *(undefined4 *)(param_1 + iVar2);
      iVar4 = FUN_00065ed0(uVar1,uVar9);
      if ((iVar4 != -2) && (iVar4 < 0)) {
        *(undefined4 *)(param_1 + iVar6 * 4) = uVar9;
        *(undefined4 *)(param_1 + iVar2) = uVar1;
        return 2;
      }
    }
    else {
      uVar5 = param_3 + 2;
      puVar3 = (undefined4 *)(param_1 + param_3 * 4);
      iVar6 = param_4 + (uint)(0xfffffffd < param_3);
      uVar9 = *(undefined4 *)(param_1 + param_3 * 4);
      iVar4 = FUN_00065ed0(uVar9,puVar3[1]);
      if ((iVar4 != -2) && (iVar4 < 0)) {
        iVar4 = (param_5 != 0) - 1;
        if (iVar6 == iVar4 && uVar5 == param_5 - 1) {
          local_40 = param_3 + 1;
          iVar6 = 0;
          iStack_3c = param_4 + (uint)(0xfffffffe < param_3);
          iVar4 = 2;
LAB_000665b0:
          if ((int)((param_4 - iStack_3c) - (uint)(param_3 < local_40)) < 0 ==
              (SBORROW4(param_4,iStack_3c) !=
              SBORROW4(param_4 - iStack_3c,(uint)(param_3 < local_40)))) goto LAB_00066618;
        }
        else {
          puVar7 = (undefined4 *)(param_1 + (param_3 + 0x40000001) * 4);
          do {
            uVar1 = *puVar7;
            puVar7 = puVar7 + 1;
            iVar2 = FUN_00065ed0(uVar1,*puVar7);
            if ((iVar2 == -2) || (-1 < iVar2)) {
              local_40 = uVar5 - 1;
              iStack_3c = iVar6 + -1 + (uint)(uVar5 != 0);
              iVar4 = uVar5 - param_3;
              iVar6 = (iVar6 - param_4) - (uint)(uVar5 < param_3);
              goto LAB_000665b0;
            }
            bVar11 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + (uint)bVar11;
          } while (iVar6 != iVar4 || uVar5 != param_5 - 1);
          iVar4 = uVar5 - param_3;
          iVar6 = (iVar6 - param_4) - (uint)(uVar5 < param_3);
        }
        puVar7 = (undefined4 *)(param_1 + local_40 * 4);
        uVar5 = param_3;
        iVar2 = param_4;
        puVar10 = (undefined4 *)(param_1 + (param_3 + 1) * 4);
        while( true ) {
          bVar11 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          iVar2 = iVar2 + (uint)bVar11;
          *puVar3 = *puVar7;
          iVar8 = ((param_4 - iVar2) - (uint)(param_3 < uVar5)) +
                  iStack_3c + (uint)CARRY4(param_3 - uVar5,local_40);
          bVar11 = uVar5 < (param_3 - uVar5) + local_40;
          *puVar7 = uVar9;
          if ((int)((iVar2 - iVar8) - (uint)bVar11) < 0 ==
              (SBORROW4(iVar2,iVar8) != SBORROW4(iVar2 - iVar8,(uint)bVar11))) break;
          uVar9 = *puVar10;
          puVar7 = puVar7 + -1;
          puVar3 = puVar3 + 1;
          puVar10 = puVar10 + 1;
        }
        goto LAB_00066618;
      }
      iVar4 = (param_5 != 0) - 1;
      if (iVar6 != iVar4 || uVar5 != param_5 - 1) {
        puVar3 = (undefined4 *)(param_1 + (param_3 + 0x40000001) * 4);
        do {
          uVar9 = *puVar3;
          puVar3 = puVar3 + 1;
          iVar2 = FUN_00065ed0(uVar9,*puVar3);
          if ((iVar2 != -2) && (iVar2 < 0)) break;
          bVar11 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + (uint)bVar11;
        } while (iVar6 != iVar4 || uVar5 != param_5 - 1);
        return CONCAT44((iVar6 - param_4) - (uint)(uVar5 < param_3),uVar5 - param_3);
      }
    }
    iVar4 = 2;
    iVar6 = 0;
  }
LAB_00066618:
  return CONCAT44(iVar6,iVar4);
}
