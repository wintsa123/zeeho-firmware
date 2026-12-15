// 功能：实现 xmlValidateOneAttribute：检查条件或比较数据并返回判断结果；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlGetDtdQAttrDesc、FUN_0004bf50、FUN_0004c9d0，使用字符串 "No declaration for attribute %s of element %s…"，并访问全局量 LAB_0004f3fe，根据条件分支处理。
// 名称：xmlValidateOneAttribute
// 地址：0x4f114
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte xmlValidateOneAttribute
               (undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_5c [56];

  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0)) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (*(int *)(param_4 + 8) == 0) {
    return 0;
  }
  if ((*(int *)(param_3 + 0x24) != 0) &&
     (iVar4 = *(int *)(*(int *)(param_3 + 0x24) + 0xc), iVar4 != 0)) {
    puVar2 = (undefined1 *)xmlBuildQName(*(int *)(param_3 + 8),iVar4,auStack_5c,0x32);
    if (puVar2 == (undefined1 *)0x0) {
      return 0;
    }
    if (*(int *)(param_4 + 0x24) == 0) {
      iVar4 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar2,*(undefined4 *)(param_4 + 8))
      ;
      if (iVar4 != 0) goto LAB_0004f3fe;
      if (*(int *)(param_2 + 0x30) != 0) {
        iVar4 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar2,*(undefined4 *)(param_4 + 8));
        goto LAB_0004f1a4;
      }
LAB_0004f3e0:
      if (puVar2 == auStack_5c) goto LAB_0004f1b0;
      iVar4 = 0;
LAB_0004f3e8:
      if (*(undefined1 **)(param_3 + 8) != puVar2) {
        (*xmlFree)(puVar2);
      }
    }
    else {
      iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar2,*(undefined4 *)(param_4 + 8)
                                 ,*(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc));
      if (iVar4 != 0) {
LAB_0004f3fe:
        if (puVar2 == auStack_5c) goto LAB_0004f222;
        goto LAB_0004f3e8;
      }
      if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f3e0;
      iVar4 = xmlGetDtdQAttrDesc(*(int *)(param_2 + 0x30),puVar2,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc));
LAB_0004f1a4:
      if (puVar2 != auStack_5c) goto LAB_0004f3e8;
    }
    if (iVar4 != 0) goto LAB_0004f222;
  }
LAB_0004f1b0:
  if (*(int *)(param_4 + 0x24) == 0) {
    iVar4 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 8),
                              *(undefined4 *)(param_4 + 8));
    if (iVar4 != 0) goto LAB_0004f222;
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f1d0;
    iVar4 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),
                              *(undefined4 *)(param_4 + 8));
  }
  else {
    iVar4 = xmlGetDtdQAttrDesc();
    if (iVar4 != 0) goto LAB_0004f222;
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f1d0;
    iVar4 = xmlGetDtdQAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),
                               *(undefined4 *)(param_4 + 8),
                               *(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc));
  }
  if (iVar4 == 0) {
LAB_0004f1d0:
    FUN_0004bf50(param_1,param_3,0x215,"No declaration for attribute %s of element %s\n",
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),0);
    return 0;
  }
LAB_0004f222:
  uVar5 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(param_4 + 0x28) = uVar5;
  iVar3 = FUN_0004c9d0(param_2,uVar5,param_5);
  bVar7 = iVar3 != 0;
  if (!bVar7) {
    FUN_0004bf50(param_1,param_3,0x1f6,"Syntax of value for attribute %s of %s is not valid\n",
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),0);
  }
  if ((*(int *)(iVar4 + 0x2c) == 4) &&
     (iVar3 = xmlStrEqual(param_5,*(undefined4 *)(iVar4 + 0x30)), iVar3 == 0)) {
    FUN_0004bf50(param_1,param_3,500,
                 "Value for attribute %s of %s is different from default \"%s\"\n",
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(iVar4 + 0x30));
    bVar7 = false;
  }
  if ((*(int *)(iVar4 + 0x28) == 2) &&
     (iVar3 = xmlAddID(param_1,param_2,param_5,param_4), iVar3 == 0)) {
    bVar7 = false;
  }
  if ((*(int *)(iVar4 + 0x28) - 3U < 2) &&
     (iVar3 = xmlAddRef(param_1,param_2,param_5,param_4), iVar3 == 0)) {
    bVar7 = false;
  }
  if (*(int *)(iVar4 + 0x28) == 10) {
    piVar6 = *(int **)(iVar4 + 0x34);
    iVar3 = xmlGetDtdNotationDesc(*(undefined4 *)(param_2 + 0x2c),param_5);
    if ((iVar3 == 0) &&
       (iVar3 = xmlGetDtdNotationDesc(*(undefined4 *)(param_2 + 0x30),param_5), iVar3 == 0)) {
      FUN_0004bf50(param_1,param_3,0x219,
                   "Value \"%s\" for attribute %s of %s is not a declared Notation\n",param_5,
                   *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
      bVar7 = false;
    }
    for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = xmlStrEqual(piVar6[1],param_5);
      if (iVar3 != 0) goto LAB_0004f314;
    }
    FUN_0004bf50(param_1,param_3,0x20f,
                 "Value \"%s\" for attribute %s of %s is not among the enumerated notations\n",
                 param_5,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
    bVar7 = false;
  }
LAB_0004f314:
  if (*(int *)(iVar4 + 0x28) == 9) {
    for (piVar6 = *(int **)(iVar4 + 0x34); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = xmlStrEqual(piVar6[1],param_5);
      if (iVar3 != 0) goto LAB_0004f340;
    }
    FUN_0004bf50(param_1,param_3,0x1f6,
                 "Value \"%s\" for attribute %s of %s is not among the enumerated set\n",param_5,
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
    bVar7 = false;
  }
LAB_0004f340:
  if ((*(int *)(iVar4 + 0x2c) == 4) &&
     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar4 + 0x30),param_5), iVar3 == 0)) {
    FUN_0004bf50(param_1,param_3,0x1f6,"Value for attribute %s of %s must be \"%s\"\n",
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(iVar4 + 0x30));
    bVar7 = false;
  }
  bVar1 = FUN_0004e7fa(param_1,param_2,*(undefined4 *)(param_4 + 8),*(undefined4 *)(iVar4 + 0x28),
                       param_5);
  return bVar1 & bVar7;
}
