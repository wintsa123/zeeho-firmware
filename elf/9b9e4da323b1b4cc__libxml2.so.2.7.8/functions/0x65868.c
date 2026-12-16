// 功能：实现 xmlXPtrEvalRangePredicate：处理相关业务逻辑；调用 valuePop、xmlXPathEvalExpr、xmlXPathFreeObject、valuePush、xmlXPtrLocationSetCreate，操作全局量 LAB_0006589a，根据条件分支处理，包含循环遍历。
// 名称：xmlXPtrEvalRangePredicate
// 地址：0x65868
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrEvalRangePredicate(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  while( true ) {
    pcVar6 = (char *)*param_1;
    cVar1 = *pcVar6;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar6 + 1;
  }
  if (cVar1 == '[') {
    do {
      do {
        *param_1 = pcVar6 + 1;
        pcVar6 = (char *)*param_1;
        cVar1 = *pcVar6;
      } while (cVar1 == ' ');
    } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
    if (((int *)param_1[4] == (int *)0x0) || (*(int *)param_1[4] != 7)) {
      uVar4 = 0xb;
      goto LAB_0006589a;
    }
    iVar10 = 0;
    iVar2 = valuePop(param_1);
    iVar7 = param_1[3];
    piVar11 = *(int **)(iVar2 + 0x1c);
    *(undefined4 *)(iVar7 + 4) = 0;
    if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
      *(undefined4 *)(iVar7 + 0x44) = 0;
      *(undefined4 *)(iVar7 + 0x48) = 0;
      xmlXPathEvalExpr(param_1);
      iVar7 = valuePop(param_1);
      if (iVar7 != 0) {
        xmlXPathFreeObject();
      }
      valuePush(param_1,iVar2);
      if (param_1[2] != 0) {
        return;
      }
    }
    else {
      uVar9 = *param_1;
      uVar4 = xmlXPtrLocationSetCreate(0);
      while (iVar10 < *piVar11) {
        iVar12 = iVar10 * 4;
        iVar7 = *(int *)(piVar11[2] + iVar10 * 4);
        iVar10 = iVar10 + 1;
        *param_1 = uVar9;
        *(undefined4 *)(param_1[3] + 4) = *(undefined4 *)(iVar7 + 0x1c);
        iVar7 = xmlXPathNewNodeSet();
        valuePush(param_1,iVar7);
        iVar8 = param_1[3];
        iVar5 = *piVar11;
        *(int *)(iVar8 + 0x48) = iVar10;
        *(int *)(iVar8 + 0x44) = iVar5;
        xmlXPathEvalExpr(param_1);
        if (param_1[2] != 0) {
          return;
        }
        iVar5 = valuePop(param_1);
        iVar8 = xmlXPathEvaluatePredicateResult(param_1,iVar5);
        if (iVar8 != 0) {
          uVar3 = xmlXPathObjectCopy(*(undefined4 *)(piVar11[2] + iVar12));
          xmlXPtrLocationSetAdd(uVar4,uVar3);
        }
        if (iVar5 != 0) {
          xmlXPathFreeObject(iVar5);
        }
        if (iVar7 == param_1[4]) {
          valuePop(param_1);
          xmlXPathFreeObject();
        }
        *(undefined4 *)(param_1[3] + 4) = 0;
      }
      xmlXPathFreeObject(iVar2);
      iVar2 = param_1[3];
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
      uVar4 = xmlXPtrWrapLocationSet(uVar4);
      valuePush(param_1,uVar4);
    }
    pcVar6 = (char *)*param_1;
    if (*pcVar6 == ']') {
      do {
        do {
          *param_1 = pcVar6 + 1;
          pcVar6 = (char *)*param_1;
          cVar1 = *pcVar6;
        } while (cVar1 == ' ');
      } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
      return;
    }
  }
  uVar4 = 6;
LAB_0006589a:
  xmlXPathErr(param_1,uVar4);
  return;
}
