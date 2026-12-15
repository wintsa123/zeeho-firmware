// 功能：实现 xmlParseChunk：解析输入并执行相应处理流程；调用 FUN_000334c4、xmlCharEncInFunc、__xmlGenericError、__xmlGenericErrorContext、FUN_0003e12c，使用字符串 "xmlParseChunk: encoder error "，并访问全局量 LAB_0003eff6，根据条件分支处理。
// 名称：xmlParseChunk
// 地址：0x3ee48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseChunk(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) {
    return param_1[0x15];
  }
  if (param_1[0x2b] == 0) {
    FUN_000334c4(param_1);
  }
  if ((((int)param_3 < 1) || (param_2 == 0)) || (param_4 != 0)) {
    iVar11 = 0;
  }
  else if (*(char *)(param_2 + param_3 + -1) == '\r') {
    param_3 = param_3 - 1;
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
  }
  do {
    iVar9 = param_1[0x2b];
    if ((((int)param_3 < 1) || (param_2 == 0)) ||
       ((piVar4 = (int *)param_1[9], piVar4 == (int *)0x0 || (iVar3 = *piVar4, iVar3 == 0)))) {
      if (((iVar9 != -1) && ((int *)param_1[9] != (int *)0x0)) &&
         ((iVar9 = *(int *)param_1[9], iVar9 != 0 &&
          ((((*(int *)(iVar9 + 0xc) != 0 && (*(int *)(iVar9 + 0x10) != 0)) &&
            (*(int *)(iVar9 + 0x14) != 0)) && (iVar9 = xmlCharEncInFunc(), iVar9 < 0)))))) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar2,"xmlParseChunk: encoder error\n");
        return 0x51;
      }
LAB_0003eff6:
      FUN_0003e12c(param_1,param_4);
      uVar10 = 0;
    }
    else {
      if (iVar9 == -1) goto LAB_0003eff6;
      iVar8 = piVar4[3];
      iVar5 = piVar4[4];
      iVar1 = **(int **)(iVar3 + 0x10);
      if (iVar9 == 0) {
        uVar10 = 0;
        if (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0) {
          iVar9 = xmlStrcasestr(**(undefined4 **)(iVar3 + 0xc),"UTF-16");
          if ((iVar9 == 0) &&
             (iVar9 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),"UTF16"), iVar9 == 0
             )) {
            iVar9 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),"UCS-4");
            if ((iVar9 == 0) &&
               (iVar9 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),&DAT_000a6906),
               iVar9 == 0)) {
              uVar6 = 0x2d;
            }
            else {
              uVar6 = 0xb4;
            }
          }
          else {
            uVar6 = 0x5a;
          }
          if (*(uint *)(*(int *)param_1[9] + 0x20) < uVar6) {
            uVar6 = uVar6 - *(uint *)(*(int *)param_1[9] + 0x20);
          }
          if (uVar6 < param_3) {
            uVar10 = param_3 - uVar6;
            param_3 = uVar6;
          }
        }
      }
      else {
        uVar10 = 0;
      }
      iVar9 = xmlParserInputBufferPush(*(undefined4 *)param_1[9],param_3,param_2);
      if (iVar9 < 0) {
        param_1[0x15] = -1;
        param_1[0x35] = 1;
        return -1;
      }
      piVar4 = (int *)param_1[9];
      piVar12 = *(int **)(*piVar4 + 0x10);
      iVar9 = *piVar12;
      iVar3 = (iVar8 - iVar1) + iVar9;
      piVar4[3] = iVar3;
      piVar4[4] = iVar3 + (iVar5 - iVar8);
      piVar4[5] = iVar9 + piVar12[1];
      if (uVar10 == 0) goto LAB_0003eff6;
      FUN_0003e12c(param_1,0);
    }
    if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) {
      return param_1[0x15];
    }
    if (uVar10 == 0) break;
    param_2 = param_2 + param_3;
    param_3 = uVar10;
  } while( true );
  if (((iVar11 != 0) && ((int *)param_1[9] != (int *)0x0)) &&
     (iVar9 = *(int *)param_1[9], iVar9 != 0)) {
    xmlParserInputBufferPush(iVar9,iVar11,&DAT_000a9072);
  }
  if (param_4 == 0) goto LAB_0003f07e;
  piVar4 = (int *)param_1[9];
  iVar11 = 0;
  if (piVar4 != (int *)0x0) {
    if (*piVar4 == 0) {
      iVar11 = piVar4[6];
    }
    else {
      iVar11 = *(int *)(*(int *)(*piVar4 + 0x10) + 4);
    }
    iVar11 = iVar11 - (piVar4[4] - piVar4[3]);
  }
  if (param_1[0x2b] != -1) {
    if ((param_1[0x2b] == 0xe) || (FUN_0003282c(param_1,5,0), param_1[0x2b] == 0xe)) {
      if (0 < iVar11) {
        FUN_0003282c(param_1,5,0);
        goto LAB_0003f068;
      }
    }
    else {
LAB_0003f068:
      if (param_1[0x2b] == -1) goto LAB_0003f076;
    }
    if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x34), pcVar7 != (code *)0x0)) {
      (*pcVar7)(param_1[1]);
    }
  }
LAB_0003f076:
  param_1[0x2b] = -1;
LAB_0003f07e:
  return param_1[0x15];
}
