// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000700f4、xmlXPathBooleanFunction、valuePop、xmlXPathFreeObject、valuePush，使用字符串 "xmlXPathCompOpEval: variable %s bound to unde…"，并访问全局量 LAB_0006f610，按多分支选择处理路径。
// 名称：FUN_0006f1ac
// 地址：0x6f1ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0006f1ac(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined8 uVar20;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_2c [2];

  iVar16 = *(int *)(param_1 + 0x20);
  switch(*param_2) {
  case 0:
    break;
  case 1:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar4 = puVar6[0x11];
    uVar15 = puVar6[0x12];
    uVar18 = *puVar6;
    uVar1 = puVar6[1];
    iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      xmlXPathBooleanFunction(param_1,1);
      if (*(int *)(param_1 + 0x10) == 0) {
        return iVar2;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 0) {
        return iVar2;
      }
      iVar12 = valuePop(param_1);
      iVar3 = param_2[2];
      iVar16 = *(int *)(iVar16 + 8);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      *puVar6 = uVar18;
      puVar6[1] = uVar1;
      puVar6[0x11] = uVar4;
      puVar6[0x12] = uVar15;
      iVar16 = FUN_000700f4(param_1,iVar3 * 0x28 + iVar16);
      if (*(int *)(param_1 + 8) != 0) {
        xmlXPathFreeObject(iVar12);
        return 0;
      }
      iVar2 = iVar2 + iVar16;
      xmlXPathBooleanFunction(param_1,1);
      iVar16 = valuePop(param_1);
      uVar8 = *(uint *)(iVar16 + 8) & *(uint *)(iVar12 + 8);
LAB_0006f610:
      *(uint *)(iVar16 + 8) = uVar8;
      valuePush(param_1);
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar12);
      return iVar2;
    }
    break;
  case 2:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar4 = puVar6[0x11];
    uVar15 = puVar6[0x12];
    uVar18 = *puVar6;
    uVar1 = puVar6[1];
    iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      xmlXPathBooleanFunction(param_1,1);
      if (*(int *)(param_1 + 0x10) == 0) {
        return iVar2;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 1) {
        return iVar2;
      }
      iVar12 = valuePop(param_1);
      iVar3 = param_2[2];
      iVar16 = *(int *)(iVar16 + 8);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      *puVar6 = uVar18;
      puVar6[0x12] = uVar15;
      puVar6[1] = uVar1;
      puVar6[0x11] = uVar4;
      iVar16 = FUN_000700f4(param_1,iVar3 * 0x28 + iVar16);
      if (*(int *)(param_1 + 8) != 0) {
        xmlXPathFreeObject(iVar12);
        return 0;
      }
      iVar2 = iVar2 + iVar16;
      xmlXPathBooleanFunction(param_1,1);
      iVar16 = valuePop(param_1);
      uVar8 = *(uint *)(iVar16 + 8) | *(uint *)(iVar12 + 8);
      goto LAB_0006f610;
    }
    break;
  case 3:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar18 = *puVar6;
    uVar15 = puVar6[1];
    uVar4 = puVar6[0x11];
    uVar1 = puVar6[0x12];
    local_48 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      iVar16 = *(int *)(iVar16 + 8);
      iVar2 = param_2[2];
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      puVar6[0x11] = uVar4;
      puVar6[0x12] = uVar1;
      *puVar6 = uVar18;
      puVar6[1] = uVar15;
      iVar16 = FUN_000700f4(param_1,iVar2 * 0x28 + iVar16);
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = *(int *)(param_1 + 0xc);
        if (param_2[3] == 0) {
          uVar1 = 0;
          if (iVar2 != 0) {
            uVar1 = FUN_0006d6a4(param_1,iVar2);
            iVar2 = *(int *)(param_1 + 0xc);
          }
        }
        else {
          uVar1 = 0;
          if (iVar2 != 0) {
            uVar1 = FUN_0006d588(param_1);
            iVar2 = *(int *)(param_1 + 0xc);
          }
        }
