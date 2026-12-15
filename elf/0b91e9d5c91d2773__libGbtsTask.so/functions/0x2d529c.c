// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 LAB_002d5306、LAB_002d5300，根据条件分支处理，包含循环遍历。
// 名称：FUN_002d529c
// 地址：0x2d529c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d529c(int param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort *puVar8;
  int *piVar9;

  piVar9 = *(int **)(param_1 + 0x40);
  param_2[9] = 499;
  param_2[4] = 6;
  iVar3 = __stack_chk_guard;
  *param_2 = 0x60;
  param_2[5] = 0x800;
  param_2[1] = 0x30;
  param_2[0xb] = 0xc80;
  param_2[10] = 10;
  param_2[2] = 0x18;
  param_2[3] = 0x28;
  param_2[7] = 0xa0;
  param_2[8] = 0xa0;
  if (piVar9 != (int *)0x0) {
    bVar2 = false;
LAB_002d5306:
    do {
      if (((short)piVar9[2] == 3) &&
         (iVar4 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,piVar9 + 9), iVar4 != 0
         )) {
        puVar8 = *(ushort **)(iVar4 + 0x4c);
        if (puVar8 == (ushort *)0x0) {
          if (bVar2) {
            uVar6 = *param_2;
            uVar7 = param_2[1];
            if (0x5f < uVar6) {
              uVar6 = 0x60;
            }
            if (uVar7 < 0x30) {
              uVar7 = 0x30;
            }
            *param_2 = uVar6;
            param_2[1] = uVar7;
            if (0x28 < param_2[3]) {
              param_2[4] = 6;
              param_2[9] = 499;
              param_2[5] = 0x800;
              bVar2 = true;
              param_2[2] = 0x18;
              param_2[3] = 0x28;
              param_2[10] = 10;
              param_2[0xb] = 0xc80;
              goto LAB_002d5300;
            }
          }
        }
        else {
          uVar6 = *puVar8;
          if (!bVar2) {
            bVar2 = true;
            uVar7 = puVar8[2];
            piVar9 = (int *)*piVar9;
            param_2[1] = puVar8[1];
            uVar5 = puVar8[3];
            param_2[2] = uVar7;
            uVar7 = puVar8[4];
            param_2[3] = uVar5;
            uVar5 = puVar8[9];
            param_2[4] = uVar7;
            uVar7 = puVar8[5];
            param_2[9] = uVar5;
            uVar5 = puVar8[10];
            uVar1 = puVar8[0xb];
            *param_2 = uVar6;
            param_2[5] = uVar7;
            param_2[10] = uVar5;
            param_2[0xb] = uVar1;
            if (piVar9 == (int *)0x0) break;
            goto LAB_002d5306;
          }
          uVar7 = puVar8[1];
          uVar5 = *param_2;
          if (uVar6 <= *param_2) {
            uVar5 = uVar6;
          }
          uVar6 = puVar8[3];
          *param_2 = uVar5;
          uVar5 = param_2[1];
          if (param_2[1] < uVar7) {
            uVar5 = uVar7;
          }
          param_2[1] = uVar5;
          if (uVar6 < param_2[3]) {
            uVar7 = puVar8[2];
            bVar2 = true;
            uVar5 = puVar8[4];
            param_2[3] = uVar6;
            uVar6 = puVar8[9];
            param_2[2] = uVar7;
            uVar7 = puVar8[5];
            param_2[4] = uVar5;
            uVar5 = puVar8[10];
            uVar1 = puVar8[0xb];
            param_2[9] = uVar6;
            param_2[5] = uVar7;
            param_2[10] = uVar5;
            param_2[0xb] = uVar1;
            goto LAB_002d5300;
          }
        }
        bVar2 = true;
      }
LAB_002d5300:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    if (*param_2 < param_2[1]) {
      param_2[1] = *param_2;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
