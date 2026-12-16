// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006a504、xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext、xmlStrdup，使用字符串 "Detected recursion in catalog %s "，并访问全局量 LAB_0006bc14，按多分支选择处理路径。
// 名称：FUN_0006ba2c
// 地址：0x6ba2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006ba2c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int aiStack_f0 [51];

  if (0x32 < param_1[9]) {
    FUN_0006a504(param_1,0,0x676,"Detected recursion in catalog %s\n",param_1[4],0,0);
    return 0;
  }
  param_1[9] = param_1[9] + 1;
  if (param_3 == 0) {
    if (param_2 == 0) goto LAB_0006bc14;
    iVar7 = 0;
LAB_0006bd46:
    iVar8 = 0;
    piVar5 = param_1;
    do {
      iVar10 = piVar5[3];
      if (iVar10 == 5) {
        iVar10 = xmlStrEqual(param_2,piVar5[4]);
        if (iVar10 != 0) {
          if (DAT_000d7244 != 0) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar6 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar6)(*puVar2,"Found public match %s\n",piVar5[4]);
          }
LAB_0006baac:
          iVar7 = piVar5[6];
          param_1[9] = param_1[9] + -1;
          iVar7 = xmlStrdup(iVar7);
          return iVar7;
        }
      }
      else if (iVar10 == 8) {
        iVar10 = piVar5[4];
        uVar3 = xmlStrlen(iVar10);
        iVar10 = xmlStrncmp(param_2,iVar10,uVar3);
        if ((iVar10 == 0) && (piVar5[7] == 1)) {
          iVar8 = iVar8 + 1;
        }
      }
      else if ((iVar10 == 3) && (param_3 == 0)) {
        iVar7 = iVar7 + 1;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if (iVar8 != 0) {
      iVar8 = 0;
      piVar5 = param_1;
      do {
        if ((piVar5[3] == 8) && (piVar5[7] == 1)) {
          iVar7 = piVar5[4];
          uVar3 = xmlStrlen(iVar7);
          iVar10 = xmlStrncmp(param_2,iVar7,uVar3);
          iVar7 = 0;
          if (iVar10 == 0) {
            for (; iVar7 != iVar8; iVar7 = iVar7 + 1) {
              iVar10 = xmlStrEqual(piVar5[6],aiStack_f0[iVar7]);
              if (iVar10 != 0) goto LAB_0006bd0a;
            }
            iVar7 = iVar8;
            if (iVar8 != 0x32) {
              iVar7 = iVar8 + 1;
              aiStack_f0[iVar8] = piVar5[6];
            }
            iVar8 = iVar7;
            if ((piVar5[2] != 0) || (FUN_0006b7b8(piVar5), piVar5[2] != 0)) {
              if (DAT_000d7244 != 0) {
                puVar2 = (undefined4 *)__xmlGenericError();
                pcVar6 = (code *)*puVar2;
                puVar2 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar6)(*puVar2,"Trying public delegate %s\n",piVar5[6]);
              }
              iVar7 = FUN_0006bd94(piVar5[2],param_2,0);
              if (iVar7 != 0) goto LAB_0006bb1e;
            }
          }
        }
LAB_0006bd0a:
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
LAB_0006bbe8:
      param_1[9] = param_1[9] + -1;
      return -1;
    }
  }
  else {
    iVar8 = 0;
    piVar9 = (int *)0x0;
    iVar7 = 0;
    iVar10 = 0;
    piVar5 = param_1;
    do {
      switch(piVar5[3]) {
      case 3:
        iVar7 = iVar7 + 1;
        break;
      case 6:
        iVar4 = xmlStrEqual(param_3,piVar5[4]);
        if (iVar4 != 0) {
          if (DAT_000d7244 != 0) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar6 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar6)(*puVar2,"Found system match %s, using %s\n",piVar5[4],piVar5[6]);
          }
          goto LAB_0006baac;
        }
        break;
      case 7:
        iVar4 = xmlStrlen(piVar5[4]);
        if ((iVar8 < iVar4) && (iVar1 = xmlStrncmp(param_3,piVar5[4],iVar4), iVar1 == 0)) {
          iVar8 = iVar4;
          piVar9 = piVar5;
        }
        break;
      case 9:
        iVar4 = piVar5[4];
        uVar3 = xmlStrlen(iVar4);
        iVar4 = xmlStrncmp(param_3,iVar4,uVar3);
        if (iVar4 == 0) {
          iVar10 = iVar10 + 1;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if (piVar9 != (int *)0x0) {
      if (DAT_000d7244 != 0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar2,"Using rewriting rule %s\n",piVar9[4]);
      }
      iVar10 = xmlStrdup(piVar9[6]);
      iVar7 = 0;
      if (iVar10 != 0) {
        iVar7 = xmlStrcat(iVar10,param_3 + iVar8);
      }
LAB_0006bb1e:
      iVar8 = param_1[9];
LAB_0006bb20:
      param_1[9] = iVar8 + -1;
      return iVar7;
    }
    if (iVar10 != 0) {
      iVar8 = 0;
      piVar5 = param_1;
      do {
        if (piVar5[3] == 9) {
          iVar7 = piVar5[4];
          uVar3 = xmlStrlen(iVar7);
          iVar10 = xmlStrncmp(param_3,iVar7,uVar3);
          iVar7 = 0;
          if (iVar10 == 0) {
            for (; iVar7 != iVar8; iVar7 = iVar7 + 1) {
              iVar10 = xmlStrEqual(piVar5[6],aiStack_f0[iVar7]);
              if (iVar10 != 0) goto LAB_0006bbe2;
            }
            iVar7 = iVar8;
            if (iVar8 != 0x32) {
              iVar7 = iVar8 + 1;
              aiStack_f0[iVar8] = piVar5[6];
            }
            iVar8 = iVar7;
            if ((piVar5[2] != 0) || (FUN_0006b7b8(piVar5), piVar5[2] != 0)) {
              if (DAT_000d7244 != 0) {
                puVar2 = (undefined4 *)__xmlGenericError();
                pcVar6 = (code *)*puVar2;
                puVar2 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar6)(*puVar2,"Trying system delegate %s\n",piVar5[6]);
              }
              iVar7 = FUN_0006bd94(piVar5[2],0,param_3);
              if (iVar7 != 0) goto LAB_0006bb1e;
            }
          }
        }
LAB_0006bbe2:
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      goto LAB_0006bbe8;
    }
    if (param_2 != 0) goto LAB_0006bd46;
  }
  if (iVar7 != 0) {
    piVar5 = param_1;
    do {
      if (piVar5[3] == 3) {
        if (piVar5[2] == 0) {
          FUN_0006b7b8(piVar5);
        }
        if (piVar5[2] != 0) {
          iVar7 = FUN_0006bd94(piVar5[2],param_2,param_3);
          iVar8 = param_1[9];
          if (iVar7 != 0) goto LAB_0006bb20;
          if (0x32 < iVar8) {
            return 0;
          }
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
LAB_0006bc14:
  param_1[9] = param_1[9] + -1;
  return 0;
}
