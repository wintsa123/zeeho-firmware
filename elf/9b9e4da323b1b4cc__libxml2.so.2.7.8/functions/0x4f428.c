// 功能：实现 xmlValidateOneNamespace：检查条件或比较数据并返回判断结果；调用 xmlBuildQName、FUN_0004bda8、xmlGetDtdAttrDesc、xmlGetDtdQAttrDesc、FUN_0004bf50，使用字符串 "Validating namespace"，并访问全局量 LAB_0004f7f2，根据条件分支处理。
// 名称：xmlValidateOneNamespace
// 地址：0x4f428
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlValidateOneNamespace
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
               undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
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
  if (param_5 == 0) {
    return 0;
  }
  if (*(int *)(param_5 + 8) == 0) {
    return 0;
  }
  if (param_4 != 0) {
    puVar1 = (undefined1 *)xmlBuildQName(*(int *)(param_3 + 8),param_4,auStack_5c,0x32);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0004bda8(param_1,"Validating namespace");
      return 0;
    }
    if (*(int *)(param_5 + 0xc) == 0) {
      iVar2 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar1);
      if (iVar2 != 0) goto LAB_0004f7f2;
      if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f7d4;
      iVar2 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar1,"xmlns");
LAB_0004f4c6:
      if (puVar1 != auStack_5c) goto LAB_0004f7dc;
    }
    else {
      iVar2 = xmlGetDtdQAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar1);
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x30) != 0) {
          iVar2 = xmlGetDtdQAttrDesc(*(int *)(param_2 + 0x30),puVar1,*(undefined4 *)(param_5 + 0xc),
                                     "xmlns");
          goto LAB_0004f4c6;
        }
LAB_0004f7d4:
        if (puVar1 == auStack_5c) goto LAB_0004f4d2;
        iVar2 = 0;
      }
      else {
LAB_0004f7f2:
        if (puVar1 == auStack_5c) goto LAB_0004f554;
      }
LAB_0004f7dc:
      if (*(undefined1 **)(param_3 + 8) != puVar1) {
        (*xmlFree)(puVar1);
      }
    }
    if (iVar2 != 0) goto LAB_0004f554;
  }
LAB_0004f4d2:
  if (*(int *)(param_5 + 0xc) == 0) {
    iVar2 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 8),"xmlns");
    if (iVar2 != 0) goto LAB_0004f554;
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f4f6;
    iVar2 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),"xmlns");
  }
  else {
    iVar2 = xmlGetDtdQAttrDesc();
    if (iVar2 != 0) goto LAB_0004f554;
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004f4f6;
    iVar2 = xmlGetDtdQAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),
                               *(undefined4 *)(param_5 + 0xc),"xmlns");
  }
  if (iVar2 == 0) {
LAB_0004f4f6:
    if (*(int *)(param_5 + 0xc) == 0) {
      FUN_0004bf50(param_1,param_3,0x215,"No declaration for attribute xmlns of element %s\n",
                   *(undefined4 *)(param_3 + 8),0,0);
      return 0;
    }
    FUN_0004bf50(param_1,param_3,0x215,"No declaration for attribute xmlns:%s of element %s\n",
                 *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),0);
    return 0;
  }
