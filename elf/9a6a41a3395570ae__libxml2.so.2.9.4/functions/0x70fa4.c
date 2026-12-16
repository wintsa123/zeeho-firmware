// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000700f4、FUN_0006854c、valuePop、xmlXPathNodeSetMerge、valuePush，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00070fa4
// 地址：0x70fa4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00070fa4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar7 = *(int *)(param_1 + 0x20);
  switch(*param_2) {
  case 0:
    break;
  default:
    iVar7 = FUN_000700f4(param_1,param_2);
    return iVar7;
  case 7:
    if (*(int *)(param_1 + 8) == 0) {
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      uVar10 = *puVar6;
      uVar9 = puVar6[1];
      uVar2 = puVar6[0x11];
      uVar8 = puVar6[0x12];
      iVar1 = FUN_00070fa4(param_1,param_2[1] * 0x28 + *(int *)(iVar7 + 8),param_3);
      if (*(int *)(param_1 + 8) == 0) {
        piVar5 = *(int **)(param_1 + 0x10);
        if ((((piVar5 == (int *)0x0) || (*piVar5 != 1)) ||
            (piVar5 = (int *)piVar5[1], piVar5 == (int *)0x0)) || (*piVar5 < 1)) {
          puVar6 = *(undefined4 **)(param_1 + 0xc);
          *puVar6 = uVar10;
          puVar6[1] = uVar9;
          puVar6[0x11] = uVar2;
          puVar6[0x12] = uVar8;
        }
        else if (*piVar5 == 1) {
          puVar6 = *(undefined4 **)(param_1 + 0xc);
          *param_3 = *(undefined4 *)piVar5[2];
          *puVar6 = uVar10;
          puVar6[1] = uVar9;
          puVar6[0x11] = uVar2;
          puVar6[0x12] = uVar8;
        }
        else {
          FUN_0006854c();
          iVar3 = *(int *)(param_1 + 8);
          puVar6 = *(undefined4 **)(param_1 + 0xc);
          piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 4);
          *param_3 = *(undefined4 *)(piVar5[2] + (*piVar5 + 0x3fffffff) * 4);
          *puVar6 = uVar10;
          puVar6[1] = uVar9;
          puVar6[0x11] = uVar2;
          puVar6[0x12] = uVar8;
          if (iVar3 != 0) {
            return 0;
          }
        }
        iVar7 = FUN_00070fa4(param_1,param_2[2] * 0x28 + *(int *)(iVar7 + 8),param_3);
        if (*(int *)(param_1 + 8) == 0) {
          if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
            iVar3 = valuePop(param_1);
            if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
              iVar4 = valuePop(param_1);
              uVar2 = xmlXPathNodeSetMerge(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar3 + 4));
              *(undefined4 *)(iVar4 + 4) = uVar2;
              valuePush(param_1,iVar4);
              FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
              if (iVar7 < iVar1) {
                uVar2 = param_2[1];
                param_2[1] = param_2[2];
                param_2[2] = uVar2;
              }
              return iVar1 + iVar7;
            }
          }
          xmlXPathErr(param_1,0xb);
          return 0;
        }
      }
    }
    break;
  case 8:
    xmlXPathRoot();
    return 0;
  case 9:
    if (param_2[1] == -1) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar7 + 8));
    }
    if (*(int *)(param_1 + 8) == 0) {
      if (param_2[2] != -1) {
        iVar7 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar7 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar1 = iVar1 + iVar7;
      }
      uVar2 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      valuePush(param_1,uVar2);
      return iVar1;
    }
    break;
  case 10:
    if (param_2[1] == -1) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar7 + 8));
    }
    if (*(int *)(param_1 + 8) == 0) {
      if (param_2[2] != -1) {
        iVar7 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar7 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar1 = iVar1 + iVar7;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      return iVar1;
    }
    break;
  case 0xb:
    if ((param_2[1] != -1) &&
       (iVar7 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar7 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      iVar1 = FUN_000703a0(param_1,param_2,0,param_3,0);
      return iVar7 + iVar1;
    }
    break;
  case 0xc:
    uVar2 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    valuePush(param_1,uVar2);
    return 0;
  case 0x12:
    if (param_2[1] == -1) {
      iVar7 = 0;
    }
    else {
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      iVar7 = FUN_00070fa4(param_1,param_2[1] * 0x28 + *(int *)(iVar7 + 8),param_3);
    }
    if (*(int *)(param_1 + 8) == 0) {
      piVar5 = *(int **)(param_1 + 0x10);
      if (piVar5 == (int *)0x0) {
        return iVar7;
      }
      if (*piVar5 != 1) {
        return iVar7;
      }
      if ((int *)piVar5[1] == (int *)0x0) {
        return iVar7;
      }
      if (*(int *)piVar5[1] < 2) {
        return iVar7;
      }
      FUN_0006854c();
      return iVar7;
    }
  }
  return 0;
}
