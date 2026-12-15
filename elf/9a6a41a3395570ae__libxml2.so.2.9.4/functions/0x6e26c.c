// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、FUN_0006ab20、xmlXPathErr、FUN_0006e078、xmlXPathFreeObject，使用字符串 "comparing nodesets "，并访问全局量 LAB_0006aa0c，根据条件分支处理。
// 名称：FUN_0006e26c
// 地址：0x6e26c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006e26c(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  double *pdVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  double *pdVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar15;
  double dVar16;

  puVar3 = (uint *)valuePop();
  puVar4 = (uint *)valuePop(param_1);
  if (puVar4 == (uint *)0x0 || puVar3 == (uint *)0x0) {
    if (puVar4 == (uint *)0x0) {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
    }
    else {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar4);
    }
    xmlXPathErr(param_1,10);
    return 0;
  }
  uVar7 = *puVar3;
  if ((uVar7 & 0xfffffff7) == 1) {
    if ((*puVar4 & 0xfffffff7) != 1) {
      uVar7 = FUN_0006e078(param_1,param_2 == 0,param_3,puVar3);
      return uVar7;
    }
    if ((puVar4 == (uint *)0x0) || ((*puVar4 & 0xfffffff7) != 1)) {
      xmlXPathFreeObject(puVar3);
      return 0;
    }
    if (((((puVar3 == (uint *)0x0) || ((*puVar3 & 0xfffffff7) != 1)) ||
         (piVar13 = (int *)puVar4[1], piVar13 == (int *)0x0)) ||
        ((*piVar13 < 1 || (piVar12 = (int *)puVar3[1], piVar12 == (int *)0x0)))) || (*piVar12 < 1))
    {
      xmlXPathFreeObject(puVar4);
      xmlXPathFreeObject(puVar3);
    }
    else {
      pdVar2 = (double *)(*xmlMalloc)(*piVar12 << 3);
      if (pdVar2 != (double *)0x0) {
        if (0 < *piVar13) {
          bVar1 = false;
          iVar11 = 0;
          do {
            if (*(int *)(piVar13[2] + iVar11 * 4) == 0) {
              dVar15 = xmlXPathNAN;
            }
            else {
              uVar14 = FUN_00067f64();
              dVar15 = (double)CONCAT44(extraout_s1,uVar14);
            }
            if (!NAN(dVar15)) {
              if (0 < *piVar12) {
                iVar9 = 0;
                pdVar10 = pdVar2;
                do {
                  if (bVar1) {
                    dVar16 = *pdVar10;
                  }
                  else {
                    if (*(int *)(piVar12[2] + iVar9 * 4) == 0) {
                      dVar16 = xmlXPathNAN;
                    }
                    else {
                      uVar14 = FUN_00067f64();
                      dVar16 = (double)CONCAT44(extraout_s1_00,uVar14);
                    }
                    *pdVar10 = dVar16;
                  }
                  if (!NAN(dVar16)) {
                    if (param_2 == 0 || param_3 == 0) {
                      if (param_3 != 0 || param_2 == 0) {
                        if (param_2 != 0 || param_3 == 0) {
                          if (param_2 != 0 || param_3 != 0) goto LAB_0006aa0c;
                          uVar7 = (uint)(dVar16 <= dVar15);
                        }
                        else {
                          uVar7 = (uint)(dVar16 < dVar15);
                        }
                      }
                      else {
                        uVar7 = (uint)(dVar15 <= dVar16);
                      }
                    }
                    else if (dVar15 < dVar16) {
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 0;
                    }
                    if (uVar7 != 0) goto LAB_0006aa26;
                  }
LAB_0006aa0c:
                  iVar9 = iVar9 + 1;
                  pdVar10 = pdVar10 + 1;
                } while (iVar9 < *piVar12);
              }
              bVar1 = true;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < *piVar13);
        }
        uVar7 = 0;
LAB_0006aa26:
        (*xmlFree)(pdVar2);
        xmlXPathFreeObject(puVar4);
        xmlXPathFreeObject(puVar3);
        return uVar7;
      }
      FUN_00067294("comparing nodesets\n");
      xmlXPathFreeObject(puVar4);
      xmlXPathFreeObject(puVar3);
    }
    return 0;
  }
  if ((*puVar4 & 0xfffffff7) == 1) {
    uVar7 = FUN_0006e078(param_1,param_2,param_3,puVar4);
    return uVar7;
  }
  if (*puVar4 != 3) {
    valuePush(param_1,puVar4);
    xmlXPathNumberFunction(param_1,1);
    puVar4 = (uint *)valuePop(param_1);
    if (*puVar4 != 3) {
      xmlXPathFreeObject();
      xmlXPathFreeObject(puVar3);
      xmlXPathErr(param_1,10);
      return 0;
    }
    uVar7 = *puVar3;
  }
  if (uVar7 != 3) {
    valuePush(param_1,puVar3);
    xmlXPathNumberFunction(param_1,1);
    puVar3 = (uint *)valuePop(param_1);
    if (*puVar3 != 3) {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar4);
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
      xmlXPathErr(param_1,10);
      return 0;
    }
  }
  dVar15 = *(double *)(puVar4 + 4);
  if ((NAN(dVar15)) || (dVar16 = *(double *)(puVar3 + 4), NAN(dVar16))) {
LAB_0006e478:
    uVar6 = 0;
  }
  else {
    if (ABS(dVar15) <= 1.79769313486232e+308) {
      uVar7 = 0;
    }
    else if (0.0 < dVar15) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0xffffffff;
    }
    uVar6 = param_3;
    uVar8 = param_2;
    if (ABS(dVar16) <= 1.79769313486232e+308) {
      uVar5 = 0;
LAB_0006e3d6:
      if (param_2 != 0) {
        uVar8 = 1;
      }
      if (param_3 != 0) {
        uVar6 = 1;
      }
      if ((uVar8 & uVar6) == 0) goto LAB_0006e450;
      if ((uVar7 != 0xffffffff) && (((uVar7 ^ 1) & uVar5) == 0)) {
        if (uVar7 == 0 && uVar5 == 0) {
          uVar6 = (uint)(dVar15 < dVar16);
          goto LAB_0006e3ee;
        }
        goto LAB_0006e478;
      }
    }
    else {
      if (0.0 < dVar16) {
        uVar5 = 1;
        goto LAB_0006e3d6;
      }
      if (param_2 != 0) {
        uVar8 = 1;
      }
      if (param_3 != 0) {
        uVar6 = 1;
      }
      if ((uVar8 & uVar6) != 0) goto LAB_0006e478;
      uVar5 = 0xffffffff;
LAB_0006e450:
      if (param_3 != 0) {
        uVar8 = 0;
      }
      if (uVar8 == 0) {
        if (param_2 != 0) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (param_2 != 0 || param_3 != 0) goto LAB_0006e478;
          if (uVar5 != 0xffffffff && uVar7 != 1) {
            uVar6 = 0;
            if (uVar7 == 0 && uVar5 == 0) {
              uVar6 = (uint)(dVar16 <= dVar15);
            }
            goto LAB_0006e3ee;
          }
        }
        else if ((uVar5 == 1 || uVar7 != 1) && (uVar7 == 0xffffffff || uVar5 != 0xffffffff)) {
          uVar6 = 0;
          if (uVar7 == 0 && uVar5 == 0) {
            uVar6 = (uint)(dVar16 < dVar15);
          }
          goto LAB_0006e3ee;
        }
      }
      else if (uVar5 != 1 && uVar7 != 0xffffffff) {
        if (uVar7 == 0 && uVar5 == 0) {
          uVar6 = (uint)(dVar15 <= dVar16);
          goto LAB_0006e3ee;
        }
        goto LAB_0006e478;
      }
    }
    uVar6 = 1;
  }
LAB_0006e3ee:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar4);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
  return uVar6;
}
