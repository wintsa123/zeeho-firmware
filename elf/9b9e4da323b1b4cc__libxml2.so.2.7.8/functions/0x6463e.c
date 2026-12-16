// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、xmlXPtrNewLocationSetNodeSet、xmlXPathFreeObject、xmlXPtrLocationSetCreate、xmlXPtrFreeLocationSet，操作全局量 LAB_000646d2、LAB_0006464e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006463e
// 地址：0x6463e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006463e(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) == (int *)0x0) ||
       ((iVar6 = **(int **)(param_1 + 0x10), iVar6 != 7 && (iVar6 != 1)))) {
      uVar4 = 0xb;
    }
    else {
      piVar1 = (int *)valuePop(param_1);
      piVar2 = piVar1;
      if (*piVar1 == 1) {
        piVar2 = (int *)xmlXPtrNewLocationSetNodeSet(piVar1[1]);
        xmlXPathFreeObject(piVar1);
      }
      iVar6 = xmlXPtrLocationSetCreate(0);
      if (iVar6 != 0) {
        piVar1 = (int *)piVar2[7];
        if (piVar1 != (int *)0x0) {
          for (iVar8 = 0; iVar8 < *piVar1; iVar8 = iVar8 + 1) {
            piVar7 = *(int **)(piVar1[2] + iVar8 * 4);
            if (piVar7 != (int *)0x0) {
              if (*piVar7 == 5) {
                iVar3 = piVar7[7];
                iVar5 = piVar7[8];
              }
              else {
                if ((*piVar7 != 6) || (iVar3 = piVar7[7], iVar3 == 0)) goto LAB_000646d2;
                if (*(int *)(iVar3 + 4) == 2) {
                  xmlXPathFreeObject(piVar2);
                  xmlXPtrFreeLocationSet(iVar6);
                  uVar4 = 0x10;
                  goto LAB_0006464e;
                }
                iVar5 = piVar7[8];
              }
              iVar3 = FUN_00063bfc(iVar3,iVar5);
              if (iVar3 != 0) {
                xmlXPtrLocationSetAdd(iVar6,iVar3);
              }
            }
LAB_000646d2:
          }
        }
        xmlXPathFreeObject(piVar2);
        uVar4 = xmlXPtrWrapLocationSet(iVar6);
        valuePush(param_1,uVar4);
        return;
      }
      xmlXPathFreeObject(piVar2);
      uVar4 = 0xf;
    }
  }
  else {
    uVar4 = 0xc;
  }
LAB_0006464e:
  xmlXPathErr(param_1,uVar4);
  return;
}
