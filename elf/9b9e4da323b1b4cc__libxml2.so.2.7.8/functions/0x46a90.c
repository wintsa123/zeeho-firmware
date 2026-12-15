// 功能：实现 xmlHashAddEntry3：设置、写入或发送数据；调用 xmlDictOwns、xmlDictLookup、FUN_000468ea、xmlStrdup、memset，操作全局量 LAB_00046b98、LAB_00046aa6，根据条件分支处理，包含循环遍历。
// 名称：xmlHashAddEntry3
// 地址：0x46a90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlHashAddEntry3(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    piVar10 = param_1;
    iVar3 = param_2;
    iVar13 = param_3;
    if ((param_1[3] == 0) ||
       ((((iVar2 = xmlDictOwns(), iVar2 != 0 ||
          (param_2 = xmlDictLookup(param_1[3],param_2,0xffffffff), param_2 != 0)) &&
         ((param_3 == 0 ||
          ((iVar2 = xmlDictOwns(param_1[3],param_3), iVar2 != 0 ||
           (param_3 = xmlDictLookup(param_1[3],param_3,0xffffffff), param_3 != 0)))))) &&
        ((param_4 == 0 ||
         ((iVar2 = xmlDictOwns(param_1[3],param_4), iVar2 != 0 ||
          (param_4 = xmlDictLookup(param_1[3],param_4,0xffffffff), param_4 != 0)))))))) {
      piVar14 = param_1 + 1;
      iVar3 = FUN_000468ea(piVar14,param_2,param_3,param_4,piVar10,iVar3,iVar13);
      piVar10 = (int *)(iVar3 * 0x18 + *param_1);
      if (piVar10[5] == 0) {
        piVar7 = (int *)0x0;
        uVar15 = 0;
LAB_00046b98:
        if (param_1[3] == 0) {
          iVar3 = xmlStrdup(param_2);
          piVar10[1] = iVar3;
          iVar3 = xmlStrdup(param_3);
          piVar10[2] = iVar3;
          iVar3 = xmlStrdup(param_4);
          piVar10[3] = iVar3;
        }
        else {
          piVar10[1] = param_2;
          piVar10[2] = param_3;
          piVar10[3] = param_4;
        }
        piVar10[4] = param_5;
        *piVar10 = 0;
        piVar10[5] = 1;
        if (piVar7 != (int *)0x0) {
          *piVar7 = (int)piVar10;
        }
        param_1[2] = param_1[2] + 1;
        if (8 < uVar15) {
          iVar3 = param_1[1];
          if (iVar3 * 8 - 8U < 0x3ff9) {
            puVar11 = (undefined4 *)*param_1;
            if (puVar11 == (undefined4 *)0x0) {
              return 0;
            }
            __s = (void *)(*xmlMalloc)(iVar3 * 0xc0);
            *param_1 = (int)__s;
            if (__s == (void *)0x0) {
              *param_1 = (int)puVar11;
            }
            else {
              memset(__s,0,iVar3 * 0xc0);
              param_1[1] = iVar3 * 8;
              iVar2 = 0x18;
              puVar12 = puVar11;
              for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
                if (puVar12[5] != 0) {
                  iVar4 = FUN_000468ea(piVar14,puVar12[1],puVar12[2],puVar12[3]);
                  puVar8 = (undefined4 *)(*param_1 + iVar2 * iVar4);
                  puVar5 = puVar12;
                  do {
                    puVar9 = puVar5 + 1;
                    *puVar8 = *puVar5;
                    puVar8 = puVar8 + 1;
                    puVar5 = puVar9;
                  } while (puVar9 != puVar12 + 6);
                  *(undefined4 *)(*param_1 + iVar2 * iVar4) = 0;
                }
                puVar12 = puVar12 + 6;
              }
              for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
                puVar12 = (undefined4 *)puVar11[iVar13 * 6];
                while (puVar12 != (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)*puVar12;
                  iVar2 = FUN_000468ea(piVar14,puVar12[1],puVar12[2],puVar12[3]);
                  iVar4 = *param_1;
                  iVar2 = iVar2 * 0x18;
                  if (((undefined4 *)(iVar4 + iVar2))[5] == 0) {
                    puVar5 = puVar12;
                    puVar9 = (undefined4 *)(iVar4 + iVar2);
                    do {
                      puVar6 = puVar5 + 1;
                      *puVar9 = *puVar5;
                      puVar5 = puVar6;
                      puVar9 = puVar9 + 1;
                    } while (puVar6 != puVar12 + 6);
                    *(undefined4 *)(*param_1 + iVar2) = 0;
                    (*xmlFree)(puVar12);
                    puVar12 = puVar8;
                  }
                  else {
                    *puVar12 = *(undefined4 *)(iVar4 + iVar2);
                    *(undefined4 **)(iVar4 + iVar2) = puVar12;
                    puVar12 = puVar8;
                  }
                }
              }
              (*xmlFree)(puVar11);
            }
          }
        }
        uVar1 = 0;
        goto LAB_00046aa6;
      }
      if (param_1[3] == 0) {
        uVar15 = 0;
        for (; *piVar10 != 0; piVar10 = (int *)*piVar10) {
          iVar3 = xmlStrEqual(piVar10[1],param_2);
          if (((iVar3 != 0) && (iVar3 = xmlStrEqual(piVar10[2],param_3), iVar3 != 0)) &&
             (iVar3 = xmlStrEqual(piVar10[3],param_4), iVar3 != 0)) goto LAB_00046aa2;
          uVar15 = uVar15 + 1;
        }
        iVar3 = xmlStrEqual(piVar10[1],param_2);
        piVar7 = piVar10;
        if (((iVar3 == 0) || (iVar3 = xmlStrEqual(piVar10[2],param_3), iVar3 == 0)) ||
           (iVar3 = xmlStrEqual(piVar10[3],param_4), iVar3 == 0)) goto LAB_00046b86;
      }
      else {
        uVar15 = 0;
        piVar7 = piVar10;
        while( true ) {
          if ((int *)*piVar7 == (int *)0x0) break;
          if (((param_2 == piVar7[1]) && (piVar7[2] == param_3)) && (piVar7[3] == param_4))
          goto LAB_00046aa2;
          uVar15 = uVar15 + 1;
          piVar7 = (int *)*piVar7;
        }
        if (((param_2 != piVar7[1]) || (piVar7[2] != param_3)) || (piVar7[3] != param_4)) {
LAB_00046b86:
          piVar10 = (int *)(*xmlMalloc)(0x18);
          if (piVar10 != (int *)0x0) goto LAB_00046b98;
        }
      }
    }
  }
LAB_00046aa2:
  uVar1 = 0xffffffff;
LAB_00046aa6:
  return uVar1;
}
