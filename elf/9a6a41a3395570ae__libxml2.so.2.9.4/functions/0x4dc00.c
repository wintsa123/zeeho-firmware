// 功能：实现 xmlDOMWrapReconcileNamespaces：处理相关业务逻辑；调用 xmlStrEqual、FUN_000470ac、FUN_00047154、FUN_00048ae8、FUN_00047324，操作全局量 LAB_0004dc86、LAB_0004deb8，根据条件分支处理，包含循环遍历。
// 名称：xmlDOMWrapReconcileNamespaces
// 地址：0x4dc00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDOMWrapReconcileNamespaces(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  bool bVar15;
  undefined4 *local_3c;
  int *local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  local_38 = (int *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  if (((param_2 == 0) || (iVar5 = *(int *)(param_2 + 0x20), iVar5 == 0)) ||
     (*(int *)(param_2 + 4) != 1)) {
    return 0xffffffff;
  }
  bVar15 = false;
  iVar12 = -1;
  iVar6 = param_2;
LAB_0004dc86:
  iVar11 = iVar6;
  iVar1 = 1;
  puVar7 = *(undefined4 **)(iVar11 + 0x30);
  iVar12 = iVar12 + 1;
  iVar10 = iVar11;
  if (puVar7 == (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar11 + 0x24);
    iVar6 = iVar11;
    if (iVar4 == 0) goto LAB_0004deb8;
    goto joined_r0x0004dc9e;
  }
  local_3c = puVar7;
  if (((bVar15) || (iVar6 = *(int *)(param_2 + 0x14), iVar6 == 0)) ||
     (iVar6 == *(int *)(iVar6 + 0x20))) {
LAB_0004ddd0:
    bVar15 = true;
    puVar7 = (undefined4 *)0x0;
    do {
      puVar9 = local_3c;
      if ((param_3 & 1) == 0) {
LAB_0004de7e:
        puVar7 = *(undefined4 **)(iVar11 + 0x24);
        if ((puVar7 != (undefined4 *)0x0) && (bVar15)) {
LAB_0004ddfc:
          bVar15 = false;
          if (puVar7 != puVar9) {
            bVar15 = true;
          }
        }
        if (local_38 != (int *)0x0) {
LAB_0004de08:
          for (piVar2 = (int *)*local_38; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            if ((-2 < piVar2[5]) && (piVar2[4] == -1)) {
              if (puVar9[3] != *(int *)(piVar2[3] + 0xc)) {
                iVar6 = xmlStrEqual();
                puVar9 = local_3c;
                if (iVar6 == 0) goto LAB_0004dea2;
              }
              piVar2[4] = iVar12;
            }
LAB_0004dea2:
          }
        }
      }
      else {
        if (local_38 != (int *)0x0) {
          piVar2 = (int *)*local_38;
          if (piVar2 != (int *)0x0) {
            do {
              while (-2 < piVar2[5]) {
                if (piVar2[4] == -1) {
                  iVar6 = piVar2[3];
                  if (puVar9[3] != *(int *)(iVar6 + 0xc)) {
                    iVar6 = xmlStrEqual();
                    puVar9 = local_3c;
                    if (iVar6 == 0) break;
                    iVar6 = piVar2[3];
                  }
                  if (puVar9[2] != *(int *)(iVar6 + 8)) {
                    iVar6 = xmlStrEqual();
                    puVar9 = local_3c;
                    if (iVar6 == 0) break;
                    iVar6 = piVar2[3];
                  }
                  iVar6 = FUN_000470ac(&local_34,&local_30,local_2c,puVar9,iVar6);
                  if (iVar6 == -1) goto LAB_0004df1e;
                  if (puVar7 == (undefined4 *)0x0) {
                    puVar9 = (undefined4 *)*local_3c;
                    *(undefined4 **)(iVar11 + 0x30) = puVar9;
                  }
                  else {
                    *puVar7 = *local_3c;
                    puVar9 = (undefined4 *)*local_3c;
                  }
                  goto LAB_0004de24;
                }
                piVar2 = (int *)*piVar2;
                if (piVar2 == (int *)0x0) goto LAB_0004de7e;
              }
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)0x0);
            goto LAB_0004de7e;
          }
          puVar7 = *(undefined4 **)(iVar11 + 0x24);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0004de0e;
          if (bVar15) goto LAB_0004ddfc;
          goto LAB_0004de08;
        }
        if ((*(undefined4 **)(iVar11 + 0x24) != (undefined4 *)0x0) && (bVar15)) {
          bVar15 = *(undefined4 **)(iVar11 + 0x24) != local_3c;
        }
      }
LAB_0004de0e:
      iVar6 = FUN_00047154(&local_38,0xffffffff,puVar9,puVar9,iVar12);
      if (iVar6 == 0) goto LAB_0004df1e;
      puVar9 = (undefined4 *)*local_3c;
      puVar7 = local_3c;
LAB_0004de24:
      local_3c = puVar9;
    } while (puVar9 != (undefined4 *)0x0);
    if ((!bVar15) || (iVar4 = *(int *)(iVar11 + 0x24), iVar4 == 0)) {
      iVar1 = *(int *)(iVar11 + 4);
      goto LAB_0004dd20;
    }
    iVar1 = *(int *)(iVar11 + 4);
    do {
      if ((local_34 != 0) && (0 < local_2c[0])) {
        iVar6 = 0;
        do {
          if (*(int *)(local_34 + iVar6 * 4) == iVar4) {
            iVar4 = *(int *)(local_34 + (iVar6 + 1) * 4);
            *(int *)(iVar10 + 0x24) = iVar4;
            break;
          }
          iVar6 = iVar6 + 2;
        } while (iVar6 != local_2c[0] * 2);
      }
      piVar2 = local_38;
      if (local_38 == (int *)0x0) {
LAB_0004dcf8:
        iVar6 = FUN_00048ae8(iVar5,iVar11,iVar4,&local_3c,&local_38,iVar12,iVar1 == 2);
        if (iVar6 == -1) goto LAB_0004df1e;
        iVar1 = *(int *)(iVar10 + 4);
        *(undefined4 **)(iVar10 + 0x24) = local_3c;
      }
      else {
        do {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0004dcf8;
        } while ((piVar2[4] != -1) || (piVar2[2] != iVar4));
        *(int *)(iVar10 + 0x24) = piVar2[3];
      }
LAB_0004dd20:
      if (iVar1 != 1) {
        bVar15 = true;
        goto LAB_0004dd2c;
      }
      bVar15 = true;
LAB_0004deb8:
      iVar6 = *(int *)(iVar10 + 0x2c);
      if (iVar6 == 0) goto LAB_0004dd30;
      iVar1 = *(int *)(iVar6 + 4);
LAB_0004dc82:
      if (iVar1 == 1) goto LAB_0004dc86;
      iVar10 = iVar6;
      if ((iVar1 != 2) || (iVar4 = *(int *)(iVar6 + 0x24), iVar4 == 0)) {
LAB_0004dc48:
        if (param_2 != iVar10) {
          do {
            if (*(int *)(iVar10 + 4) == 1) {
              if ((local_38 != (int *)0x0) && (piVar2 = (int *)*local_38, piVar2 != (int *)0x0)) {
                piVar8 = (int *)local_38[1];
                if (piVar8 != (int *)0x0) {
                  iVar6 = piVar8[5];
                  while (iVar12 <= iVar6) {
                    piVar14 = (int *)piVar8[1];
                    iVar6 = local_38[2];
                    local_38[1] = (int)piVar14;
                    if (piVar14 == (int *)0x0) {
                      *local_38 = 0;
                      *piVar8 = iVar6;
                      local_38[2] = (int)piVar8;
                      goto LAB_0004dc76;
                    }
                    *piVar14 = 0;
                    *piVar8 = iVar6;
                    local_38[2] = (int)piVar8;
                    piVar8 = piVar14;
                    iVar6 = piVar14[5];
                  }
                }
                do {
                  if (iVar12 <= piVar2[4]) {
                    piVar2[4] = -1;
                  }
                  piVar2 = (int *)*piVar2;
                } while (piVar2 != (int *)0x0);
              }
LAB_0004dc76:
              iVar6 = *(int *)(iVar10 + 0x18);
              iVar12 = iVar12 + -1;
              if (iVar6 != 0) goto LAB_0004dc7e;
            }
            else {
              iVar6 = *(int *)(iVar10 + 0x18);
              if (iVar6 != 0) {
LAB_0004dc7e:
                iVar1 = *(int *)(iVar6 + 4);
                goto LAB_0004dc82;
              }
              if (*(int *)(iVar10 + 4) == 2) goto LAB_0004df18;
            }
            iVar10 = *(int *)(iVar10 + 0x14);
            if (param_2 == iVar10) break;
          } while( true );
        }
        uVar13 = 0;
        goto LAB_0004dee0;
      }
      iVar1 = 2;
joined_r0x0004dc9e:
      iVar10 = iVar6;
      if (!bVar15) {
        iVar3 = *(int *)(param_2 + 0x14);
        if ((iVar3 != 0) && (iVar3 != *(int *)(iVar3 + 0x20))) {
          if (local_38 != (int *)0x0) goto LAB_0004df58;
          if (*(int *)(iVar3 + 4) == 0x12) goto LAB_0004df62;
          iVar1 = FUN_00047324(&local_38);
          if (iVar1 == -1) goto LAB_0004df1e;
          iVar4 = *(int *)(iVar6 + 0x24);
          iVar1 = *(int *)(iVar6 + 4);
        }
      }
    } while( true );
  }
  if (local_38 == (int *)0x0) {
    if (*(int *)(iVar6 + 4) == 0x12) {
LAB_0004df62:
      if (local_34 == 0) {
        return 0xffffffff;
      }
      goto LAB_0004df5c;
    }
    iVar6 = FUN_00047324(&local_38);
    if (iVar6 != -1) goto LAB_0004ddd0;
LAB_0004df1e:
    uVar13 = 0xffffffff;
LAB_0004dee0:
    if (local_34 != 0) goto LAB_0004dee4;
  }
  else {
LAB_0004df58:
    if (local_34 == 0) {
      uVar13 = 0xffffffff;
      goto LAB_0004df0c;
    }
LAB_0004df5c:
    uVar13 = 0xffffffff;
LAB_0004dee4:
    if (0 < local_2c[0]) {
      iVar5 = 0;
      do {
        iVar12 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        xmlFreeNs(*(undefined4 *)(local_34 + iVar12));
      } while (iVar5 < local_2c[0]);
    }
    (*xmlFree)();
  }
  if (local_38 == (int *)0x0) {
    return uVar13;
  }
LAB_0004df0c:
  FUN_00047068(local_38);
  return uVar13;
LAB_0004df18:
  iVar10 = *(int *)(iVar10 + 0x14);
  iVar1 = *(int *)(iVar10 + 4);
LAB_0004dd2c:
  if (iVar1 != 1) goto LAB_0004dc48;
LAB_0004dd30:
  iVar6 = *(int *)(iVar10 + 0xc);
  if (iVar6 != 0) goto code_r0x0004dd36;
  goto LAB_0004dc48;
code_r0x0004dd36:
  iVar1 = *(int *)(iVar6 + 4);
  goto LAB_0004dc82;
}
