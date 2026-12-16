// 功能：实现 xmlValidateOneNamespace：检查条件或比较数据并返回判断结果；调用 xmlGetDtdAttrDesc、FUN_000554e8、xmlHashLookup3、xmlBuildQName、FUN_00055320，使用字符串 "xmlns"，并访问全局量 LAB_000595f2，根据条件分支处理。
// 名称：xmlValidateOneNamespace
// 地址：0x59528
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlValidateOneNamespace
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
               undefined4 param_6)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_5c [56];

  if ((param_2 == 0) ||
     ((((iVar1 = *(int *)(param_2 + 0x2c), iVar1 == 0 && (*(int *)(param_2 + 0x30) == 0)) ||
       (param_3 == 0)) ||
      ((puVar6 = *(undefined1 **)(param_3 + 8), param_5 == 0 || puVar6 == (undefined1 *)0x0 ||
       (*(int *)(param_5 + 8) == 0)))))) {
    return 0;
  }
  if (param_4 == 0) {
LAB_000595f2:
    iVar7 = *(int *)(param_5 + 0xc);
    if (iVar7 == 0) {
      iVar1 = xmlGetDtdAttrDesc(iVar1,puVar6,"xmlns");
      if (iVar1 != 0) goto LAB_00059622;
      if (*(int *)(param_2 + 0x30) != 0) {
        iVar1 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),"xmlns");
LAB_000597ac:
        if (iVar1 != 0) goto LAB_00059622;
      }
LAB_000597b2:
      iVar7 = *(int *)(param_5 + 0xc);
      puVar6 = *(undefined1 **)(param_3 + 8);
LAB_000597b8:
      if (iVar7 == 0) {
        FUN_000554e8(param_1,param_3,0x215,"No declaration for attribute xmlns of element %s\n",
                     puVar6,0,0);
        return 0;
      }
    }
    else {
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
        iVar1 = xmlHashLookup3(*(int *)(iVar1 + 0x2c),iVar7,"xmlns",puVar6);
        if (iVar1 != 0) goto LAB_00059622;
        if (*(int *)(param_2 + 0x30) == 0) goto LAB_000597b2;
        iVar1 = *(int *)(*(int *)(param_2 + 0x30) + 0x2c);
        puVar6 = *(undefined1 **)(param_3 + 8);
        iVar7 = *(int *)(param_5 + 0xc);
        if (iVar1 != 0) goto LAB_000598c4;
        goto LAB_000597b8;
      }
      if ((*(int *)(param_2 + 0x30) != 0) &&
         (iVar1 = *(int *)(*(int *)(param_2 + 0x30) + 0x2c), iVar1 != 0)) {
LAB_000598c4:
        iVar1 = xmlHashLookup3(iVar1,iVar7,"xmlns",puVar6);
        goto LAB_000597ac;
      }
    }
    FUN_000554e8(param_1,param_3,0x215,"No declaration for attribute xmlns:%s of element %s\n",iVar7
                 ,puVar6,0);
    uVar4 = 0;
  }
  else {
    puVar2 = (undefined1 *)xmlBuildQName(puVar6,param_4,auStack_5c,0x32);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_00055320(param_1,"Validating namespace");
      return 0;
    }
    if (*(int *)(param_5 + 0xc) != 0) {
      if (((*(int *)(param_2 + 0x2c) != 0) &&
          (iVar1 = *(int *)(*(int *)(param_2 + 0x2c) + 0x2c), iVar1 != 0)) &&
         (iVar1 = xmlHashLookup3(iVar1,*(int *)(param_5 + 0xc),"xmlns"), iVar1 != 0))
      goto LAB_000595a0;
      if (*(int *)(param_2 + 0x30) != 0) {
        iVar1 = *(int *)(*(int *)(param_2 + 0x30) + 0x2c);
        if (iVar1 != 0) {
          iVar1 = xmlHashLookup3(iVar1,*(undefined4 *)(param_5 + 0xc),"xmlns");
          goto LAB_00059778;
        }
      }
LAB_000595d4:
      if (puVar2 != auStack_5c) {
        puVar6 = *(undefined1 **)(param_3 + 8);
        if (puVar2 == puVar6) {
          iVar1 = *(int *)(param_2 + 0x2c);
          goto LAB_000595f2;
        }
        (*xmlFree)(puVar2);
      }
LAB_000595ee:
      iVar1 = *(int *)(param_2 + 0x2c);
      puVar6 = *(undefined1 **)(param_3 + 8);
      goto LAB_000595f2;
    }
    iVar1 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar2);
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 0x30) == 0) goto LAB_000595d4;
      iVar1 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar2,"xmlns");
LAB_00059778:
      if ((puVar2 != auStack_5c) && (*(undefined1 **)(param_3 + 8) != puVar2)) goto LAB_000595aa;
LAB_000595b8:
      if (iVar1 == 0) goto LAB_000595ee;
    }
    else {
LAB_000595a0:
      if ((puVar2 != auStack_5c) && (puVar2 != *(undefined1 **)(param_3 + 8))) {
LAB_000595aa:
        (*xmlFree)(puVar2);
        goto LAB_000595b8;
      }
    }
