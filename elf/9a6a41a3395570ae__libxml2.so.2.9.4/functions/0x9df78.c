// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0008dc04、FUN_0008aaa4、FUN_00090578、xmlSchemaGetBuiltInType，使用字符串 "schemaLocation"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_0009df78
// 地址：0x9df78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0009df78(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return -1;
  }
  iVar4 = *(int *)(param_3 + 0x2c);
joined_r0x0009dfae:
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000df924);
        if ((iVar1 == 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"schemaLocation"), iVar1 == 0))
        goto LAB_0009dff0;
      }
      else {
        iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar1 != 0) goto LAB_0009dff0;
      }
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 == 0) break;
    } while( true );
  }
  FUN_0008dc04(param_1,param_3);
  iVar4 = FUN_0008aaa4(param_3,"schemaLocation");
  if (iVar4 == 0) {
    FUN_00090578(param_1,param_3,"schemaLocation");
LAB_0009e030:
    if (*(int *)(param_1 + 0x10) != 0) {
      return *(int *)(param_1 + 0x10);
    }
  }
  else {
    uVar2 = xmlSchemaGetBuiltInType(0x1d);
    iVar4 = FUN_0008fc5c(param_1,iVar4,uVar2,&local_30);
    if (iVar4 != 0) goto LAB_0009e030;
    iVar4 = xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20),param_3);
    if (iVar4 == 0) {
      iVar1 = xmlBuildURI(local_30,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x48));
    }
    else {
      iVar1 = xmlBuildURI(local_30,iVar4);
      (*xmlFree)(iVar4);
    }
    if (iVar1 == 0) {
      FUN_0008dcbc(param_1,"xmlSchemaParseIncludeOrRedefine",
                   "could not build an URI from the schemaLocation");
      return -1;
    }
    local_30 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),iVar1,0xffffffff);
    (*xmlFree)(iVar1);
    iVar4 = xmlStrEqual(local_30,*(undefined4 *)(param_1 + 0x2c));
    if (iVar4 != 0) {
      if (param_4 == 3) {
        FUN_00090ce4(param_1,0xc09,0,param_3,"The schema document \'%s\' cannot redefine itself.",
                     local_30,0,0);
      }
      else {
        FUN_00090ce4(param_1,0xbea,0,param_3,"The schema document \'%s\' cannot include itself.",
                     local_30,0,0);
      }
      goto LAB_0009e030;
    }
  }
  iVar4 = FUN_00098a08(param_1,param_4,local_30,0,0,0,param_3,*(undefined4 *)(param_1 + 0x70),0,
                       local_2c);
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((local_2c[0] == 0) || (*(int *)(local_2c[0] + 0x14) == 0)) {
    if (param_4 == 2) {
      FUN_00091450(param_1,0xbea,param_3,0,"Failed to load the document \'%s\' for inclusion",
                   local_30,0,0,0);
      if ((local_2c[0] == 0) || (iVar4 = 0xbea, *(int *)(local_2c[0] + 0x20) != 0)) {
        iVar1 = *(int *)(param_3 + 0xc);
        iVar4 = 0xbea;
        goto LAB_0009e0fc;
      }
    }
    else {
      FUN_00091450(param_1,0xc09,param_3,0,"Failed to load the document \'%s\' for redefinition",
                   local_30,0,0,0);
      if ((local_2c[0] == 0) || (iVar4 = 0xc09, *(int *)(local_2c[0] + 0x20) != 0)) {
        iVar1 = *(int *)(param_3 + 0xc);
        iVar4 = 0xc09;
        goto LAB_0009e174;
      }
    }
LAB_0009e0ea:
    if (*(int *)(local_2c[0] + 0x14) != 0) {
LAB_0009e3e2:
      FUN_0009de7c(param_1,param_2);
    }
  }
  else {
    iVar4 = 0;
    if (*(int *)(local_2c[0] + 0xc) == 0) {
      if (*(int *)(param_1 + 0x70) == 0) {
        if (*(int *)(local_2c[0] + 0x20) == 0) goto LAB_0009e3e2;
      }
      else {
        *(int *)(local_2c[0] + 0x10) = *(int *)(param_1 + 0x70);
        if (*(int *)(local_2c[0] + 0x20) == 0) {
          if ((*(uint *)(param_2 + 0x18) & 0x200) == 0) {
            *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x200;
            FUN_0009de7c(param_1,param_2);
            *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x200;
            iVar4 = 0;
          }
          else {
            FUN_0009de7c(param_1,param_2);
            iVar4 = 0;
          }
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x70) == 0) {
        FUN_00091450(param_1,0xbea,param_3,0,
                     "The target namespace of the included/redefined schema \'%s\' has to be absent, since the including/redefining schema has no target namespace"
                     ,local_30,0,0,0);
LAB_0009e48a:
        return *(int *)(param_1 + 0x10);
      }
      iVar1 = xmlStrEqual();
      if (iVar1 == 0) {
        FUN_00090ce4(param_1,0xbea,0,param_3,
                     "The target namespace \'%s\' of the included/redefined schema \'%s\' differs from \'%s\' of the including/redefining schema"
                     ,*(undefined4 *)(local_2c[0] + 0xc),local_30,*(undefined4 *)(param_1 + 0x70));
        goto LAB_0009e48a;
      }
      if ((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x20) == 0)) goto LAB_0009e0ea;
    }
  }
  iVar1 = *(int *)(param_3 + 0xc);
  if (param_4 == 3) {
LAB_0009e174:
    *(int *)(param_1 + 0x74) = local_2c[0];
    *(undefined4 *)(param_1 + 100) = 1;
    while( true ) {
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        return iVar4;
      }
      if ((*(int *)(iVar1 + 0x24) == 0) ||
         (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar3 == 0 ||
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
          ((*(int *)(iVar1 + 0x24) == 0 ||
           (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"simpleType"), iVar3 == 0 ||
             (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
            ((*(int *)(iVar1 + 0x24) == 0 ||
             (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"complexType"), iVar3 == 0 ||
               (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
              ((*(int *)(iVar1 + 0x24) == 0 ||
               (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"group"), iVar3 == 0 ||
                 (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
                ((*(int *)(iVar1 + 0x24) == 0 ||
                 ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"attributeGroup"), iVar3 == 0 ||
                  (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar3 == 0))))))))))))))
           )))))) break;
      if ((*(int *)(iVar1 + 0x24) != 0) &&
         (((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar3 == 0 ||
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) &&
          (*(int *)(iVar1 + 0x24) != 0)))) {
        iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"simpleType");
        if ((iVar3 == 0) ||
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
          if (*(int *)(iVar1 + 0x24) != 0) {
            iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"complexType");
            if ((iVar3 == 0) ||
               (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
              if (*(int *)(iVar1 + 0x24) != 0) {
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"group");
                if ((iVar3 == 0) ||
                   (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) {
                  if ((*(int *)(iVar1 + 0x24) != 0) &&
                     ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"attributeGroup"), iVar3 != 0
                      && (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                              "http://www.w3.org/2001/XMLSchema"), iVar3 != 0)))) {
                    FUN_00096198(param_1,param_2,iVar1);
                  }
                }
                else {
                  FUN_00098340(param_1,param_2,iVar1);
                }
              }
            }
            else {
              FUN_00096424(param_1,param_2,iVar1,1);
            }
          }
        }
        else {
          FUN_00094c98(param_1,param_2,iVar1,1);
        }
      }
      iVar1 = *(int *)(iVar1 + 0x18);
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    FUN_0009081c(param_1,0xbd9,param_3,iVar1,0,
                 "(annotation | (simpleType | complexType | group | attributeGroup))*");
    return 0xbd9;
  }
LAB_0009e0fc:
  if (iVar1 == 0) {
    return iVar4;
  }
  if ((((*(int *)(iVar1 + 0x24) == 0) ||
       (iVar3 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar3 == 0)) ||
      (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                           "http://www.w3.org/2001/XMLSchema"), iVar3 == 0)) ||
     (iVar1 = *(int *)(iVar1 + 0x18), iVar1 != 0)) {
    FUN_0009081c(param_1,0xbd9,param_3,iVar1,0,"(annotation?)");
    return 0xbd9;
  }
  return iVar4;
LAB_0009dff0:
  FUN_0008ccec(param_1,iVar4);
  iVar4 = *(int *)(iVar4 + 0x18);
  goto joined_r0x0009dfae;
}
