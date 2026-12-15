// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_0008b738、xmlSchemaValidateLengthFacetWhtsp、xmlSchemaValidateFacetWhtsp、FUN_0008dcbc，使用字符串 "xmlSchemaValidateFacets"，并访问全局量 LAB_0008ed86，根据条件分支处理。
// 名称：FUN_0008ebfc
// 地址：0x8ebfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008ebfc(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 param_7,int param_8)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  if (*param_3 == 1) {
    return 0;
  }
  piVar7 = (int *)param_3[0x18];
  if (piVar7 == (int *)0x0) {
    iVar5 = 0;
    goto LAB_0008ed86;
  }
  if ((param_3[0xc] & 0x100U) == 0) {
    iVar5 = 0;
    iVar3 = 0;
    if ((param_3[0xc] & 0x40U) == 0) goto LAB_0008ed86;
  }
  else {
    piVar8 = param_3;
    while (iVar5 = piVar8[0x16], iVar5 != 0x2e) {
      if (piVar8[0xc] << 0x11 < 0) goto joined_r0x0008ee8c;
      piVar8 = (int *)piVar8[0x10];
      if (piVar8 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x8ef4a);
        (*pcVar1)();
      }
    }
    iVar5 = *piVar8;
joined_r0x0008ee8c:
    if (iVar5 == 1) {
      uVar10 = FUN_0008b738(param_3);
    }
    else {
      uVar10 = 3;
    }
    if (param_6 == 0) {
LAB_0008ec66:
      iVar5 = 0;
      do {
        puVar2 = (uint *)piVar7[1];
        uVar6 = *puVar2;
        if (uVar6 < 0x3f1) {
          if (uVar6 < 0x3ee) goto LAB_0008ec80;
        }
        else {
          if (uVar6 - 0x3f1 < 3) {
            iVar3 = xmlSchemaValidateLengthFacetWhtsp
                              (puVar2,param_4,param_5,param_6,local_2c,uVar10);
          }
          else {
LAB_0008ec80:
            iVar3 = xmlSchemaValidateFacetWhtsp(puVar2,uVar10,param_4,param_5,param_6,uVar10);
          }
          if (iVar3 < 0) {
            if (param_1 == 0) {
              return -1;
            }
            FUN_0008dcbc(param_1,"xmlSchemaValidateFacets","validating against a atomic type facet")
            ;
            return -1;
          }
          if (iVar3 != 0) {
            if (param_8 == 0) {
              return iVar3;
            }
            if (iVar5 == 0) {
              iVar5 = iVar3;
            }
            FUN_0008e7b8(param_1,iVar3,param_2,param_5,local_2c[0],param_3,piVar7[1],0,0,0);
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    else {
      param_4 = xmlSchemaGetValType(param_6);
      piVar7 = (int *)param_3[0x18];
      if (piVar7 != (int *)0x0) goto LAB_0008ec66;
      iVar5 = 0;
    }
    if (-1 < param_3[0xc] << 0x19) goto LAB_0008ed86;
    piVar7 = (int *)param_3[0x18];
    iVar3 = iVar5;
    if (piVar7 == (int *)0x0) goto LAB_0008ed86;
  }
  iVar5 = iVar3;
  do {
    if (*(int *)piVar7[1] - 0x3f1U < 3) {
      iVar3 = xmlSchemaValidateListSimpleTypeFacet((int *)piVar7[1],param_5,param_7,0);
      if (iVar3 < 0) {
        if (param_1 == 0) {
          return -1;
        }
        FUN_0008dcbc(param_1,"xmlSchemaValidateFacets","validating against a list type facet");
        return -1;
      }
      if (iVar3 != 0) {
        if (param_8 == 0) {
          return iVar3;
        }
        if (iVar5 == 0) {
          iVar5 = iVar3;
        }
        FUN_0008e7b8(param_1,iVar3,param_2,param_5,param_7,param_3,piVar7[1],0,0,0);
      }
    }
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)0x0);
LAB_0008ed86:
  piVar7 = param_3;
  do {
    piVar8 = (int *)piVar7[0x11];
    bVar4 = false;
    iVar3 = 0;
    if (piVar8 != (int *)0x0) {
      do {
        while (*piVar8 == 0x3ef) {
          iVar3 = FUN_0008abfc(piVar8[8],param_6);
          if (iVar3 == 1) goto LAB_0008eddc;
          if (iVar3 < 0) {
            if (param_1 == 0) {
              return -1;
            }
            FUN_0008dcbc(param_1,"xmlSchemaValidateFacets","validating against an enumeration facet"
                        );
            return -1;
          }
          piVar8 = (int *)piVar8[1];
          bVar4 = true;
          if (piVar8 == (int *)0x0) goto LAB_0008edbe;
        }
        piVar8 = (int *)piVar8[1];
      } while (piVar8 != (int *)0x0);
LAB_0008edbe:
      if (iVar3 != 0) goto LAB_0008eddc;
      if (bVar4) {
        if (param_8 == 0) {
          return 0x730;
        }
        FUN_0008e7b8(param_1,0x730,param_2,param_5,0,param_3,0,0,0,0);
        iVar3 = 0x730;
        if (iVar5 == 0) {
          iVar5 = 0x730;
          iVar3 = 0x730;
        }
        goto LAB_0008eddc;
      }
    }
    piVar7 = (int *)piVar7[0x10];
    if (piVar7 == (int *)0x0) {
      iVar3 = 0;
      goto LAB_0008eddc;
    }
  } while (*piVar7 != 1);
  iVar3 = 0;
LAB_0008eddc:
  iVar9 = 0;
  piVar7 = param_3;
  do {
    if ((int *)piVar7[0x18] != (int *)0x0) {
      bVar4 = false;
      piVar8 = (int *)piVar7[0x18];
      do {
        for (; *(int *)piVar8[1] == 0x3ee; piVar8 = (int *)*piVar8) {
          iVar3 = xmlRegexpExec(((int *)piVar8[1])[9],param_5);
          if (iVar3 == 1) goto LAB_0008ee0e;
          if (iVar3 < 0) {
            if (param_1 == 0) {
              return -1;
            }
            FUN_0008dcbc(param_1,"xmlSchemaValidateFacets","validating against a pattern facet");
            return -1;
          }
          iVar9 = piVar8[1];
          if ((int *)*piVar8 == (int *)0x0) goto LAB_0008ef18;
          bVar4 = true;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      if (iVar3 == 1) {
        bVar4 = false;
      }
      if (bVar4) {
LAB_0008ef18:
        if ((param_8 == 0) ||
           (FUN_0008e7b8(param_1,0x72f,param_2,param_5,0,param_3,iVar9,0,0,0), iVar5 == 0)) {
          return 0x72f;
        }
        return iVar5;
      }
    }
LAB_0008ee0e:
    piVar7 = (int *)piVar7[0x10];
    if ((piVar7 == (int *)0x0) || (*piVar7 == 1)) {
      return iVar5;
    }
  } while( true );
}
