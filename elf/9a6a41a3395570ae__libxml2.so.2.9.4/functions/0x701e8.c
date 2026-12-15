// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006ada4、xmlXPathNodeSetAddUnique、valuePush、FUN_00070100、FUN_00069c7c，操作全局量 LAB_00070392、LAB_00070250，根据条件分支处理，包含循环遍历。
// 名称：FUN_000701e8
// 地址：0x701e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000701e8(int param_1,int param_2,int *param_3,int *param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int local_34;

  if ((param_2 != -1) &&
     (iVar4 = param_2 * 0x28 + *(int *)(*(int *)(param_1 + 0x20) + 8),
     param_5 = FUN_000701e8(param_1,*(undefined4 *)(iVar4 + 4),iVar4 + 8,param_4,param_5,param_6),
     *(int *)(param_1 + 8) != 0 || param_5 < 1)) {
    return 0;
  }
  iVar4 = *param_3;
  if (iVar4 != -1) {
    piVar10 = *(int **)(param_1 + 0xc);
    iVar2 = *param_4;
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 8);
    iVar6 = piVar10[1];
    iVar5 = *piVar10;
    if (iVar2 < 1) {
LAB_00070392:
      local_34 = 0;
    }
    else {
      iVar11 = 0;
      iVar8 = 0;
      iVar9 = 0;
      local_34 = 0;
      do {
        while( true ) {
          iVar7 = *(int *)(param_4[2] + iVar8 * 4);
          if (iVar7 != 0) break;
LAB_00070250:
          iVar8 = iVar8 + 1;
          if (iVar2 <= iVar8) goto LAB_00070328;
        }
        iVar2 = *(int *)(iVar7 + 4);
        iVar11 = iVar11 + 1;
        piVar10[1] = iVar7;
        piVar10[0x12] = iVar11;
        piVar10[0x11] = param_5;
        if ((iVar2 != 0x12) && (*(int *)(iVar7 + 0x20) != 0)) {
          *piVar10 = *(int *)(iVar7 + 0x20);
        }
        if (iVar9 == 0) {
          iVar9 = FUN_0006ada4(piVar10,iVar7);
        }
        else {
          iVar2 = xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar9 + 4));
          if (iVar2 < 0) {
            *(undefined4 *)(param_1 + 8) = 0xf;
            goto LAB_000702e6;
          }
        }
        valuePush(param_1,iVar9);
        iVar2 = FUN_00070100(param_1,iVar4 * 0x28 + iVar3,1);
        if (*(int *)(param_1 + 8) != 0 || iVar2 == -1) {
          if (*param_4 < 1) goto LAB_00070392;
          FUN_00069c7c(param_4,param_6);
          local_34 = 0;
          goto LAB_000702e6;
        }
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar7 + 4);
          *(undefined4 *)(param_4[2] + iVar8 * 4) = 0;
          if (iVar2 == 0x12) {
            xmlXPathNodeSetFreeNs(iVar7);
          }
        }
        else {
          local_34 = local_34 + 1;
        }
        if (iVar9 != *(int *)(param_1 + 0x10)) {
          iVar2 = *param_4;
          iVar9 = 0;
          goto LAB_00070250;
        }
        valuePop(param_1);
        piVar1 = *(int **)(iVar9 + 4);
        if ((piVar1 != (int *)0x0) && (0 < *piVar1)) {
          FUN_00069c7c(piVar1,param_6);
        }
        iVar2 = *param_4;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
LAB_00070328:
      if (iVar9 != 0) {
        if (*(int *)(param_1 + 0x10) == iVar9) {
          valuePop(param_1);
        }
        FUN_0006ab20(piVar10,iVar9);
      }
    }
LAB_000702e6:
    piVar10[1] = iVar6;
    *piVar10 = iVar5;
    piVar10[0x11] = -1;
    piVar10[0x12] = -1;
    param_5 = local_34;
  }
  return param_5;
}
