// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN_0006803c、FUN_00069c08、xmlXPathFreeNodeSet、xmlXPtrFreeLocationSet，操作全局量 LAB_0006ac12、LAB_0006ac4a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006ab20
// 地址：0x6ab20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006ab20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 == 0) || (piVar7 = *(int **)(param_1 + 200), piVar7 == (int *)0x0)) {
    xmlXPathFreeObject(param_2);
    return;
  }
  switch(*param_2) {
  case 1:
  case 9:
    if (param_2[1] == 0) {
LAB_0006ac12:
      iVar5 = piVar7[4];
      if (iVar5 == 0) {
        iVar5 = FUN_0006803c();
        piVar7[4] = iVar5;
        break;
      }
      if (piVar7[9] <= *(int *)(iVar5 + 4)) goto switchD_0006ab3c_caseD_5;
    }
    else {
      if (param_2[2] != 0) {
        *param_2 = 9;
        FUN_00069c08();
        param_2[1] = 0;
        goto LAB_0006ac12;
      }
      if (0x28 < *(int *)(param_2[1] + 4)) {
LAB_0006ac4a:
        xmlXPathFreeNodeSet();
        param_2[1] = 0;
        goto LAB_0006ac12;
      }
      iVar5 = *piVar7;
      if (iVar5 == 0) {
        iVar5 = FUN_0006803c();
        *piVar7 = iVar5;
        if (iVar5 == 0) goto switchD_0006ab3c_caseD_5;
      }
      else if (piVar7[5] <= *(int *)(iVar5 + 4)) goto LAB_0006ac4a;
    }
    goto LAB_0006abbe;
  case 2:
    iVar5 = piVar7[2];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 4) < piVar7[7]) goto LAB_0006abbe;
      goto LAB_0006ac12;
    }
    iVar5 = FUN_0006803c();
    piVar7[2] = iVar5;
    break;
  case 3:
    iVar5 = piVar7[3];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 4) < piVar7[8]) goto LAB_0006abbe;
      goto LAB_0006ac12;
    }
    iVar5 = FUN_0006803c();
    piVar7[3] = iVar5;
    break;
  case 4:
    if (param_2[6] != 0) {
      (*xmlFree)();
    }
    iVar5 = piVar7[1];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 4) < piVar7[6]) goto LAB_0006abbe;
      goto LAB_0006ac12;
    }
    iVar5 = FUN_0006803c();
    piVar7[1] = iVar5;
    break;
  default:
    goto switchD_0006ab3c_caseD_5;
  case 7:
    if (param_2[7] != 0) {
      xmlXPtrFreeLocationSet();
    }
    goto switchD_0006ab3c_caseD_5;
  }
  if (iVar5 != 0) {
LAB_0006abbe:
    iVar5 = FUN_00067320(iVar5,param_2,0);
    if (iVar5 != -1) {
      piVar7 = (int *)param_2[1];
      if (piVar7 == (int *)0x0) {
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *param_2 = 0;
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar3;
        param_2[4] = 0;
        param_2[5] = uVar1;
        param_2[6] = uVar2;
        param_2[7] = uVar3;
        param_2[8] = 0;
        param_2[9] = uVar1;
        param_2[10] = uVar2;
        param_2[0xb] = uVar3;
        return;
      }
      iVar5 = *piVar7;
      if (iVar5 < 2) {
        if (((iVar5 == 1) && (*(int *)piVar7[2] != 0)) && (*(int *)(*(int *)piVar7[2] + 4) == 0x12))
        {
          xmlXPathNodeSetFreeNs();
        }
      }
      else {
        iVar6 = 0;
        do {
          iVar4 = *(int *)(piVar7[2] + iVar6 * 4);
          iVar6 = iVar6 + 1;
          if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0x12)) {
            xmlXPathNodeSetFreeNs();
            iVar5 = *piVar7;
          }
        } while (iVar6 < iVar5);
      }
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *piVar7 = 0;
      *param_2 = 0;
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      param_2[4] = 0;
      param_2[5] = uVar1;
      param_2[6] = uVar2;
      param_2[7] = uVar3;
      param_2[8] = 0;
      param_2[9] = uVar1;
      param_2[10] = uVar2;
      param_2[0xb] = uVar3;
      param_2[1] = piVar7;
      return;
    }
  }
switchD_0006ab3c_caseD_5:
  if (param_2[1] != 0) {
    xmlXPathFreeNodeSet();
  }
  (*xmlFree)(param_2);
  return;
}
