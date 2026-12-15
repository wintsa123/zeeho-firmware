// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032260、FUN_00040854、FUN_0007d338、FUN_00042b5c、FUN_0004264c，操作全局量 DAT_00099410、LAB_000442bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043edc
// 地址：0x43edc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00043edc(int param_1,int *param_2,uint *param_3,uint param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  int local_30;
  int local_2c [2];

  iVar16 = *(int *)(param_1 + 0xc);
  uVar13 = *(uint *)(param_1 + 0x2c);
  uVar14 = *(uint *)(*(int *)(iVar16 + 0x38) + 0x24);
  uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
  local_30 = 0;
  if (uVar13 <= uVar14) {
    iVar16 = FUN_00032260(0xf931);
    return iVar16;
  }
  if (uVar14 == 0) {
    cVar2 = *(char *)(param_1 + 0x13);
    iVar16 = FUN_00040854(*(undefined4 *)(iVar16 + 0x48));
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    uVar13 = iVar4 + 1;
    *(uint *)(param_1 + 0x2c) = uVar13;
    bVar19 = cVar2 == '\0';
    iVar16 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
    if (iVar4 == iVar16) {
      uVar13 = iVar16 + 2;
      *(uint *)(param_1 + 0x2c) = uVar13;
    }
    if (*(char *)(param_1 + 0x11) != '\0') {
      uVar14 = 0;
      if (1 < uVar13) {
        iVar5 = *(uint *)(param_1 + 0x24) / 5 + 1;
        iVar4 = FUN_0007d338(uVar13 - 2,iVar5);
        iVar5 = iVar5 * iVar4;
        uVar14 = iVar5 + 2;
        if (iVar16 + 1U == uVar14) {
          uVar14 = iVar5 + 3;
        }
      }
      if (uVar14 == uVar13) {
        local_2c[0] = 0;
        iVar16 = FUN_00042b5c(param_1,uVar14,local_2c,bVar19);
        if (iVar16 != 0) {
          return iVar16;
        }
        iVar16 = FUN_00040854(*(undefined4 *)(local_2c[0] + 0x48));
        if (local_2c[0] != 0) {
          FUN_0004264c(*(undefined4 *)(local_2c[0] + 0x48));
        }
        if (iVar16 != 0) {
          return iVar16;
        }
        iVar4 = *(int *)(param_1 + 0x2c);
        uVar13 = iVar4 + 1;
        *(uint *)(param_1 + 0x2c) = uVar13;
        iVar16 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
        if (iVar4 == iVar16) {
          uVar13 = iVar4 + 2;
          *(uint *)(param_1 + 0x2c) = uVar13;
        }
      }
    }
    *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x38) + 0x1c) =
         uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
         uVar13 >> 0x18;
    uVar13 = *(uint *)(param_1 + 0x2c);
    *param_3 = uVar13;
    iVar16 = FUN_00042b5c(param_1,uVar13,param_2,bVar19);
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar8 = FUN_00040854(*(undefined4 *)(*param_2 + 0x48));
    if (iVar8 != 0) {
      if (*param_2 != 0) {
        FUN_0004264c(*(undefined4 *)(*param_2 + 0x48));
      }
      *param_2 = 0;
    }
LAB_000442bc:
    if (local_30 != 0) {
      FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
    }
    return iVar8;
  }
  if (param_5 == '\x01') {
    if (uVar13 < param_4) {
      bVar19 = false;
    }
    else {
      iVar4 = FUN_00042724(param_1,param_4,local_2c);
      if (iVar4 != 0) {
        return iVar4;
      }
      bVar19 = (char)local_2c[0] == '\x02';
    }
  }
  else {
    bVar19 = param_5 == '\x02';
  }
  iVar4 = FUN_00040854(*(undefined4 *)(iVar16 + 0x48));
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar10 = uVar14 - 1;
  *(uint *)(*(int *)(iVar16 + 0x38) + 0x24) =
       uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
       uVar10 >> 0x18;
  uVar10 = 0;
