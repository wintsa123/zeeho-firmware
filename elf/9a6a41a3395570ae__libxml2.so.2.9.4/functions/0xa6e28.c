// 功能：实现 xmlSchemaValidateFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlSchemaCompareValues、xmlRegexpExec、xmlStrEqual、FUN_000a3384、FUN_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000a6b5e，按多分支选择处理路径。
// 名称：xmlSchemaValidateFacetWhtsp
// 地址：0xa6e28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaValidateFacetWhtsp
              (int *param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar6 = *param_1;
  switch(iVar6) {
  case 1000:
    uVar2 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (uVar2 == 0xfffffffe) {
      return -1;
    }
    if (1 < uVar2) {
      return 0x729;
    }
    break;
  case 0x3e9:
    iVar6 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar6 == -2) {
      return -1;
    }
    if (iVar6 != 1) {
      return 0x72b;
    }
    break;
  case 0x3ea:
    iVar6 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar6 == -2) {
      return -1;
    }
    if (1 < iVar6 + 1U) {
      return 0x72a;
    }
    break;
  case 0x3eb:
    iVar6 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar6 == -2) {
      return -1;
    }
    if (iVar6 != -1) {
      return 0x72c;
    }
    break;
  case 0x3ec:
  case 0x3ed:
    piVar3 = (int *)param_1[8];
    if (((piVar3 != (int *)0x0) && (*piVar3 - 0x21U < 2)) &&
       (param_5 != (uint *)0x0 && (*(byte *)(piVar3 + 6) & 0xfe) == 0)) {
      uVar2 = *param_5;
      bVar7 = 2 < uVar2;
      if (uVar2 != 3) {
        bVar7 = 0xb < uVar2 - 0x1e;
      }
      if (!bVar7 || (uVar2 == 3 || uVar2 - 0x1e == 0xc)) {
        if (iVar6 != 0x3ec) {
          if ((uint)piVar3[2] < (uint)(byte)((byte)param_5[6] >> 1)) {
            return 0x72e;
          }
          return 0;
        }
        if ((uint)piVar3[2] < (uint)*(byte *)((int)param_5 + 0x19)) {
          return 0x72d;
        }
        return 0;
      }
    }
    return -1;
  case 0x3ee:
    if (param_4 == 0) {
      return -1;
    }
    if (param_5 == (uint *)0x0) {
LAB_000a6b5e:
      iVar6 = param_1[9];
    }
    else {
      uVar2 = *param_5;
      uVar4 = uVar2 - 0x10;
      bVar8 = 5 < uVar4;
      bVar7 = uVar4 == 6;
      if (6 < uVar4) {
        bVar8 = uVar2 != 1;
        bVar7 = uVar2 == 2;
      }
      if (bVar8 && !bVar7) goto LAB_000a6b5e;
      iVar6 = param_1[9];
      if (param_5[2] != 0) {
        param_4 = param_5[2];
      }
    }
    iVar6 = xmlRegexpExec(iVar6,param_4);
    if (iVar6 != 1) {
      if (iVar6 == 0) {
        return 0x72f;
      }
      return iVar6;
    }
    break;
  case 0x3ef:
    if (param_6 == 0) {
      if ((param_1[2] == 0) || (iVar6 = xmlStrEqual(param_1[2],param_4), iVar6 == 0)) {
        return 0x730;
      }
    }
    else {
      iVar6 = FUN_000a3384(*(undefined4 *)param_1[8],(undefined4 *)param_1[8],param_1[2],param_2,
                           param_3,param_5,param_4,param_6);
      if (iVar6 == -2) {
        return -1;
      }
      if (iVar6 != 0) {
        return 0x730;
      }
    }
    break;
  case 0x3f0:
    break;
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
    if (param_3 == 0x1c || param_3 == 0x15) {
      return 0;
    }
    piVar3 = (int *)param_1[8];
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    if (*piVar3 != 3 && *piVar3 != 0x21) {
      return -1;
    }
    if ((*(byte *)(piVar3 + 6) & 0xfe) != 0) {
      return -1;
    }
    if ((param_5 == (uint *)0x0) || ((*param_5 != 0x2b && (*param_5 != 0x2c)))) {
      switch(param_3) {
      case 1:
      case 2:
        if (param_6 == 0) {
          if (param_3 != 1) {
            if (param_4 == 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = FUN_000a1d70(param_4);
            }
            break;
          }
        }
        else {
          if (param_4 == 0) goto LAB_000a6c66;
          if (param_6 == 3) goto LAB_000a6c02;
        }
        uVar2 = xmlUTF8Strlen(param_4);
        iVar6 = *param_1;
        piVar3 = (int *)param_1[8];
        break;
      default:
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x1554);
        iVar6 = *param_1;
        piVar3 = (int *)param_1[8];
LAB_000a6c66:
        uVar2 = 0;
        break;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x1d:
        uVar2 = 0;
        if (param_4 != 0) {
LAB_000a6c02:
          uVar2 = FUN_000a1d70(param_4);
        }
      }
    }
    else {
      uVar2 = param_5[3];
    }
    if (iVar6 == 0x3f1) {
      if (piVar3[2] != uVar2) {
        return 0x726;
      }
    }
    else if (iVar6 == 0x3f3) {
      if (uVar2 < (uint)piVar3[2]) {
        return 0x727;
      }
    }
    else if ((uint)piVar3[2] < uVar2) {
      return 0x728;
    }
    break;
  default:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x1587);
  }
  return 0;
}
