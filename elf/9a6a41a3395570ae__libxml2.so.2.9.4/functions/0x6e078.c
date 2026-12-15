// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN_00067f64、NAN、FUN_00067294、valuePush，使用字符串 "comparing nodesets "，并访问全局量 LAB_0006aa0c，按多分支选择处理路径。
// 名称：FUN_0006e078
// 地址：0x6e078
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006e078(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  double *pdVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  double *pdVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  double dVar13;
  undefined4 extraout_s1_00;
  double dVar14;
  undefined8 uVar15;

  if (param_4 == (uint *)0x0 || param_5 == (uint *)0x0) {
    return 0;
  }
  if ((*param_4 & 0xfffffff7) != 1) {
    return 0;
  }
  switch(*param_5) {
  case 1:
  case 9:
    if ((param_4 == (uint *)0x0) || ((*param_4 & 0xfffffff7) != 1)) {
      xmlXPathFreeObject(param_5);
      return 0;
    }
    if ((((param_5 == (uint *)0x0) || ((*param_5 & 0xfffffff7) != 1)) ||
        (piVar11 = (int *)param_4[1], piVar11 == (int *)0x0)) ||
       (((*piVar11 < 1 || (piVar10 = (int *)param_5[1], piVar10 == (int *)0x0)) || (*piVar10 < 1))))
    {
      xmlXPathFreeObject(param_4);
      xmlXPathFreeObject(param_5);
    }
    else {
      pdVar2 = (double *)(*xmlMalloc)(*piVar10 << 3);
      if (pdVar2 != (double *)0x0) {
        if (0 < *piVar11) {
          bVar1 = false;
          iVar9 = 0;
          do {
            if (*(int *)(piVar11[2] + iVar9 * 4) == 0) {
              dVar14 = xmlXPathNAN;
            }
            else {
              uVar12 = FUN_00067f64();
              dVar14 = (double)CONCAT44(extraout_s1,uVar12);
            }
            if (!NAN(dVar14)) {
              if (0 < *piVar10) {
                iVar6 = 0;
                pdVar8 = pdVar2;
                do {
                  if (bVar1) {
                    dVar13 = *pdVar8;
                  }
                  else {
                    if (*(int *)(piVar10[2] + iVar6 * 4) == 0) {
                      dVar13 = xmlXPathNAN;
                    }
                    else {
                      uVar12 = FUN_00067f64();
                      dVar13 = (double)CONCAT44(extraout_s1_00,uVar12);
                    }
                    *pdVar8 = dVar13;
                  }
                  if (!NAN(dVar13)) {
                    if (param_2 == 0 || param_3 == 0) {
                      if (param_3 != 0 || param_2 == 0) {
                        if (param_2 != 0 || param_3 == 0) {
                          if (param_2 != 0 || param_3 != 0) goto LAB_0006aa0c;
                          uVar3 = (uint)(dVar13 <= dVar14);
                        }
                        else {
                          uVar3 = (uint)(dVar13 < dVar14);
                        }
                      }
                      else {
                        uVar3 = (uint)(dVar14 <= dVar13);
                      }
                    }
                    else if (dVar14 < dVar13) {
                      uVar3 = 1;
                    }
                    else {
                      uVar3 = 0;
                    }
                    if (uVar3 != 0) goto LAB_0006aa26;
                  }
LAB_0006aa0c:
                  iVar6 = iVar6 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (iVar6 < *piVar10);
              }
              bVar1 = true;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < *piVar11);
        }
        uVar3 = 0;
LAB_0006aa26:
        (*xmlFree)(pdVar2);
        xmlXPathFreeObject(param_4);
        xmlXPathFreeObject(param_5);
        return uVar3;
      }
      FUN_00067294("comparing nodesets\n");
      xmlXPathFreeObject(param_4);
      xmlXPathFreeObject(param_5);
    }
    return 0;
  case 2:
    valuePush(param_1,param_4);
    xmlXPathBooleanFunction(param_1,1);
    valuePush(param_1,param_5);
    if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
      uVar3 = FUN_0006e26c(param_1,param_2,param_3);
      return uVar3;
    }
    break;
  case 3:
    piVar11 = (int *)param_4[1];
    if ((piVar11 != (int *)0x0) && (0 < *piVar11)) {
      iVar6 = 0;
      iVar9 = param_2;
      do {
        iVar5 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        iVar5 = xmlNodeGetContent(*(undefined4 *)(piVar11[2] + iVar5),iVar9);
        if (iVar5 == 0) {
          uVar15 = FUN_00067d50();
          iVar5 = (int)uVar15;
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          if (iVar5 != 0) goto LAB_0006e1bc;
        }
        else {
LAB_0006e1bc:
          uVar12 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),iVar5);
          valuePush(param_1,uVar12);
          (*xmlFree)(iVar5);
          xmlXPathNumberFunction(param_1,1);
          uVar12 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),param_5);
          valuePush(param_1,uVar12);
          iVar9 = param_2;
          if (*(int *)(param_1 + 0xc) != 0) {
            uVar15 = FUN_0006e26c(param_1,param_2,param_3);
            iVar9 = (int)((ulonglong)uVar15 >> 0x20);
            uVar3 = (uint)uVar15;
            if (uVar3 != 0) goto LAB_0006e242;
          }
        }
      } while (iVar6 < *piVar11);
    }
    goto LAB_0006e23e;
  case 4:
    piVar11 = (int *)param_4[1];
    if ((piVar11 != (int *)0x0) && (0 < *piVar11)) {
      iVar6 = 0;
      iVar9 = param_2;
      do {
        iVar5 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        iVar5 = xmlNodeGetContent(*(undefined4 *)(piVar11[2] + iVar5),iVar9);
        if (iVar5 == 0) {
          uVar15 = FUN_00067d50();
          iVar5 = (int)uVar15;
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          if (iVar5 != 0) goto LAB_0006e136;
        }
        else {
LAB_0006e136:
          uVar12 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),iVar5);
          valuePush(param_1,uVar12);
          (*xmlFree)(iVar5);
          uVar12 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),param_5);
          valuePush(param_1,uVar12);
          iVar9 = param_2;
          if (*(int *)(param_1 + 0xc) != 0) {
            uVar15 = FUN_0006e26c(param_1,param_2,param_3);
            iVar9 = (int)((ulonglong)uVar15 >> 0x20);
            uVar3 = (uint)uVar15;
            if (uVar3 != 0) goto LAB_0006e242;
          }
        }
      } while (iVar6 < *piVar11);
    }
LAB_0006e23e:
    uVar3 = 0;
LAB_0006e242:
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),param_4);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),param_5);
    return uVar3;
  default:
    puVar4 = (undefined4 *)__xmlGenericError();
    pcVar7 = (code *)*puVar4;
    puVar4 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar4,"Unimplemented block at %s:%d\n","xpath.c",0x1a31);
  }
  return 0;
}