LAB_00059622:
    iVar7 = FUN_00056280(param_2,*(undefined4 *)(iVar1 + 0x28),param_6);
    if (iVar7 == 0) {
      uVar4 = 0;
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_000554e8(param_1,param_3,0x204,
                     "Syntax of value for attribute xmlns of %s is not valid\n",
                     *(undefined4 *)(param_3 + 8),0,0);
      }
      else {
        FUN_000554e8(param_1,param_3,0x204,
                     "Syntax of value for attribute xmlns:%s of %s is not valid\n",
                     *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),0);
      }
    }
    else {
      uVar4 = 1;
    }
    if ((*(int *)(iVar1 + 0x2c) == 4) &&
       (iVar7 = xmlStrEqual(param_6,*(undefined4 *)(iVar1 + 0x30)), iVar7 == 0)) {
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_000554e8(param_1,param_3,500,
                     "Value for attribute xmlns of %s is different from default \"%s\"\n",
                     *(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar1 + 0x30),0);
        uVar4 = 0;
      }
      else {
        FUN_000554e8(param_1,param_3,500,
                     "Value for attribute xmlns:%s of %s is different from default \"%s\"\n",
                     *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(iVar1 + 0x30));
        uVar4 = 0;
      }
    }
    iVar7 = *(int *)(iVar1 + 0x28);
    if (iVar7 == 2) {
      iVar5 = xmlAddID(param_1,param_2,param_6,param_5);
      iVar7 = *(int *)(iVar1 + 0x28);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
    }
    if (iVar7 - 3U < 2) {
      iVar5 = xmlAddRef(param_1,param_2,param_6,param_5);
      iVar7 = *(int *)(iVar1 + 0x28);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
    }
    if (iVar7 == 10) {
      piVar8 = *(int **)(iVar1 + 0x34);
      if ((((*(int *)(param_2 + 0x2c) == 0) ||
           (iVar7 = *(int *)(*(int *)(param_2 + 0x2c) + 0x24), iVar7 == 0)) ||
          (iVar7 = xmlHashLookup(iVar7,param_6), iVar7 == 0)) &&
         (((*(int *)(param_2 + 0x30) == 0 ||
           (iVar7 = *(int *)(*(int *)(param_2 + 0x30) + 0x24), iVar7 == 0)) ||
          (iVar7 = xmlHashLookup(iVar7,param_6), iVar7 == 0)))) {
        if (*(int *)(param_5 + 0xc) == 0) {
          FUN_000554e8(param_1,param_3,0x219,
                       "Value \"%s\" for attribute xmlns of %s is not a declared Notation\n",param_6
                       ,*(undefined4 *)(param_3 + 8),0);
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          FUN_000554e8(param_1,param_3,0x219,
                       "Value \"%s\" for attribute xmlns:%s of %s is not a declared Notation\n",
                       param_6,*(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8));
        }
      }
      for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar7 = xmlStrEqual(piVar8[1],param_6);
        if (iVar7 != 0) goto LAB_0005972e;
      }
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_000554e8(param_1,param_3,0x20f,
                     "Value \"%s\" for attribute xmlns of %s is not among the enumerated notations\n"
                     ,param_6,*(undefined4 *)(param_3 + 8),0);
        uVar4 = 0;
LAB_0005972e:
        iVar7 = *(int *)(iVar1 + 0x28);
      }
      else {
        uVar4 = 0;
        FUN_000554e8(param_1,param_3,0x20f,
                     "Value \"%s\" for attribute xmlns:%s of %s is not among the enumerated notations\n"
                     ,param_6,*(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8));
        iVar7 = *(int *)(iVar1 + 0x28);
      }
    }
    if (iVar7 == 9) {
      for (piVar8 = *(int **)(iVar1 + 0x34); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar7 = xmlStrEqual(piVar8[1],param_6);
        if (iVar7 != 0) goto LAB_00059674;
      }
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_000554e8(param_1,param_3,0x1f6,
                     "Value \"%s\" for attribute xmlns of %s is not among the enumerated set\n",
                     param_6,*(undefined4 *)(param_3 + 8),0);
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        FUN_000554e8(param_1,param_3,0x1f6,
                     "Value \"%s\" for attribute xmlns:%s of %s is not among the enumerated set\n",
                     param_6,*(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8));
      }
    }
LAB_00059674:
    if ((*(int *)(iVar1 + 0x2c) == 4) &&
       (iVar7 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x30),param_6), iVar7 == 0)) {
      if (*(int *)(param_5 + 0xc) == 0) {
        FUN_000554e8(param_1,param_3,0x1fc,"Value for attribute xmlns of %s must be \"%s\"\n",
                     *(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar1 + 0x30),0);
        uVar4 = 0;
      }
      else {
        FUN_000554e8(param_1,param_3,0x1fc,"Value for attribute xmlns:%s of %s must be \"%s\"\n",
                     *(int *)(param_5 + 0xc),*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(iVar1 + 0x30));
        uVar4 = 0;
      }
    }
    if (*(int *)(param_5 + 0xc) != 0) {
      uVar3 = FUN_00055dc0(param_1,param_2,*(int *)(param_5 + 0xc),*(undefined4 *)(iVar1 + 0x28),
                           param_6);
      return uVar4 & uVar3;
    }
    uVar3 = FUN_00055dc0(param_1,param_2,"xmlns",*(undefined4 *)(iVar1 + 0x28),param_6);
    uVar4 = uVar4 & uVar3;
  }
  return uVar4;
}