LAB_0004f554:
  iVar3 = FUN_0004c9d0(param_2,*(undefined4 *)(iVar2 + 0x28),param_6);
  if (iVar3 == 0) {
    if (*(int *)(param_5 + 0xc) == 0) {
      pcVar5 = "Syntax of value for attribute xmlns of %s is not valid\n";
      iVar3 = 0;
      iVar6 = *(int *)(param_3 + 8);
    }
    else {
      pcVar5 = "Syntax of value for attribute xmlns:%s of %s is not valid\n";
      iVar6 = *(int *)(param_5 + 0xc);
      iVar3 = *(int *)(param_3 + 8);
    }
    FUN_0004bf50(param_1,param_3,0x204,pcVar5,iVar6,iVar3,0);
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  if ((*(int *)(iVar2 + 0x2c) == 4) &&
     (iVar3 = xmlStrEqual(param_6,*(undefined4 *)(iVar2 + 0x30)), iVar3 == 0)) {
    if (*(int *)(param_5 + 0xc) == 0) {
      FUN_0004bf50(param_1,param_3,500,
                   "Value for attribute xmlns of %s is different from default \"%s\"\n",
                   *(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar2 + 0x30),0);
      uVar7 = 0;
    }
    else {
      FUN_0004bf50(param_1,param_3,500,
                   "Value for attribute xmlns:%s of %s is different from default \"%s\"\n",
                   *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),
                   *(undefined4 *)(iVar2 + 0x30));
      uVar7 = 0;
    }
  }
  if ((*(int *)(iVar2 + 0x28) == 2) &&
     (iVar3 = xmlAddID(param_1,param_2,param_6,param_5), iVar3 == 0)) {
    uVar7 = 0;
  }
  if ((*(int *)(iVar2 + 0x28) - 3U < 2) &&
     (iVar3 = xmlAddRef(param_1,param_2,param_6,param_5), iVar3 == 0)) {
    uVar7 = 0;
  }
  if (*(int *)(iVar2 + 0x28) == 10) {
    piVar8 = *(int **)(iVar2 + 0x34);
    iVar3 = xmlGetDtdNotationDesc(*(undefined4 *)(param_2 + 0x2c),param_6);
    if ((iVar3 == 0) &&
       (iVar3 = xmlGetDtdNotationDesc(*(undefined4 *)(param_2 + 0x30),param_6), iVar3 == 0)) {
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_0004bf50(param_1,param_3,0x219,
                     "Value \"%s\" for attribute xmlns of %s is not a declared Notation\n",param_6,
                     *(undefined4 *)(param_3 + 8),0);
        uVar7 = 0;
      }
      else {
        FUN_0004bf50(param_1,param_3,0x219,
                     "Value \"%s\" for attribute xmlns:%s of %s is not a declared Notation\n",
                     param_6,*(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8));
        uVar7 = 0;
      }
    }
    for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar3 = xmlStrEqual(piVar8[1],param_6);
      if (iVar3 != 0) goto LAB_0004f708;
    }
    iVar3 = *(int *)(param_5 + 0xc);
    iVar6 = *(int *)(param_3 + 8);
    if (iVar3 == 0) {
      pcVar5 = "Value \"%s\" for attribute xmlns of %s is not among the enumerated notations\n";
      iVar3 = iVar6;
      iVar6 = 0;
    }
    else {
      pcVar5 = "Value \"%s\" for attribute xmlns:%s of %s is not among the enumerated notations\n";
    }
    FUN_0004bf50(param_1,param_3,0x20f,pcVar5,param_6,iVar3,iVar6);
    uVar7 = 0;
  }
LAB_0004f708:
  if (*(int *)(iVar2 + 0x28) == 9) {
    for (piVar8 = *(int **)(iVar2 + 0x34); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar3 = xmlStrEqual(piVar8[1],param_6);
      if (iVar3 != 0) goto LAB_0004f75a;
    }
    iVar3 = *(int *)(param_5 + 0xc);
    iVar6 = *(int *)(param_3 + 8);
    if (iVar3 == 0) {
      pcVar5 = "Value \"%s\" for attribute xmlns of %s is not among the enumerated set\n";
      iVar3 = iVar6;
      iVar6 = 0;
    }
    else {
      pcVar5 = "Value \"%s\" for attribute xmlns:%s of %s is not among the enumerated set\n";
    }
    FUN_0004bf50(param_1,param_3,0x1f6,pcVar5,param_6,iVar3,iVar6);
    uVar7 = 0;
  }
LAB_0004f75a:
  if ((*(int *)(iVar2 + 0x2c) == 4) &&
     (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 0x30),param_6), iVar3 == 0)) {
    if (*(int *)(param_5 + 0xc) == 0) {
      FUN_0004bf50(param_1,param_3,0x1fc,"Value for attribute xmlns of %s must be \"%s\"\n",
                   *(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar2 + 0x30),0);
      uVar7 = 0;
    }
    else {
      FUN_0004bf50(param_1,param_3,0x1fc,"Value for attribute xmlns:%s of %s must be \"%s\"\n",
                   *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),
                   *(undefined4 *)(iVar2 + 0x30));
      uVar7 = 0;
    }
  }
  pcVar5 = *(char **)(param_5 + 0xc);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "xmlns";
  }
  uVar4 = FUN_0004e7fa(param_1,param_2,pcVar5,*(undefined4 *)(iVar2 + 0x28),param_6);
  return uVar7 & uVar4;
}