LAB_0006f6e2:
        uVar1 = FUN_0006b9c8(iVar2,uVar1);
        valuePush(param_1,uVar1);
        return local_48 + iVar16;
      }
    }
    break;
  case 4:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar18 = *puVar6;
    uVar15 = puVar6[1];
    uVar4 = puVar6[0x11];
    uVar1 = puVar6[0x12];
    local_48 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      iVar16 = *(int *)(iVar16 + 8);
      iVar2 = param_2[2];
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      puVar6[0x11] = uVar4;
      puVar6[0x12] = uVar1;
      *puVar6 = uVar18;
      puVar6[1] = uVar15;
      iVar16 = FUN_000700f4(param_1,iVar2 * 0x28 + iVar16);
      if (*(int *)(param_1 + 8) == 0) {
        uVar1 = 0;
        iVar2 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          uVar1 = FUN_0006e26c(param_1,param_2[3],param_2[4]);
          iVar2 = *(int *)(param_1 + 0xc);
        }
        goto LAB_0006f6e2;
      }
    }
    break;
  case 5:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar18 = *puVar6;
    uVar15 = puVar6[1];
    uVar1 = puVar6[0x11];
    uVar4 = puVar6[0x12];
    iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar12 = param_2[2];
    if (iVar12 != -1) {
      iVar16 = *(int *)(iVar16 + 8);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      *puVar6 = uVar18;
      puVar6[1] = uVar15;
      puVar6[0x12] = uVar4;
      puVar6[0x11] = uVar1;
      iVar16 = FUN_000700f4(param_1,iVar12 * 0x28 + iVar16);
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      iVar2 = iVar2 + iVar16;
    }
    iVar16 = param_2[3];
    if (iVar16 == 0) {
      xmlXPathSubValues(param_1);
      return iVar2;
    }
    if (iVar16 == 1) {
      xmlXPathAddValues(param_1);
      return iVar2;
    }
    if (iVar16 == 2) {
      if (*(int *)(param_1 + 0xc) == 0) {
        return iVar2;
      }
      FUN_0006d7c8(param_1);
      return iVar2;
    }
    if (iVar16 != 3) {
      return iVar2;
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      if (**(int **)(param_1 + 0x10) == 3) {
        return iVar2;
      }
      xmlXPathNumberFunction(param_1,1);
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 3)) {
        return iVar2;
      }
    }
    goto LAB_0006f26c;
  case 6:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar18 = *puVar6;
    uVar15 = puVar6[1];
    uVar1 = puVar6[0x11];
    uVar4 = puVar6[0x12];
    iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      iVar12 = param_2[2];
      iVar16 = *(int *)(iVar16 + 8);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      *puVar6 = uVar18;
      puVar6[1] = uVar15;
      puVar6[0x12] = uVar4;
      puVar6[0x11] = uVar1;
      iVar16 = FUN_000700f4(param_1,iVar12 * 0x28 + iVar16);
      iVar2 = iVar2 + iVar16;
      if (*(int *)(param_1 + 8) == 0) {
        iVar16 = param_2[3];
        if (iVar16 == 0) {
          xmlXPathMultValues(param_1);
          return iVar2;
        }
        if (iVar16 == 1) {
          xmlXPathDivValues(param_1);
          return iVar2;
        }
        if (iVar16 == 2) {
          xmlXPathModValues(param_1);
          return iVar2;
        }
        return iVar2;
      }
    }
    break;
  case 7:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar18 = *puVar6;
    uVar15 = puVar6[1];
    uVar4 = puVar6[0x11];
    uVar1 = puVar6[0x12];
    iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar12 = param_2[2];
    iVar16 = *(int *)(iVar16 + 8);
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    puVar6[0x11] = uVar4;
    puVar6[0x12] = uVar1;
    *puVar6 = uVar18;
    puVar6[1] = uVar15;
    iVar16 = FUN_000700f4(param_1,iVar12 * 0x28 + iVar16);
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
      iVar12 = valuePop(param_1);
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
        iVar3 = valuePop(param_1);
        if ((*(int *)(iVar3 + 4) == 0) ||
           ((*(int **)(iVar12 + 4) != (int *)0x0 && (**(int **)(iVar12 + 4) != 0)))) {
          uVar1 = xmlXPathNodeSetMerge(*(int *)(iVar3 + 4),*(undefined4 *)(iVar12 + 4));
          *(undefined4 *)(iVar3 + 4) = uVar1;
        }
        valuePush(param_1,iVar3);
        FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar12);
        return iVar2 + iVar16;
      }
    }
    goto LAB_0006f26c;
  case 8:
    xmlXPathRoot();
    return 0;
  case 9:
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    }
    if (*(int *)(param_1 + 8) == 0) {
      if (param_2[2] != -1) {
        iVar16 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar2 = iVar2 + iVar16;
      }
      uVar1 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      valuePush(param_1,uVar1);
      return iVar2;
    }
    break;
  case 10:
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    }
    if (*(int *)(param_1 + 8) == 0) {
      if (param_2[2] != -1) {
        iVar16 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar2 = iVar2 + iVar16;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      return iVar2;
    }
    break;
  case 0xb:
    if ((param_2[1] != -1) &&
       (iVar16 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      iVar2 = FUN_000703a0(param_1,param_2,0,0,0);
      return iVar16 + iVar2;
    }
    break;
  case 0xc:
    uVar1 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    valuePush(param_1,uVar1);
    return 0;
  case 0xd:
    if (param_2[1] == -1) {
      local_48 = 0;
    }
    else {
      local_48 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    }
    if (param_2[7] == 0) {
      iVar16 = xmlXPathVariableLookup(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    }
    else {
      uVar20 = xmlXPathNsLookup(*(undefined4 *)(param_1 + 0xc));
      if ((int)uVar20 == 0) {
        puVar6 = (undefined4 *)__xmlGenericError(0,(int)((ulonglong)uVar20 >> 0x20),0);
        pcVar13 = (code *)*puVar6;
        puVar6 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar13)(*puVar6,"xmlXPathCompOpEval: variable %s bound to undefined prefix %s\n",
                   param_2[6],param_2[7]);
        *(undefined4 *)(param_1 + 8) = 0x13;
        return local_48;
      }
      iVar16 = xmlXPathVariableLookupNS(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    }
    if (iVar16 == 0) {
      *(undefined4 *)(param_1 + 8) = 5;
      return 0;
    }
    goto LAB_0006f85c;
  case 0xe:
    iVar3 = param_2[1];
    iVar12 = *(int *)(param_1 + 0x14);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    iVar2 = iVar3;
    if (iVar3 == -1) {
      unaff_r6 = 0;
      iVar2 = iVar12;
    }
    *(int *)(param_1 + 0x2c) = iVar12;
    if (iVar3 != -1) {
      unaff_r6 = FUN_000700f4(param_1,iVar2 * 0x28 + *(int *)(iVar16 + 8));
      if (*(int *)(param_1 + 8) == 0) {
        iVar12 = *(int *)(param_1 + 0x14);
        iVar2 = *(int *)(param_1 + 0x2c);
        goto LAB_0006f8b8;
      }
      if (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x14)) goto LAB_0006f8fe;
    }
    else {
LAB_0006f8b8:
      iVar16 = param_2[3];
      if (iVar12 < iVar2 + iVar16) {
        puVar6 = (undefined4 *)__xmlGenericError();
        pcVar13 = (code *)*puVar6;
        puVar6 = (undefined4 *)__xmlGenericErrorContext();
LAB_0006f8ee:
        (*pcVar13)(*puVar6,"xmlXPathCompOpEval: parameter error\n");
        *(undefined4 *)(param_1 + 8) = 10;
        if (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x14)) goto LAB_0006f8fe;
      }
      else {
        if (0 < iVar16) {
          iVar2 = 0;
          piVar14 = (int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4);
          do {
            piVar14 = piVar14 + -1;
            iVar2 = iVar2 + 1;
            if (*piVar14 == 0) {
              puVar6 = (undefined4 *)__xmlGenericError();
              pcVar13 = (code *)*puVar6;
              puVar6 = (undefined4 *)__xmlGenericErrorContext();
              goto LAB_0006f8ee;
            }
          } while (iVar16 != iVar2);
        }
        pcVar13 = (code *)param_2[8];
        if (pcVar13 == (code *)0x0) {
          if (param_2[7] == 0) {
            pcVar13 = (code *)xmlXPathFunctionLookup(*(undefined4 *)(param_1 + 0xc),param_2[6]);
            iVar2 = 0;
          }
          else {
            uVar20 = xmlXPathNsLookup(*(undefined4 *)(param_1 + 0xc),param_2[7]);
            iVar2 = (int)uVar20;
            if (iVar2 == 0) {
              puVar6 = (undefined4 *)__xmlGenericError(0,(int)((ulonglong)uVar20 >> 0x20),0);
              pcVar13 = (code *)*puVar6;
              puVar6 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar13)(*puVar6,"xmlXPathCompOpEval: function %s bound to undefined prefix %s\n",
                         param_2[6],param_2[7]);
              if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x2c)) {
                xmlXPathErr(param_1,0x17);
              }
              *(undefined4 *)(param_1 + 0x2c) = uVar1;
              *(undefined4 *)(param_1 + 8) = 0x13;
              return unaff_r6;
            }
            pcVar13 = (code *)xmlXPathFunctionLookupNS(*(undefined4 *)(param_1 + 0xc),param_2[6]);
          }
          if (pcVar13 == (code *)0x0) {
            puVar6 = (undefined4 *)__xmlGenericError();
            pcVar13 = (code *)*puVar6;
            puVar6 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar13)(*puVar6,"xmlXPathCompOpEval: function %s not found\n",param_2[6]);
            xmlXPathErr(param_1,9);
            return 0;
          }
          iVar16 = param_2[3];
          param_2[8] = pcVar13;
          param_2[9] = iVar2;
        }
        else {
          iVar2 = param_2[9];
        }
        iVar12 = *(int *)(param_1 + 0xc);
        uVar15 = *(undefined4 *)(iVar12 + 0x68);
        *(undefined4 *)(iVar12 + 0x68) = param_2[6];
        uVar4 = *(undefined4 *)(iVar12 + 0x6c);
        *(int *)(iVar12 + 0x6c) = iVar2;
        (*pcVar13)(param_1,iVar16);
        iVar16 = *(int *)(param_1 + 0x14);
        iVar2 = *(int *)(param_1 + 0x2c);
        iVar12 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar12 + 0x68) = uVar15;
        *(undefined4 *)(iVar12 + 0x6c) = uVar4;
        if (iVar2 <= iVar16) goto LAB_0006f8fe;
      }
    }
    xmlXPathErr(param_1,0x17);