LAB_00043f4e:
  iVar4 = local_30;
  if (local_30 == 0) {
    uVar17 = *(uint *)(*(int *)(iVar16 + 0x38) + 0x20);
    uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
  }
  else {
    uVar17 = **(uint **)(local_30 + 0x38);
    uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
  }
  if ((uVar13 < uVar17) || (uVar15 = uVar10 + 1, bVar1 = uVar14 < uVar10, uVar10 = uVar15, bVar1)) {
    iVar5 = FUN_00032260(0xf969);
  }
  else {
    iVar5 = FUN_00042b5c(param_1,uVar17,&local_30,0);
  }
  if (iVar5 != 0) {
    local_30 = 0;
LAB_00044010:
    if (iVar4 == 0) {
      return iVar5;
    }
LAB_00044016:
    FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
    return iVar5;
  }
  bVar3 = (bool)(bVar19 ^ 1);
  iVar9 = *(int *)(local_30 + 0x38);
  uVar15 = *(uint *)(iVar9 + 4);
  bVar1 = bVar3;
  if (uVar15 != 0) {
    bVar1 = false;
  }
  uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
           uVar15 >> 0x18;
  iVar8 = 0;
  if (bVar1) {
    iVar5 = FUN_00040854(*(undefined4 *)(local_30 + 0x48));
    if (iVar5 == 0) {
      *param_3 = uVar17;
      *(undefined4 *)(*(int *)(iVar16 + 0x38) + 0x20) = **(undefined4 **)(local_30 + 0x38);
      *param_2 = local_30;
      goto joined_r0x000442e6;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x24) >> 2) - 2 < uVar15) {
      iVar5 = FUN_00032260(0xf986);
      goto LAB_00044092;
    }
    if ((bVar19) && ((uVar17 == param_4 || (param_5 == '\x02' && uVar17 < param_4)))) {
      uVar6 = *(undefined4 *)(local_30 + 0x48);
      *param_3 = uVar17;
      *param_2 = local_30;
      iVar5 = FUN_00040854(uVar6);
      if (iVar5 == 0) {
        if (uVar15 == 0) {
          if (iVar4 == 0) {
            *(undefined4 *)(*(int *)(iVar16 + 0x38) + 0x20) = **(undefined4 **)(local_30 + 0x38);
          }
          else {
            iVar5 = FUN_00040854(*(undefined4 *)(iVar4 + 0x48));
            if (iVar5 != 0) {
              if (local_30 == 0) goto LAB_00044016;
              FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
              goto LAB_00044010;
            }
            **(undefined4 **)(iVar4 + 0x38) = **(undefined4 **)(local_30 + 0x38);
          }
          goto joined_r0x000442e6;
        }
        uVar10 = *(uint *)(*(int *)(local_30 + 0x38) + 8);
        uVar14 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
        if (uVar13 < uVar14) {
          iVar5 = FUN_00032260(0xf9a8);
        }
        else {
          iVar5 = FUN_00042b5c(param_1,uVar14,local_2c,0);
          if (iVar5 == 0) {
            iVar5 = FUN_00040854(*(undefined4 *)(local_2c[0] + 0x48));
            iVar9 = local_2c[0];
            if (iVar5 == 0) {
              uVar15 = uVar15 - 1;
              **(undefined4 **)(local_2c[0] + 0x38) = **(undefined4 **)(local_30 + 0x38);
              *(uint *)(*(int *)(local_2c[0] + 0x38) + 4) =
                   uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                   | uVar15 >> 0x18;
              memcpy((void *)(*(int *)(local_2c[0] + 0x38) + 8),
                     (void *)(*(int *)(local_30 + 0x38) + 0xc),uVar15 * 4);
              FUN_0004264c(*(undefined4 *)(iVar9 + 0x48));
              if (iVar4 == 0) {
                *(uint *)(*(int *)(iVar16 + 0x38) + 0x20) = uVar10;
              }
              else {
                iVar5 = FUN_00040854(*(undefined4 *)(iVar4 + 0x48));
                if (iVar5 != 0) goto LAB_00044092;
                **(uint **)(iVar4 + 0x38) = uVar10;
              }
joined_r0x000442e6:
              local_30 = 0;
              if (iVar4 == 0) {
                return 0;
              }
              goto LAB_000442b2;
            }
            if (local_2c[0] != 0) {
              FUN_0004264c(*(undefined4 *)(local_2c[0] + 0x48));
            }
          }
        }
      }
      goto LAB_00044092;
    }
    if (uVar15 == 0) {
      if (iVar4 != 0) {
        FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
      }
      if (!bVar19) goto LAB_000442bc;
LAB_00044176:
      bVar19 = true;
      goto LAB_00043f4e;
    }
    if (param_4 == 0) {
      uVar17 = *(uint *)(iVar9 + 8);
      uVar11 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
      uVar17 = 0;
      puVar7 = (uint *)(iVar9 + 8);
    }
    else if (param_5 == '\x02') {
      puVar7 = (uint *)(iVar9 + 8);
      uVar17 = 0;
      puVar18 = puVar7;
      do {
        uVar11 = *puVar18;
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        if (uVar11 <= param_4) {
          puVar7 = puVar18;
          goto LAB_0004403e;
        }
        uVar17 = uVar17 + 1;
        puVar18 = puVar18 + 1;
      } while (uVar15 != uVar17);
      uVar11 = *(uint *)(iVar9 + 8);
      uVar17 = 0;
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
    }
    else {
      uVar17 = *(uint *)(iVar9 + 8);
      iVar5 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18) - param_4;
      if (iVar5 < 0) {
        if (iVar5 == -0x80000000) {
          iVar5 = 0x7fffffff;
        }
        else {
          iVar5 = -iVar5;
        }
      }
      if (uVar15 < 2) {
        uVar11 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
        uVar17 = 0;
        puVar7 = (uint *)(iVar9 + 8);
      }
      else {
        puVar7 = (uint *)(iVar9 + 0xc);
        uVar11 = 1;
        uVar17 = 0;
        do {
          uVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar8 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) - param_4;
          if (iVar8 < 0) {
            bVar19 = iVar8 != -0x80000000;
            iVar8 = -iVar8;
            if (bVar19) goto LAB_00044220;
          }
          else {
LAB_00044220:
            if (iVar8 < iVar5) {
              uVar17 = uVar11;
              iVar5 = iVar8;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar15 != uVar11);
        uVar11 = *(uint *)(iVar9 + (uVar17 + 2) * 4);
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        puVar7 = (uint *)(iVar9 + (uVar17 + 2) * 4);
      }
    }
