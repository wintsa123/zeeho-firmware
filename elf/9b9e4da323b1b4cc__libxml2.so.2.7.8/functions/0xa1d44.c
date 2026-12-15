// 功能：实现 xmlStreamPushNode：设置、写入或发送数据；调用 FUN_000a1850、xmlStrEqual，操作全局量 LAB_000a19d6、LAB_000a1a8e，根据条件分支处理，包含循环遍历。
// 名称：xmlStreamPushNode
// 地址：0xa1d44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlStreamPushNode(int *param_1,char *param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iStack_48;
  uint uStack_44;
  int iStack_40;

  if ((param_1 != (int *)0x0) && (-1 < param_1[2])) {
    uVar11 = 0;
    uVar10 = 0;
    iStack_40 = 0;
    do {
      iVar12 = param_1[1];
      if (((param_4 == 1) && (param_2 == (char *)0x0)) && (param_3 == 0)) {
        param_1[7] = -1;
        iVar7 = *(int *)(iVar12 + 0x10);
        param_1[2] = 0;
        param_1[4] = 0;
        if (iVar7 << 0x10 < 0) {
          if (*(int *)(iVar12 + 4) == 0) {
            uVar10 = 1;
          }
          else {
            uVar8 = **(uint **)(iVar12 + 0xc);
            if (((*(int *)(iVar12 + 4) == 1) && ((*(uint **)(iVar12 + 0xc))[3] == 100)) &&
               (uVar4 = uVar8 & 1, uVar4 != 0)) {
              uVar10 = uVar4;
            }
            else if (((int)(uVar8 << 0x1d) < 0) && (iVar12 = FUN_000a1850(param_1,0), iVar12 < 0)) {
              iStack_40 = iStack_40 + 1;
            }
          }
        }
      }
      else if (*(int *)(iVar12 + 4) == 0) {
        if (-1 < param_1[6] << 0x1f) {
          iVar7 = param_1[4];
          if (param_4 != 2) {
            if ((param_1[6] & 7U) == 0) {
              uVar10 = 1;
            }
            else if (iVar7 == 0) {
              uVar10 = 1;
            }
          }
LAB_000a19d6:
          param_1[4] = iVar7 + 1;
        }
      }
      else {
        iVar7 = param_1[4];
        if ((param_1[7] != -1) || ((1 < param_4 - 1 && (-1 < *(int *)(iVar12 + 0x10) << 0x11))))
        goto LAB_000a19d6;
        iVar7 = param_1[2];
        for (iStack_48 = 0; iVar5 = param_1[4], iStack_48 < iVar7; iStack_48 = iStack_48 + 1) {
          iVar3 = param_1[5];
          uVar8 = *(uint *)(iVar12 + 0x10) & 0x10000;
          if (uVar8 == 0) {
            iVar9 = *(int *)(iVar3 + (param_1[2] + -1) * 8);
            if (*(int *)(iVar3 + (param_1[2] + -1) * 8 + 4) < iVar5) {
              return 0xffffffff;
            }
            uStack_44 = 0;
            iStack_48 = iVar7;
LAB_000a1a8e:
            iVar3 = *(int *)(iVar12 + 0xc) + iVar9 * 0x10;
            uVar4 = *(uint *)(*(int *)(iVar12 + 0xc) + iVar9 * 0x10);
            uVar6 = *(uint *)(iVar3 + 0xc);
            if (param_4 == uVar6) {
              if (param_4 == 100) {
LAB_000a1ae4:
                iVar5 = 1;
LAB_000a1ae6:
                uVar11 = uVar4 & 2;
                if (uStack_44 == 0) {
                  if (uVar11 == 0) goto LAB_000a1afa;
                  uVar10 = 1;
                }
                else if (uVar11 == 0) {
LAB_000a1afa:
                  FUN_000a1850(param_1,iVar9 + 1,param_1[4] + 1);
                  if (uVar10 != 1) {
                    uVar10 = (uVar4 & 0x3f) >> 5;
                  }
                }
                else {
                  uVar10 = uStack_44;
                }
              }
              else {
                pcVar1 = *(char **)(iVar3 + 4);
                uVar8 = *(uint *)(iVar3 + 8);
                if (pcVar1 == (char *)0x0) {
                  if (uVar8 == 0) goto LAB_000a1ae4;
                  if (param_3 == 0) goto LAB_000a1ba4;
                  iVar5 = xmlStrEqual(uVar8,param_3);
                  if (iVar5 == 0) goto LAB_000a1b36;
                  goto LAB_000a1ae6;
                }
                if ((((uVar8 == 0) == (param_3 != 0)) || (param_2 == (char *)0x0)) ||
                   (*pcVar1 != *param_2)) {
LAB_000a1ba4:
                  iVar5 = 0;
                }
                else {
                  iVar3 = xmlStrEqual(pcVar1,param_2);
                  iVar5 = 0;
                  if (iVar3 != 0) {
                    if ((param_3 == uVar8) || (iVar5 = xmlStrEqual(uVar8,param_3), iVar5 != 0))
                    goto LAB_000a1ae4;
                    iVar5 = 0;
                  }
                }
              }
LAB_000a1b36:
              if ((-1 < *(int *)(iVar12 + 0x10) << 0xf) && ((iVar5 == 0 || (uVar11 != 0)))) {
                param_1[7] = param_1[4] + 1;
              }
            }
            else if (uVar6 == 2) {
              if (uVar8 == 0) {
                param_1[7] = iVar5 + 1;
              }
            }
            else if (uVar6 == 100) goto LAB_000a1ae4;
          }
          else {
            iVar9 = *(int *)(iVar3 + iStack_48 * 8);
            if (((-1 < iVar9) && (iVar3 = *(int *)(iVar3 + iStack_48 * 8 + 4), iVar3 <= iVar5)) &&
               ((uStack_44 = *(uint *)(*(int *)(iVar12 + 0xc) + iVar9 * 0x10) & 1, iVar5 <= iVar3 ||
                (uStack_44 != 0)))) goto LAB_000a1a8e;
          }
        }
        puVar2 = *(uint **)(iVar12 + 0xc);
        iVar5 = iVar5 + 1;
        param_1[4] = iVar5;
        uVar8 = *puVar2;
        if ((uVar8 & 4) != 0) goto LAB_000a19a2;
        uVar4 = param_1[6];
        if ((uVar4 & 7) == 0) {
LAB_000a1a2c:
          uVar4 = uVar10;
          if (param_4 == puVar2[3]) {
            uVar11 = uVar8 & 2;
            if (param_4 == 100) goto LAB_000a1a42;
            pcVar1 = (char *)puVar2[1];
            uVar6 = puVar2[2];
            iVar7 = 0;
            if (pcVar1 == (char *)0x0) {
              if (uVar6 == 0) goto LAB_000a1a42;
              if ((param_3 == 0) || (iVar7 = xmlStrEqual(uVar6,param_3), iVar7 == 0))
              goto LAB_000a1bee;
              goto LAB_000a1a44;
            }
            if (((uVar6 == 0) != (param_3 != 0)) &&
               ((param_2 != (char *)0x0 && (*pcVar1 == *param_2)))) {
              iVar5 = xmlStrEqual(pcVar1,param_2);
              iVar7 = 0;
              if (iVar5 != 0) {
                if (param_3 != uVar6) {
                  iVar5 = xmlStrEqual(uVar6,param_3);
                  iVar7 = 0;
                  if (iVar5 == 0) goto LAB_000a1bee;
                }
                goto LAB_000a1a42;
              }
            }
          }
          else {
            if ((param_4 == 2) || (puVar2[3] != 100)) goto LAB_000a19a2;
LAB_000a1a42:
            iVar7 = 1;
LAB_000a1a44:
            uVar11 = uVar8 & 2;
            if (uVar11 == 0) {
              FUN_000a1850(param_1,1,param_1[4]);
              if (uVar10 != 1) {
                uVar4 = (uVar8 & 0x3f) >> 5;
                uVar11 = uVar10;
              }
            }
            else {
              uVar4 = 1;
            }
          }
LAB_000a1bee:
          uVar10 = uVar4;
          if ((-1 < *(int *)(iVar12 + 0x10) << 0xf) && ((iVar7 == 0 || (uVar11 != 0)))) {
            param_1[7] = param_1[4];
          }
        }
        else if (iVar5 == 1) {
          if ((uVar4 & 6) == 0) goto LAB_000a1a2c;
        }
        else if (((uVar8 & 1) != 0) || ((iVar5 == 2 && ((uVar4 & 6) != 0)))) goto LAB_000a1a2c;
      }
LAB_000a19a2:
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
    if (iStack_40 == 0) {
      return uVar10;
    }
  }
  return 0xffffffff;
}
