// 功能：实现 xmlSchemaCheckFacet：检查条件或比较数据并返回判断结果；调用 xmlSchemaNewParserCtxt、FUN_0007be16、FUN_00079a40、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlSchemaCheckFacet"，并访问全局量 DAT_000b10d3，按多分支选择处理路径。
// 名称：xmlSchemaCheckFacet
// 地址：0x82d80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaCheckFacet(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int local_24;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  switch(*param_1) {
  case 1000:
  case 0x3e9:
  case 0x3ea:
  case 0x3eb:
  case 0x3ef:
    if ((*param_2 == 1) || (param_2 = (int *)param_2[0x10], param_2 != (int *)0x0)) {
      if (param_3 == 0) {
        iVar3 = xmlSchemaNewParserCtxt(&DAT_000b10d3);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar3 = param_3;
      }
      iVar7 = FUN_0007be16(iVar3,param_1[5],param_2,param_1[2],param_1 + 8,1,1,0);
      if (iVar7 == 0) {
        if (param_1[8] == 0) {
          if (param_3 != 0) {
            FUN_00079a40(iVar3,"xmlSchemaCheckFacet","value was not computed");
          }
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar5 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemas.c",0x4914);
        }
        uVar2 = 0;
        if (param_3 != 0) {
          return 0;
        }
      }
      else {
        if (iVar7 < 0) {
          if (param_3 == 0) {
            xmlSchemaFreeParserCtxt(iVar3);
            return 0xffffffff;
          }
          uVar2 = FUN_00075e5a(*param_1);
          FUN_0007bdf8(iVar3,0xbfd,param_1[5],0,
                       "Internal error: xmlSchemaCheckFacet, failed to validate the value \'%s\' of the facet \'%s\' against the base type"
                       ,param_1[2],uVar2);
          return 0xffffffff;
        }
        if (param_3 != 0) {
          iVar7 = param_1[5];
          iVar6 = param_1[2];
          local_24 = 0;
          uVar2 = FUN_00076268(&local_24,param_2[0x1c],param_2[2]);
          FUN_0007bdf8(iVar3,0x6b5,iVar7,param_1,
                       "The value \'%s\' of the facet does not validate against the base type \'%s\'"
                       ,iVar6,uVar2);
          if (local_24 != 0) {
            (*xmlFree)();
          }
          return 0x6b5;
        }
        uVar2 = 0x6b5;
      }
      xmlSchemaFreeParserCtxt(iVar3);
      return uVar2;
    }
    pcVar4 = "a type user derived type has no base type";
    goto LAB_00082dd8;
  case 0x3ec:
  case 0x3ed:
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
    if (*param_1 == 0x3ec) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x21;
    }
    uVar2 = xmlSchemaGetBuiltInType(uVar2);
    iVar3 = xmlSchemaValidatePredefinedType(uVar2,param_1[2],param_1 + 8);
    if (iVar3 == 0) {
      return 0;
    }
    if (-1 < iVar3) {
      if (param_3 == 0) {
        return 0x6b5;
      }
      iVar3 = param_1[5];
      iVar7 = param_1[2];
      uVar8 = FUN_00075e5a(*param_1);
      if ((int)((ulonglong)uVar8 >> 0x20) == 0x3ec) {
        pcVar4 = "positiveInteger";
      }
      else {
        pcVar4 = "nonNegativeInteger";
      }
      FUN_0007bd4c(param_3,0x6b5,iVar3,param_2,
                   "The value \'%s\' of the facet \'%s\' is not a valid \'%s\'",iVar7,(int)uVar8,
                   pcVar4,0);
      return 0x6b5;
    }
    if (param_3 == 0) {
      return 0xffffffff;
    }
    pcVar4 = "validating facet value";
LAB_00082dd8:
    FUN_00079a40(param_3,"xmlSchemaCheckFacet",pcVar4);
    return 0xffffffff;
  case 0x3ee:
    iVar3 = xmlRegexpCompile(param_1[2]);
    param_1[9] = iVar3;
    if (iVar3 == 0) {
      if (param_3 != 0) {
        FUN_0007bdf8(param_3,0x6dc,param_1[5],param_2,
                     "The value \'%s\' of the facet \'pattern\' is not a valid regular expression",
                     param_1[2],0);
      }
      return 0x6dc;
    }
    break;
  case 0x3f0:
    iVar3 = xmlStrEqual(param_1[2],"preserve");
    if (iVar3 == 0) {
      iVar3 = xmlStrEqual(param_1[2],"replace");
      if (iVar3 == 0) {
        iVar3 = xmlStrEqual(param_1[2],"collapse");
        if (iVar3 == 0) {
          if (param_3 == 0) {
            return 0x6b5;
          }
          FUN_0007bdf8(param_3,0x6b5,param_1[5],param_2,
                       "The value \'%s\' of the facet \'whitespace\' is not valid",param_1[2],0);
          return 0x6b5;
        }
        iVar3 = 3;
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
    param_1[7] = iVar3;
  }
  return 0;
}
