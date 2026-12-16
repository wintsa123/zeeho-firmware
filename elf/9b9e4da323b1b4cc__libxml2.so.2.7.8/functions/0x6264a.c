// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005c2a4、xmlXPathNodeSetAddUnique、valuePush、FUN_00062588、FUN_0005b6dc，操作全局量 LAB_0006272a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006264a
// 地址：0x6264a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006264a(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;

  if (*(int *)(param_2 + 4) != -1) {
    param_4 = FUN_0006264a(param_1,*(int *)(param_2 + 4) * 0x2c +
                                   *(int *)(*(int *)(param_1 + 0x20) + 8),param_3,param_4,param_5);
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if (param_4 < 1) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 != -1) {
    piVar7 = *(int **)(param_1 + 0xc);
    iVar6 = 0;
    local_3c = 0;
    iVar9 = 0;
    iVar1 = piVar7[1];
    iVar2 = *piVar7;
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 8);
    for (iVar8 = 0; iVar8 < *param_3; iVar8 = iVar8 + 1) {
      iVar10 = *(int *)(param_3[2] + iVar8 * 4);
      if (iVar10 != 0) {
        iVar4 = *(int *)(iVar10 + 4);
        piVar7[1] = iVar10;
        local_3c = local_3c + 1;
        piVar7[0x11] = param_4;
        piVar7[0x12] = local_3c;
        if ((iVar4 != 0x12) && (*(int *)(iVar10 + 0x20) != 0)) {
          *piVar7 = *(int *)(iVar10 + 0x20);
        }
        if (iVar6 == 0) {
          iVar6 = FUN_0005c2a4(piVar7);
        }
        else {
          xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar6 + 4),iVar10);
        }
        valuePush(param_1,iVar6);
        iVar4 = FUN_00062588(param_1,iVar5 * 0x2c + iVar3,1);
        if ((*(int *)(param_1 + 8) != 0) || (iVar4 == -1)) {
          FUN_0005b6dc(param_3,param_5);
          param_4 = 0;
          goto LAB_0006272a;
        }
        if (iVar4 == 0) {
          *(undefined4 *)(param_3[2] + iVar8 * 4) = 0;
          if (*(int *)(iVar10 + 4) == 0x12) {
            xmlXPathNodeSetFreeNs(iVar10);
          }
        }
        else {
          iVar9 = iVar9 + 1;
        }
        if (*(int *)(param_1 + 0x10) == iVar6) {
          valuePop(param_1);
          FUN_0005b6dc(*(undefined4 *)(iVar6 + 4),param_5);
        }
        else {
          iVar6 = 0;
        }
      }
    }
    param_4 = iVar9;
    if (iVar6 != 0) {
      if (*(int *)(param_1 + 0x10) == iVar6) {
        valuePop(param_1);
      }
      FUN_0005c024(piVar7,iVar6);
    }
LAB_0006272a:
    piVar7[1] = iVar1;
    *piVar7 = iVar2;
    piVar7[0x11] = -1;
    piVar7[0x12] = -1;
  }
  return param_4;
}
