// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194feb8
// 地址：0x4194feb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4194feb8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;

  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      uVar6 = (int)param_2 - (int)param_1 >> 3;
      uVar7 = (int)param_3 - (int)param_1 >> 3;
      puVar9 = param_2;
      if (uVar6 * 2 != uVar7) {
        puVar9 = (undefined4 *)(((int)param_3 - (int)param_2) + (int)param_1);
        do {
          uVar11 = uVar7 - uVar6;
          if ((int)uVar6 < (int)uVar11) {
            puVar2 = param_1 + uVar6 * 2;
            for (iVar3 = 0; iVar3 < (int)uVar11; iVar3 = iVar3 + 1) {
              uVar10 = param_1[iVar3 * 2];
              uVar8 = param_1[iVar3 * 2 + 1];
              uVar1 = (puVar2 + iVar3 * 2)[1];
              param_1[iVar3 * 2] = puVar2[iVar3 * 2];
              (param_1 + iVar3 * 2)[1] = uVar1;
              puVar2[iVar3 * 2] = uVar10;
              puVar2[iVar3 * 2 + 1] = uVar8;
            }
            param_1 = param_1 + (uVar11 & ~((int)uVar11 >> 0x1f)) * 2;
            __aeabi_idivmod(uVar7,uVar6,puVar2,iVar3,param_4);
            if (extraout_r1 == 0) {
              return puVar9;
            }
            uVar7 = uVar6 - extraout_r1;
            uVar11 = uVar6;
          }
          else {
            param_1 = param_1 + uVar7 * 2;
            iVar3 = 0;
            puVar2 = param_1 + uVar11 * -2 + -2;
            puVar5 = param_1;
            while( true ) {
              puVar4 = puVar5 + -2;
              if ((int)uVar6 <= iVar3) break;
              uVar10 = *puVar2;
              uVar8 = puVar2[1];
              uVar1 = puVar5[-1];
              iVar3 = iVar3 + 1;
              *puVar2 = *puVar4;
              puVar2[1] = uVar1;
              *puVar4 = uVar10;
              puVar5[-1] = uVar8;
              puVar2 = puVar2 + -2;
              puVar5 = puVar4;
            }
            param_1 = param_1 + uVar11 * -2 + (uVar6 & ~((int)uVar6 >> 0x1f)) * -2;
            __aeabi_idivmod(uVar7,uVar11,puVar2 + -2,0xfffffff8,param_4);
            uVar7 = extraout_r1_00;
            if (extraout_r1_00 == 0) {
              return puVar9;
            }
          }
          uVar6 = uVar7;
          uVar7 = uVar11;
        } while( true );
      }
      do {
        puVar2 = param_1 + 2;
        uVar10 = *param_1;
        uVar8 = param_1[1];
        uVar1 = *puVar9;
        param_1[1] = puVar9[1];
        *param_1 = uVar1;
        *puVar9 = uVar10;
        puVar9[1] = uVar8;
        puVar9 = puVar9 + 2;
        param_1 = puVar2;
      } while (param_2 != puVar2);
      param_3 = param_2;
    }
  }
  return param_3;
}
