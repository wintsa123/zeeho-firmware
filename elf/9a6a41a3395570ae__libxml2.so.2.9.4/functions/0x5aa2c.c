// 功能：实现 xmlValidGetValidElements：查询、读取或获取所需数据；调用 memset、xmlGetDtdElementDesc、xmlNewDocNode、FUN_0005a980、xmlValidateOneElement，使用字符串 "<!dummy?>"，并访问全局量 LAB_00055318_1，根据条件分支处理。
// 名称：xmlValidGetValidElements
// 地址：0x5aa2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlValidGetValidElements(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  int local_478;
  undefined4 local_474;
  int local_46c [2];
  undefined1 *puStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428 [257];

  memset(local_428,0,0x400);
  bVar13 = param_3 == 0;
  iVar1 = 0;
  if (!bVar13) {
    iVar1 = param_4;
  }
  iVar5 = param_4;
  if ((bVar13 || param_4 == 0) || iVar1 < 0) {
    iVar5 = 1;
  }
  if ((!bVar13 && param_4 != 0) && iVar1 >= 0) {
    iVar5 = 0;
  }
  local_46c[0] = 0;
  if (param_1 == 0 && param_2 == 0) {
    iVar5 = 1;
  }
  if (iVar5 != 0) {
    return -1;
  }
  uStack_454 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_460 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_45c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_46c[1] = 0;
  puStack_464 = &LAB_00055318_1;
  local_458 = 0;
  local_450 = 0;
  local_448 = 0;
  local_440 = 0;
  local_438 = 0;
  local_430 = 0;
  local_478 = param_1;
  uStack_44c = uStack_454;
  uStack_444 = uStack_454;
  uStack_43c = uStack_454;
  uStack_434 = uStack_454;
  uStack_42c = uStack_454;
  if (param_1 == 0) {
    iVar10 = *(int *)(param_2 + 0x14);
    iVar5 = xmlGetDtdElementDesc
                      (*(undefined4 *)(*(int *)(iVar10 + 0x20) + 0x2c),*(undefined4 *)(iVar10 + 8));
    iVar1 = param_2;
    if (iVar5 == 0) goto LAB_0005abe2;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x14);
    iVar5 = xmlGetDtdElementDesc
                      (*(undefined4 *)(*(int *)(iVar10 + 0x20) + 0x2c),*(undefined4 *)(iVar10 + 8));
    iVar1 = param_1;
    if (iVar5 == 0) {
LAB_0005abe2:
      iVar5 = *(int *)(*(int *)(iVar10 + 0x20) + 0x30);
      if (iVar5 == 0) {
        return -1;
      }
      iVar5 = xmlGetDtdElementDesc(iVar5,*(undefined4 *)(iVar10 + 8));
      if (iVar5 == 0) {
        return -1;
      }
      if (param_1 != 0) goto LAB_0005aac4;
    }
    else {
LAB_0005aac4:
      local_478 = *(int *)(param_1 + 0x18);
    }
    if (param_2 == 0) {
      local_474 = 0;
      goto LAB_0005aad8;
    }
  }
  local_474 = *(undefined4 *)(param_2 + 0x1c);
LAB_0005aad8:
  uVar7 = *(undefined4 *)(iVar10 + 0xc);
  uVar8 = *(undefined4 *)(iVar10 + 0x10);
  iVar1 = xmlNewDocNode(*(undefined4 *)(iVar1 + 0x20),0,"<!dummy?>");
  if (iVar1 == 0) {
    return -1;
  }
  *(int *)(iVar1 + 0x14) = iVar10;
  uVar4 = *(undefined4 *)(iVar1 + 8);
  *(int *)(iVar1 + 0x1c) = param_1;
  *(int *)(iVar1 + 0x18) = param_2;
  if (param_1 == 0) {
    *(int *)(iVar10 + 0xc) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x18) = iVar1;
  }
  if (param_2 == 0) {
    *(int *)(iVar10 + 0x10) = iVar1;
  }
  else {
    *(int *)(param_2 + 0x1c) = iVar1;
  }
  if (*(int *)(iVar5 + 0x28) == 0) {
    local_46c[0] = -1;
    iVar5 = 0;
  }
  else if ((local_46c[0] < 0x100) &&
          (local_46c[0] = FUN_0005a980(*(int *)(iVar5 + 0x28),local_428,local_46c,0x100),
          local_46c[0] < 1)) {
    iVar5 = 0;
  }
  else {
    iVar9 = 0;
    puVar6 = &uStack_42c;
    iVar11 = 0;
    do {
      while( true ) {
        puVar6 = puVar6 + 1;
        uVar3 = *(undefined4 *)(iVar10 + 0x20);
        *(undefined4 *)(iVar1 + 8) = *puVar6;
        iVar5 = xmlValidateOneElement(local_46c + 1,uVar3,iVar10);
        if (iVar5 == 0) break;
        if (iVar11 != 0) {
          iVar5 = 0;
          puVar12 = (undefined4 *)(param_3 + -4);
          do {
            puVar12 = puVar12 + 1;
            iVar5 = iVar5 + 1;
            iVar2 = xmlStrEqual(*puVar6,*puVar12);
            if (iVar2 != 0) break;
          } while (iVar5 != iVar11);
        }
        iVar5 = iVar11 + 1;
        *(undefined4 *)(param_3 + iVar11 * 4) = *puVar6;
        if (param_4 <= iVar5) goto LAB_0005abae;
        iVar9 = iVar9 + 1;
        iVar11 = iVar5;
        if (local_46c[0] <= iVar9) goto LAB_0005abae;
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar11;
    } while (iVar9 < local_46c[0]);
  }
LAB_0005abae:
  if (param_1 != 0) {
    *(int *)(param_1 + 0x18) = local_478;
  }
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x1c) = local_474;
  }
  *(undefined4 *)(iVar10 + 0xc) = uVar7;
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  *(undefined4 *)(iVar1 + 8) = uVar4;
  xmlFreeNode();
  return iVar5;
}
