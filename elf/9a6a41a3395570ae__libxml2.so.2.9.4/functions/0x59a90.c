// 功能：实现 xmlValidatePushElement：检查条件或比较数据并返回判断结果；调用 FUN_000554e8、xmlSplitQName3、xmlStrEqual、FUN_0005544c、xmlStrncmp，使用字符串 "Element %s was declared EMPTY this one has co…"，并访问全局量 LAB_00059c9e，按多分支选择处理路径。
// 名称：xmlValidatePushElement
// 地址：0x59a90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlValidatePushElement(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x2c) < 1) || (piVar8 = *(int **)(param_1 + 0x28), piVar8 == (int *)0x0))
     || (iVar5 = *piVar8, iVar5 == 0)) {
switchD_00059aca_caseD_2:
    uVar9 = 1;
  }
  else {
    switch(*(undefined4 *)(iVar5 + 0x24)) {
    case 0:
      uVar9 = 0;
      break;
    case 1:
      uVar9 = 0;
      FUN_000554e8(param_1,piVar8[1],0x210,"Element %s was declared EMPTY this one has content\n",
                   *(undefined4 *)(piVar8[1] + 8),0,0);
      break;
    default:
      goto switchD_00059aca_caseD_2;
    case 3:
      piVar7 = *(int **)(iVar5 + 0x28);
      if (piVar7 == (int *)0x0) {
        xmlSplitQName3(param_4,local_2c);
      }
      else {
        if (*piVar7 == 1) {
          uVar9 = 0;
          FUN_000554e8(param_1,piVar8[1],0x211,
                       "Element %s was declared #PCDATA but contains non text nodes\n",
                       *(undefined4 *)(piVar8[1] + 8),0,0);
          break;
        }
        iVar5 = xmlSplitQName3(param_4,local_2c);
        if (iVar5 == 0) {
          do {
            if (*piVar7 == 2) {
              if (piVar7[6] == 0) {
                iVar5 = xmlStrEqual(piVar7[2],param_4);
joined_r0x00059d04:
                if (iVar5 != 0) goto switchD_00059aca_caseD_2;
              }
            }
            else {
              if ((*piVar7 != 4) || (piVar4 = (int *)piVar7[3], piVar4 == (int *)0x0)) {
LAB_00059c9e:
                FUN_0005544c(0,0x207,"Internal: MIXED struct corrupted\n");
                break;
              }
              if (*piVar4 == 2) {
                if (piVar4[6] == 0) {
                  iVar5 = xmlStrEqual(piVar4[2],param_4);
                  goto joined_r0x00059d04;
                }
              }
              else if (*piVar4 != 1) goto LAB_00059c9e;
            }
            piVar7 = (int *)piVar7[4];
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            if (*piVar7 == 2) {
              if ((piVar7[6] != 0) &&
                 (iVar3 = xmlStrncmp(piVar7[6],param_4,local_2c[0]), iVar3 == 0)) {
                iVar3 = xmlStrEqual(piVar7[2],iVar5);
joined_r0x00059cf6:
                if (iVar3 != 0) goto switchD_00059aca_caseD_2;
              }
            }
            else {
              if ((*piVar7 != 4) || (piVar4 = (int *)piVar7[3], piVar4 == (int *)0x0)) {
LAB_00059c56:
                FUN_0005544c(param_1,0x207,"Internal: MIXED struct corrupted\n",0);
                break;
              }
              if (*piVar4 == 2) {
                if ((piVar4[6] != 0) &&
                   (iVar3 = xmlStrncmp(piVar4[6],param_4,local_2c[0]), iVar3 == 0)) {
                  iVar3 = xmlStrEqual(*(undefined4 *)(piVar7[3] + 8),iVar5);
                  goto joined_r0x00059cf6;
                }
              }
              else if (*piVar4 != 1) goto LAB_00059c56;
            }
            piVar7 = (int *)piVar7[4];
          } while (piVar7 != (int *)0x0);
        }
      }
      uVar9 = 0;
      FUN_000554e8(param_1,piVar8[1],0x203,
                   "Element %s is not declared in %s list of possible children\n",param_4,
                   *(undefined4 *)(piVar8[1] + 8),0);
      break;
    case 4:
      if ((piVar8[2] == 0) || (iVar5 = xmlRegExecPushString(piVar8[2],param_4,0), -1 < iVar5))
      goto switchD_00059aca_caseD_2;
      uVar9 = 0;
      FUN_000554e8(param_1,piVar8[1],0x1f8,
                   "Element %s content does not follow the DTD, Misplaced %s\n",
                   *(undefined4 *)(piVar8[1] + 8),param_4,0);
    }
  }
  iVar5 = FUN_00058580(param_1,param_2,param_3,&local_30);
  iVar3 = *(int *)(param_1 + 0x30);
  if ((iVar3 == 0) || (iVar1 = *(int *)(param_1 + 0x34), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x30) = 10;
    iVar1 = (*xmlMalloc)(0x78);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      FUN_00055320(param_1,"malloc failed");
      return uVar9;
    }
    iVar3 = *(int *)(param_1 + 0x30);
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  if (iVar3 <= iVar6) {
    iVar1 = (*xmlRealloc)(iVar1,iVar3 * 0x18);
    if (iVar1 == 0) {
      FUN_00055320(param_1,"realloc failed");
      return uVar9;
    }
    iVar6 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x34) = iVar1;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) << 1;
  }
  iVar3 = iVar1 + iVar6 * 0xc;
  *(int *)(param_1 + 0x28) = iVar3;
  *(int *)(iVar1 + iVar6 * 0xc) = iVar5;
  *(int *)(iVar3 + 4) = param_3;
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x24) == 4)) {
    iVar1 = *(int *)(iVar5 + 0x34);
    if (iVar1 == 0) {
      xmlValidBuildContentModel(param_1,iVar5);
      iVar1 = *(int *)(iVar5 + 0x34);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(*(int *)(param_1 + 0x2c) * 0xc + *(int *)(param_1 + 0x34) + 8) = 0;
        FUN_000554e8(param_1,iVar5,1,"Failed to build content model regexp for %s\n",uVar2,0,0);
        iVar6 = *(int *)(param_1 + 0x2c);
        goto LAB_00059b6e;
      }
      iVar3 = *(int *)(param_1 + 0x2c) * 0xc + *(int *)(param_1 + 0x34);
    }
    uVar2 = xmlRegNewExecCtxt(iVar1,0);
    iVar6 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar3 + 8) = uVar2;
  }
LAB_00059b6e:
  *(int *)(param_1 + 0x2c) = iVar6 + 1;
  return uVar9;
}