LAB_0004403e:
    if (uVar13 < uVar11) {
      iVar5 = FUN_00032260(0xf9e9);
      goto LAB_00044092;
    }
    if (param_4 == uVar11) {
      bVar3 = true;
    }
    if ((!bVar3) && (param_5 != '\x02' || param_4 <= uVar11)) {
      if (iVar4 != 0) {
        FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
      }
      goto LAB_00044176;
    }
    uVar6 = *(undefined4 *)(local_30 + 0x48);
    *param_3 = uVar11;
    iVar5 = FUN_00040854(uVar6);
    if (iVar5 == 0) {
      uVar13 = uVar15 - 1;
      if (uVar17 < uVar13) {
        *puVar7 = *(uint *)(iVar9 + (uVar15 + 1) * 4);
      }
      *(uint *)(iVar9 + 4) =
           uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18;
      puVar7 = *(uint **)(param_1 + 0x3c);
      uVar13 = *param_3;
      if (puVar7 == (uint *)0x0) {
        bVar19 = true;
      }
      else {
        bVar19 = false;
        if (uVar13 <= *puVar7) {
          iVar16 = FUN_0001ea14(puVar7,uVar13);
          bVar19 = iVar16 == 0;
        }
      }
      iVar8 = FUN_00042b5c(param_1,uVar13,param_2,bVar19);
      if ((iVar8 == 0) && (iVar8 = FUN_00040854(*(undefined4 *)(*param_2 + 0x48)), iVar8 != 0)) {
        if (*param_2 != 0) {
          FUN_0004264c(*(undefined4 *)(*param_2 + 0x48));
        }
        *param_2 = 0;
      }
      if (iVar4 != 0) {
LAB_000442b2:
        FUN_0004264c(*(undefined4 *)(iVar4 + 0x48));
      }
      goto LAB_000442bc;
    }
  }
LAB_00044092:
  if (local_30 != 0) {
    FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
  }
  goto LAB_00044010;
}