LAB_0006f8fe:
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    return unaff_r6;
  case 0xf:
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    local_44 = param_2[1] + 1;
    bVar19 = local_44 != 0;
    uVar1 = *puVar6;
    uVar4 = puVar6[1];
    if (!bVar19) {
      local_44 = 0;
    }
    uVar18 = puVar6[0x11];
    uVar15 = puVar6[0x12];
    if (bVar19) {
      local_44 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 8);
      puVar6[0x11] = uVar18;
      puVar6[0x12] = uVar15;
      *puVar6 = uVar1;
      puVar6[1] = uVar4;
      if (iVar2 != 0) {
        return 0;
      }
    }
    if (param_2[2] == -1) {
      return local_44;
    }
    iVar16 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
    iVar2 = *(int *)(param_1 + 8);
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    puVar6[0x11] = uVar18;
    puVar6[0x12] = uVar15;
    *puVar6 = uVar1;
    puVar6[1] = uVar4;
    local_44 = local_44 + iVar16;
joined_r0x0006fb58:
    if (iVar2 == 0) {
      return local_44;
    }
    break;
  case 0x10:
  case 0x11:
    iVar2 = param_2[1];
    if (iVar2 == -1) {
LAB_0006f9a0:
      local_44 = 0;
    }
    else {
      if (param_2[2] == -1) {
        iVar12 = iVar2 * 0x28 + *(int *)(iVar16 + 8);
      }
      else {
        iVar3 = *(int *)(iVar16 + 8);
        iVar12 = iVar3 + iVar2 * 0x28;
        iVar2 = *(int *)(iVar3 + iVar2 * 0x28);
        if (iVar2 - 0x11U < 2) {
          iVar7 = param_2[2] * 0x28;
          iVar11 = iVar3 + iVar7;
          iVar7 = *(int *)(iVar3 + iVar7);
          if (iVar7 == 0xc) {
            piVar14 = *(int **)(iVar11 + 0x18);
            if (((piVar14 != (int *)0x0) && (*piVar14 == 3)) && (*(double *)(piVar14 + 4) == 1.0)) {
              local_2c[0] = 0;
              iVar16 = FUN_0006eaac(param_1,iVar12,local_2c);
              if (*(int *)(param_1 + 8) != 0) {
                return 0;
              }
              piVar14 = *(int **)(param_1 + 0x10);
              if (piVar14 == (int *)0x0) {
                return iVar16;
              }
              if (*piVar14 != 1) {
                return iVar16;
              }
              piVar14 = (int *)piVar14[1];
              if (piVar14 == (int *)0x0) {
                return iVar16;
              }
              if (*piVar14 < 2) {
                return iVar16;
              }
              *piVar14 = 1;
              return iVar16;
            }
          }
          else if (((((iVar2 == 0x12) && (iVar7 == 0x12)) &&
                    ((iVar2 = *(int *)(iVar11 + 4), iVar2 != -1 &&
                     ((iVar2 = iVar2 * 0x28, iVar11 = iVar3 + iVar2, *(int *)(iVar3 + iVar2) == 0xe
                      && (*(int *)(iVar11 + 0x1c) == 0)))))) && (*(int *)(iVar11 + 0xc) == 0)) &&
                  (*(int *)(iVar11 + 0x18) != 0)) {
            iVar2 = xmlStrEqual(*(int *)(iVar11 + 0x18),&DAT_000cfe44);
            if (iVar2 != 0) {
              local_2c[0] = 0;
              if (*(int *)(param_1 + 8) != 0) {
                return 0;
              }
              iVar16 = FUN_00070fa4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8),local_2c);
              if (*(int *)(param_1 + 8) != 0) {
                return 0;
              }
              piVar14 = *(int **)(param_1 + 0x10);
              if (piVar14 == (int *)0x0) {
                return iVar16;
              }
              if (*piVar14 != 1) {
                return iVar16;
              }
              piVar14 = (int *)piVar14[1];
              if (piVar14 == (int *)0x0) {
                return iVar16;
              }
              puVar6 = (undefined4 *)piVar14[2];
              if (puVar6 == (undefined4 *)0x0) {
                return iVar16;
              }
              if (*piVar14 < 2) {
                return iVar16;
              }
              *puVar6 = puVar6[*piVar14 + 0x3fffffff];
              *piVar14 = 1;
              return iVar16;
            }
            if (param_2[1] == -1) goto LAB_0006f9a0;
            iVar12 = param_2[1] * 0x28 + *(int *)(iVar16 + 8);
          }
        }
      }
      local_44 = FUN_000700f4(param_1,iVar12);
    }
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if (param_2[2] == -1) {
      return local_44;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      return local_44;
    }
    iVar2 = **(int **)(param_1 + 0x10);
    if (iVar2 == 7) {
      local_48 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
      iVar2 = valuePop(param_1);
      iVar12 = *(int *)(param_1 + 0xc);
      piVar14 = *(int **)(iVar2 + 0x1c);
      *(undefined4 *)(iVar12 + 4) = 0;
      if ((piVar14 == (int *)0x0) || (*piVar14 == 0)) {
        iVar3 = param_2[2];
        *(undefined4 *)(iVar12 + 0x44) = 0;
        *(undefined4 *)(iVar12 + 0x48) = 0;
        if (iVar3 != -1) {
          iVar16 = FUN_000700f4(param_1,iVar3 * 0x28 + *(int *)(iVar16 + 8));
          local_44 = local_44 + iVar16;
        }
        iVar16 = valuePop(param_1);
        if (iVar16 != 0) {
          FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar16);
        }
        valuePush(param_1,iVar2);
        iVar2 = *(int *)(param_1 + 8);
        goto joined_r0x0006fb58;
      }
      uVar1 = xmlXPtrLocationSetCreate(0);
      iVar12 = *piVar14;
      if (0 < iVar12) {
        iVar11 = *(int *)(param_1 + 0xc);
        iVar3 = 0;
        do {
          iVar10 = iVar3 * 4;
          iVar7 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          uVar4 = *(undefined4 *)(*(int *)(piVar14[2] + iVar7) + 0x1c);
          *(int *)(iVar11 + 0x44) = iVar12;
          *(int *)(iVar11 + 0x48) = iVar3;
          *(undefined4 *)(iVar11 + 4) = uVar4;
          iVar12 = FUN_0006ada4();
          valuePush(param_1,iVar12);
          if (param_2[2] != -1) {
            iVar11 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
            local_44 = local_44 + iVar11;
          }
          if (*(int *)(param_1 + 8) != 0) {
            xmlXPathFreeObject(iVar2);
            return 0;
          }
          iVar11 = valuePop(param_1);
          if (iVar11 != 0) {
            iVar7 = FUN_00067fb4(param_1,iVar11);
            if (iVar7 != 0) {
              uVar4 = xmlXPathObjectCopy(*(undefined4 *)(piVar14[2] + iVar10));
              xmlXPtrLocationSetAdd(uVar1,uVar4);
            }
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar11);
          }
          if (iVar12 == *(int *)(param_1 + 0x10)) {
            uVar4 = valuePop(param_1);
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),uVar4);
          }
          iVar12 = *piVar14;
          iVar11 = *(int *)(param_1 + 0xc);
          *(undefined4 *)(iVar11 + 4) = 0;
        } while (iVar3 < iVar12);
      }
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
      iVar16 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar16 + 4) = 0;
      *(undefined4 *)(iVar16 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar16 + 0x48) = 0xffffffff;
      uVar1 = xmlXPtrWrapLocationSet(uVar1);
    }
    else {
      if (iVar2 != 1) goto LAB_0006f26c;
      iVar2 = valuePop(param_1);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      local_48 = puVar6[1];
      uVar1 = *puVar6;
      piVar14 = *(int **)(iVar2 + 4);
      puVar6[1] = 0;
      if ((piVar14 == (int *)0x0) || (*piVar14 == 0)) {
        puVar6[0x11] = 0;
        puVar6[0x12] = 0;
        valuePush(param_1,iVar2);
        iVar16 = *(int *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
        *(int *)(iVar2 + 4) = local_48;
        if (iVar16 != 0) {
          return 0;
        }
        goto LAB_0006f30e;
      }
      iVar12 = xmlXPathNodeSetCreate(0);
      if (*piVar14 < 1) {
LAB_0006fde6:
        piVar5 = *(int **)(param_1 + 0xc);
      }
      else {
        piVar5 = *(int **)(param_1 + 0xc);
        iVar3 = 0;
        iVar11 = 0;
        do {
          iVar7 = piVar14[2];
          iVar10 = iVar11 * 4;
          piVar5[1] = *(int *)(iVar7 + iVar11 * 4);
          iVar7 = *(int *)(iVar7 + iVar11 * 4);
          if ((*(int *)(iVar7 + 4) != 0x12) && (iVar7 = *(int *)(iVar7 + 0x20), iVar7 != 0)) {
            *piVar5 = iVar7;
          }
          if (iVar3 == 0) {
            iVar3 = FUN_0006ada4();
          }
          else {
            iVar7 = xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar3 + 4));
            if (iVar7 < 0) {
              *(undefined4 *)(param_1 + 8) = 0xf;
            }
          }
          valuePush(param_1,iVar3);
          iVar7 = param_2[2];
          iVar9 = *(int *)(param_1 + 0xc);
          iVar11 = iVar11 + 1;
          *(int *)(iVar9 + 0x44) = *piVar14;
          *(int *)(iVar9 + 0x48) = iVar11;
          if (iVar7 != -1) {
            iVar7 = FUN_000700f4(param_1,iVar7 * 0x28 + *(int *)(iVar16 + 8));
            local_44 = local_44 + iVar7;
          }
          if (*(int *)(param_1 + 8) != 0) {
            xmlXPathFreeNodeSet(iVar12);
            xmlXPathFreeObject(iVar2);
            return 0;
          }
          iVar7 = valuePop(param_1);
          if (iVar7 != 0) {
            iVar9 = FUN_00067fb4(param_1,iVar7);
            if ((iVar9 != 0) &&
               ((*(int *)(piVar14[2] + iVar10) == 0 || iVar12 == 0 ||
                (iVar10 = FUN_00067c64(iVar12), iVar10 < 0)))) {
              *(undefined4 *)(param_1 + 8) = 0xf;
            }
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar7);
          }
          if (iVar3 == *(int *)(param_1 + 0x10)) {
            valuePop(param_1);
            piVar5 = *(int **)(iVar3 + 4);
            if ((piVar5 != (int *)0x0) && (0 < *piVar5)) {
              FUN_00069c7c(piVar5,1);
            }
          }
          else {
            iVar3 = 0;
          }
          iVar7 = *piVar14;
          piVar5 = *(int **)(param_1 + 0xc);
          piVar5[1] = 0;
        } while (iVar11 < iVar7);
        if (iVar3 != 0) {
          FUN_0006ab20(piVar5,iVar3);
          goto LAB_0006fde6;
        }
      }
      FUN_0006ab20(piVar5,iVar2);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      puVar6[0x11] = 0xffffffff;
      puVar6[0x12] = 0xffffffff;
      *puVar6 = uVar1;
      puVar6[1] = 0;
      uVar1 = FUN_0006b178(puVar6,iVar12);
    }
    valuePush(param_1,uVar1);
    iVar2 = *(int *)(param_1 + 0xc);
