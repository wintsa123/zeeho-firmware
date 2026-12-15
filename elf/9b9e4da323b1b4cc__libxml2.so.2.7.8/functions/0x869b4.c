// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0007b70c、FUN_0007b6e8、FUN_00076718、FUN_00078e9c，使用字符串 "schemaLocation"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_000869b4
// 地址：0x869b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000869b4(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  for (iVar6 = *(int *)(param_3 + 0x2c); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
    if (*(int *)(iVar6 + 0x24) == 0) {
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),&DAT_000c01d0);
      if ((iVar4 == 0) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"schemaLocation"), iVar4 == 0)) {
LAB_00086a6e:
        FUN_0007b70c(param_1,iVar6);
      }
    }
    else {
      iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar4 != 0) goto LAB_00086a6e;
    }
  }
  FUN_0007b6e8(param_1,param_3);
  iVar6 = FUN_00076718(param_3,"schemaLocation");
  if (iVar6 == 0) {
    FUN_00078e9c(param_1,param_3,"schemaLocation");
LAB_00086aee:
    if (*(int *)(param_1 + 0x10) != 0) {
      return *(int *)(param_1 + 0x10);
    }
  }
  else {
    uVar3 = xmlSchemaGetBuiltInType(0x1d);
    iVar6 = FUN_0007a9cc(param_1,iVar6,uVar3,&local_30);
    if (iVar6 != 0) goto LAB_00086aee;
    iVar6 = xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20),param_3);
    if (iVar6 == 0) {
      iVar4 = xmlBuildURI(local_30,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x48));
    }
    else {
      iVar4 = xmlBuildURI(local_30,iVar6);
      (*xmlFree)(iVar6);
    }
    if (iVar4 == 0) {
      FUN_00079a40(param_1,"xmlSchemaParseIncludeOrRedefine",
                   "could not build an URI from the schemaLocation");
      return -1;
    }
    local_30 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),iVar4,0xffffffff);
    (*xmlFree)(iVar4);
    iVar6 = xmlStrEqual(local_30,*(undefined4 *)(param_1 + 0x2c));
    if (iVar6 != 0) {
      if (param_4 == 3) {
        uVar3 = 0xc09;
        pcVar7 = "The schema document \'%s\' cannot redefine itself.";
      }
      else {
        uVar3 = 0xbea;
        pcVar7 = "The schema document \'%s\' cannot include itself.";
      }
      FUN_0007925c(param_1,uVar3,0,param_3,pcVar7,local_30);
      goto LAB_00086aee;
    }
  }
  iVar6 = FUN_00082294(param_1,param_4,local_30,0,0,0,param_3,*(undefined4 *)(param_1 + 0x70),0,
                       local_2c);
  if (iVar6 != 0) {
    return iVar6;
  }
  bVar1 = false;
  if ((local_2c[0] == 0) || (*(int *)(local_2c[0] + 0x14) == 0)) {
    if (param_4 == 2) {
      iVar6 = 0xbea;
      FUN_0007bdf8(param_1,0xbea,param_3,0,"Failed to load the document \'%s\' for inclusion",
                   local_30,0);
    }
    else {
      iVar6 = 0xc09;
      FUN_0007bdf8(param_1,0xc09,param_3,0,"Failed to load the document \'%s\' for redefinition",
                   local_30,0);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x70);
    if (*(int *)(local_2c[0] + 0xc) == 0) {
      if (iVar6 != 0) {
        *(int *)(local_2c[0] + 0x10) = iVar6;
        bVar1 = true;
        iVar6 = 0;
        goto LAB_00086b60;
      }
    }
    else {
      if (iVar6 == 0) {
        FUN_0007bdf8(param_1,0xbea,param_3,0,
                     "The target namespace of the included/redefined schema \'%s\' has to be absent, since the including/redefining schema has no target namespace"
                     ,local_30,0);
LAB_00086cd4:
        return *(int *)(param_1 + 0x10);
      }
      iVar6 = xmlStrEqual(*(int *)(local_2c[0] + 0xc),iVar6);
      if (iVar6 == 0) {
        FUN_000791c8(param_1,0xbea,0,param_3,
                     "The target namespace \'%s\' of the included/redefined schema \'%s\' differs from \'%s\' of the including/redefining schema"
                     ,*(undefined4 *)(local_2c[0] + 0xc),local_30,*(undefined4 *)(param_1 + 0x70));
        goto LAB_00086cd4;
      }
    }
    iVar6 = 0;
  }
LAB_00086b60:
  if (((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x20) == 0)) &&
     (*(int *)(local_2c[0] + 0x14) != 0)) {
    bVar2 = bVar1;
    if ((bVar1) && ((*(uint *)(param_2 + 0x18) & 0x200) == 0)) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x200;
      bVar2 = false;
    }
    FUN_00086906(param_1,param_2);
    if ((bVar1) && (!bVar2)) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x200;
    }
  }
  iVar4 = *(int *)(param_3 + 0xc);
  if (param_4 == 3) {
    *(int *)(param_1 + 0x74) = local_2c[0];
    *(undefined4 *)(param_1 + 100) = 1;
    while (((iVar4 != 0 && (*(int *)(iVar4 + 0x24) != 0)) &&
           (((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar5 != 0 &&
             (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) ||
            ((*(int *)(iVar4 + 0x24) != 0 &&
             (((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"simpleType"), iVar5 != 0 &&
               (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) ||
              ((*(int *)(iVar4 + 0x24) != 0 &&
               (((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"complexType"), iVar5 != 0 &&
                 (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) ||
                ((*(int *)(iVar4 + 0x24) != 0 &&
                 (((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"group"), iVar5 != 0 &&
                   (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) ||
                  ((*(int *)(iVar4 + 0x24) != 0 &&
                   ((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"attributeGroup"), iVar5 != 0 &&
                    (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar5 != 0))))))))))))
              ))))))))) {
      if ((*(int *)(iVar4 + 0x24) != 0) &&
         (((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar5 == 0 ||
           (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) &&
          (*(int *)(iVar4 + 0x24) != 0)))) {
        iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"simpleType");
        if ((iVar5 == 0) ||
           (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
          if (*(int *)(iVar4 + 0x24) != 0) {
            iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"complexType");
            if ((iVar5 == 0) ||
               (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
              if (*(int *)(iVar4 + 0x24) != 0) {
                iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"group");
                if ((iVar5 == 0) ||
                   (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                  if ((*(int *)(iVar4 + 0x24) != 0) &&
                     ((iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"attributeGroup"), iVar5 != 0
                      && (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                              "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)))) {
                    FUN_0007ff40(param_1,param_2,iVar4);
                  }
                }
                else {
                  FUN_00081d40(param_1,param_2,iVar4);
                }
              }
            }
            else {
              FUN_00080168(param_1,param_2,iVar4,1);
            }
          }
        }
        else {
          FUN_0007ece0(param_1,param_2,iVar4,1);
        }
      }
      iVar4 = *(int *)(iVar4 + 0x18);
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if (iVar4 == 0) {
      return iVar6;
    }
    pcVar7 = "(annotation | (simpleType | complexType | group | attributeGroup))*";
  }
  else {
    if (iVar4 == 0) {
      return iVar6;
    }
    if ((((*(int *)(iVar4 + 0x24) != 0) &&
         (iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar5 != 0)) &&
        (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) &&
       (iVar4 = *(int *)(iVar4 + 0x18), iVar4 == 0)) {
      return iVar6;
    }
    pcVar7 = "(annotation?)";
  }
  FUN_000790e8(param_1,0xbd9,param_3,iVar4,0,pcVar7);
  return 0xbd9;
}
