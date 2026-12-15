// 功能：实现 xmlXPtrEvalRangePredicate：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPathEvalExpr、xmlXPathFreeObject、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrEvalRangePredicate
// 地址：0x75ff8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrEvalRangePredicate(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pcVar3 = (char *)*param_1;
  while( true ) {
    cVar1 = *pcVar3;
    uVar5 = ~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1;
    if (0x17 < (byte)(cVar1 - 9)) {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    do {
    } while (cVar1 == '\0');
    *param_1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  }
  if (cVar1 == '[') {
    *param_1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    while( true ) {
      uVar10 = (uint)(byte)(*pcVar3 - 9);
      uVar5 = ~(0x800013U >> uVar10) & 1;
      if (0x17 < uVar10) {
        uVar5 = 1;
      }
      if (uVar5 != 0) break;
      do {
      } while (*pcVar3 == '\0');
      *param_1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    }
    if (((int *)param_1[4] == (int *)0x0) || (*(int *)param_1[4] != 7)) {
      xmlXPathErr(param_1,0xb);
      return;
    }
    iVar2 = valuePop(param_1);
    iVar7 = param_1[3];
    iVar11 = 0;
    piVar12 = *(int **)(iVar2 + 0x1c);
    *(undefined4 *)(iVar7 + 4) = 0;
    if ((piVar12 == (int *)0x0) || (*piVar12 == 0)) {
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
      uVar8 = *param_1;
      iVar7 = xmlXPtrLocationSetCreate(0);
      if (0 < *piVar12) {
        iVar9 = param_1[3];
        do {
          iVar13 = iVar11 * 4;
          iVar6 = *(int *)(piVar12[2] + iVar11 * 4);
          iVar11 = iVar11 + 1;
          *param_1 = uVar8;
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar6 + 0x1c);
          iVar9 = xmlXPathNewNodeSet();
          valuePush(param_1,iVar9);
          iVar6 = param_1[3];
          *(int *)(iVar6 + 0x44) = *piVar12;
          *(int *)(iVar6 + 0x48) = iVar11;
          xmlXPathEvalExpr(param_1);
          if (param_1[2] != 0) {
            return;
          }
          iVar6 = valuePop(param_1);
          iVar4 = xmlXPathEvaluatePredicateResult(param_1,iVar6);
          if ((iVar4 != 0) &&
             (iVar13 = xmlXPathObjectCopy(*(undefined4 *)(piVar12[2] + iVar13)),
             iVar13 != 0 && iVar7 != 0)) {
            FUN_000740d8(iVar7);
          }
          if (iVar6 != 0) {
            xmlXPathFreeObject(iVar6);
          }
          if (iVar9 == param_1[4]) {
            valuePop(param_1);
            xmlXPathFreeObject();
          }
          iVar6 = *piVar12;
          iVar9 = param_1[3];
          *(undefined4 *)(iVar9 + 4) = 0;
        } while (iVar11 < iVar6);
      }
      xmlXPathFreeObject(iVar2);
      iVar2 = param_1[3];
      *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
      *(undefined4 *)(iVar2 + 4) = 0;
      uVar8 = xmlXPtrWrapLocationSet(iVar7);
      valuePush(param_1,uVar8);
    }
    if (*(char *)*param_1 == ']') {
      pcVar3 = (char *)*param_1 + 1;
      *param_1 = pcVar3;
      while( true ) {
        uVar10 = (uint)(byte)(*pcVar3 - 9);
        uVar5 = ~(0x800013U >> uVar10) & 1;
        if (0x17 < uVar10) {
          uVar5 = 1;
        }
        if (uVar5 != 0) break;
        do {
        } while (*pcVar3 == '\0');
        *param_1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      }
      return;
    }
  }
  xmlXPathErr(param_1,6);
  return;
}