LAB_0006f30e:
    *(int *)(iVar2 + 4) = local_48;
    return local_44;
  case 0x12:
    if (param_2[1] == -1) {
      iVar16 = 0;
    }
    else {
      iVar16 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    }
    if (*(int *)(param_1 + 8) == 0) {
      piVar14 = *(int **)(param_1 + 0x10);
      if (piVar14 == (int *)0x0) {
        return iVar16;
      }
      if (*piVar14 != 1) {
        return iVar16;
      }
      if ((int *)piVar14[1] == (int *)0x0) {
        return iVar16;
      }
      if (*(int *)piVar14[1] < 2) {
        return iVar16;
      }
      FUN_0006854c();
      return iVar16;
    }
    break;
  case 0x13:
    if (param_2[1] == -1) {
      local_48 = 0;
    }
    else {
      local_48 = FUN_000700f4(param_1,param_2[1] * 0x28 + *(int *)(iVar16 + 8));
    }
    if (param_2[2] == -1) {
      return local_48;
    }
    if (**(int **)(param_1 + 0x10) == 7) {
      local_44 = valuePop(param_1);
      piVar14 = *(int **)(local_44 + 0x1c);
      if ((piVar14 != (int *)0x0) && (*piVar14 != 0)) {
        uVar1 = xmlXPtrLocationSetCreate(0);
        iVar12 = *piVar14;
        iVar2 = *(int *)(param_1 + 0xc);
        if (0 < iVar12) {
          iVar3 = 0;
          local_40 = local_48;
          do {
            iVar7 = iVar3 * 4;
            iVar11 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            uVar4 = *(undefined4 *)(*(int *)(piVar14[2] + iVar11) + 0x1c);
            *(int *)(iVar2 + 0x44) = iVar12;
            *(int *)(iVar2 + 0x48) = iVar3;
            *(undefined4 *)(iVar2 + 4) = uVar4;
            iVar2 = FUN_0006ada4();
            valuePush(param_1,iVar2);
            if (param_2[2] != -1) {
              iVar12 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
              local_40 = local_40 + iVar12;
            }
            if (*(int *)(param_1 + 8) != 0) goto LAB_0006fb9a;
            piVar5 = (int *)valuePop(param_1);
            if (*piVar5 == 7) {
              piVar17 = (int *)piVar5[7];
              if (0 < *piVar17) {
                iVar12 = 0;
                do {
                  iVar10 = *(int *)(piVar14[2] + iVar7);
                  iVar11 = *(int *)(piVar17[2] + iVar12 * 4);
                  iVar12 = iVar12 + 1;
                  iVar11 = xmlXPtrNewRange(*(undefined4 *)(iVar10 + 0x1c),
                                           *(undefined4 *)(iVar10 + 0x20),
                                           *(undefined4 *)(iVar11 + 0x24),
                                           *(undefined4 *)(iVar11 + 0x28));
                  if (iVar11 != 0) {
                    xmlXPtrLocationSetAdd(uVar1);
                  }
                } while (iVar12 < *piVar17);
              }
            }
            else {
              iVar12 = xmlXPtrNewRangeNodeObject
                                 (*(undefined4 *)(*(int *)(piVar14[2] + iVar7) + 0x1c),piVar5);
              if (iVar12 != 0) {
                xmlXPtrLocationSetAdd(uVar1,iVar12);
              }
            }
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar5);
            if (iVar2 == *(int *)(param_1 + 0x10)) {
              uVar4 = valuePop(param_1);
              FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),uVar4);
            }
            iVar12 = *piVar14;
            iVar2 = *(int *)(param_1 + 0xc);
            *(undefined4 *)(iVar2 + 4) = 0;
          } while (iVar3 < iVar12);
          local_48 = local_40;
        }
        goto LAB_0006f80c;
      }
      iVar2 = param_2[2];
      iVar16 = *(int *)(iVar16 + 8);
      iVar12 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar12 + 4) = 0;
      *(undefined4 *)(iVar12 + 0x44) = 0;
      *(undefined4 *)(iVar12 + 0x48) = 0;
      iVar16 = FUN_000700f4(param_1,iVar2 * 0x28 + iVar16);
      iVar2 = valuePop(param_1);
      if (iVar2 != 0) {
        FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
      }
      valuePush(param_1,local_44);
      iVar2 = *(int *)(param_1 + 8);
      local_44 = local_48 + iVar16;
      goto joined_r0x0006fb58;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      iVar12 = 0;
      local_44 = valuePop(param_1);
      piVar14 = *(int **)(local_44 + 4);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      uVar1 = xmlXPtrLocationSetCreate(0);
      if (piVar14 == (int *)0x0) {
        iVar2 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar2 = *(int *)(param_1 + 0xc);
        if (0 < *piVar14) {
          do {
            iVar11 = iVar12 * 4;
            iVar3 = iVar12 * 4;
            iVar12 = iVar12 + 1;
            *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(piVar14[2] + iVar3);
            iVar2 = FUN_0006ada4();
            valuePush(param_1,iVar2);
            if (param_2[2] != -1) {
              iVar3 = FUN_000700f4(param_1,param_2[2] * 0x28 + *(int *)(iVar16 + 8));
              local_48 = local_48 + iVar3;
            }
            if (*(int *)(param_1 + 8) != 0) {
LAB_0006fb9a:
              xmlXPathFreeObject(local_44);
              return 0;
            }
            iVar3 = valuePop(param_1);
            iVar11 = xmlXPtrNewRangeNodeObject(*(undefined4 *)(piVar14[2] + iVar11),iVar3);
            if (iVar11 != 0) {
              xmlXPtrLocationSetAdd(uVar1);
            }
            if (iVar3 != 0) {
              FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
            }
            if (iVar2 == *(int *)(param_1 + 0x10)) {
              uVar4 = valuePop(param_1);
              FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),uVar4);
            }
            iVar3 = *piVar14;
            iVar2 = *(int *)(param_1 + 0xc);
            *(undefined4 *)(iVar2 + 4) = 0;
          } while (iVar12 < iVar3);
        }
      }
LAB_0006f80c:
      FUN_0006ab20(iVar2,local_44);
      iVar16 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar16 + 4) = 0;
      *(undefined4 *)(iVar16 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar16 + 0x48) = 0xffffffff;
      iVar16 = xmlXPtrWrapLocationSet(uVar1);
LAB_0006f85c:
      valuePush(param_1,iVar16);
      return local_48;
    }
LAB_0006f26c:
    xmlXPathErr(param_1,0xb);
    break;
  default:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar13 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar13)(*puVar6,"XPath: unknown precompiled operation %d\n",*param_2);
    *(undefined4 *)(param_1 + 8) = 10;
    return 0;
  }
  return 0;
}
