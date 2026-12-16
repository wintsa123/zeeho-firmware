// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bad8、FUN_0002d204、FUN_0002d104、FUN_000a90b0、FUN_0003b138，操作全局量 LAB_0002e830、LAB_0002e8e2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0002e008
// 地址：0x2e008
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002e008(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  undefined4 local_1d0;
  int local_1cc;
  int local_1c8;
  uint local_1b0;
  undefined1 *local_1ac;
  undefined4 local_1a4;
  int local_1a0;
  int local_19c;
  undefined1 auStack_198 [160];
  undefined1 auStack_f8 [8];
  undefined4 local_f0;
  int local_ec;
  undefined4 auStack_d4 [44];

  uVar15 = param_2 & 1;
  local_1a0 = *(int *)(param_1 + 0x104);
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  local_1a4 = 0;
  if (uVar15 == 0) {
    if (param_2 == 0xffff) goto LAB_0002e830;
  }
  else {
    uVar16 = param_3[0x12];
    iVar3 = param_3[1];
    iVar7 = *(int *)(param_1 + 0x100);
    if (1 < uVar16) {
      *(undefined2 *)(param_1 + 0x128) = 0;
    }
    *(int *)(param_1 + 0xd8) = iVar3;
    if (uVar16 < 2) {
      *(char *)(param_1 + 0x128) = (char)param_3[0xb];
      *(undefined1 *)(param_1 + 0x129) = *(undefined1 *)((int)param_3 + 0x2d);
      uVar6 = *(undefined1 *)((int)param_3 + 0x2e);
    }
    *(undefined1 *)(param_1 + 0x12a) = uVar6;
    iVar12 = *param_3;
    iVar3 = param_3[3];
    *(int *)(param_1 + 0xe8) = iVar12;
    if (iVar12 == 0x1d && iVar3 == 2) {
      iVar3 = 1;
    }
    else if (iVar3 == 0x80) {
      iVar3 = 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    iVar3 = FUN_0003bad8();
    iVar4 = param_3[6];
    uVar5 = param_3[7];
    uVar17 = *(undefined4 *)(iVar3 + 4);
    iVar3 = param_3[5];
    *(char *)(param_1 + 300) = (char)uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar17;
    iVar12 = param_3[9];
    *(int *)(param_1 + 0xfc) = iVar4;
    *(undefined1 *)(param_1 + 0x10c) = 0xff;
    *(int *)(param_1 + 0x110) = iVar12;
    iVar12 = *(int *)(param_1 + 0xe8);
    uVar16 = param_3[0x12];
    *(int *)(param_1 + 0xf0) = iVar3;
    *(undefined4 *)(param_1 + 0x108) = 0;
    if (iVar12 == 0x27) {
      if (1 < uVar16) {
        if (*(char *)((int)param_3 + 0x41) == '\x01') {
          return 0x23;
        }
        if (param_3[3] == 0x80) {
          return 0x23;
        }
      }
    }
    else if (1 < uVar16) {
      return 0x23;
    }
    uVar18 = param_3[0xc];
    bVar19 = 9 < uVar18;
    bVar20 = uVar18 == 10;
    if (!bVar20) {
      bVar19 = uVar18 != 6;
    }
    iVar4 = *param_3;
    if (!bVar19 || (bVar20 || uVar18 == 7)) {
      uVar5 = (uint)*(byte *)((int)param_3 + 0x36);
    }
    if (bVar19 && (!bVar20 && uVar18 != 7)) {
      uVar5 = 0xffffffff;
    }
    *(uint *)(param_1 + 0x120) = uVar5;
    if (iVar4 < 0x28) {
      if (1 < iVar4) {
        switch(iVar4) {
        case 2:
        case 5:
        case 0x1d:
          goto switchD_0002e586_caseD_2;
        case 0x17:
          *(undefined1 *)(param_1 + 0x10c) = 0;
          uVar16 = (uint)*(byte *)((int)param_3 + 0x39);
          iVar4 = param_3[8];
          if (uVar18 == 0xffffffff) {
            uVar18 = 10;
          }
          *(uint *)(param_1 + 0x108) = uVar16 & 1 | 0x60 | (uVar16 & 2) << 1 | (int)uVar16 >> 1 & 2U
          ;
          param_3[0xc] = uVar18;
          if (iVar4 != -1) {
            *(int *)(param_1 + 0x104) = iVar4;
            uVar16 = iVar4 - 0x1e0U & 0xffffffdf;
            goto joined_r0x0002ec9a;
          }
          *(undefined4 *)(param_1 + 0x104) = 0x200;
          break;
        case 0x27:
          *(undefined1 *)(param_1 + 0x10c) = 0;
          uVar5 = (uint)*(byte *)((int)param_3 + 0x39);
          uVar5 = (uVar5 & 2) << 1 | (int)uVar5 >> 1 & 2U | uVar5 & 1 | 0x50;
          if (*(char *)((int)param_3 + 0x41) == '\x01') {
            uVar5 = uVar5 | 0x8000;
          }
          if (param_3[3] == 0x80) {
            uVar5 = uVar5 | 0x2000000;
          }
          iVar4 = param_3[8];
          if (uVar18 == 0xffffffff) {
            uVar18 = 10;
          }
          *(uint *)(param_1 + 0x108) = uVar5;
          param_3[0xc] = uVar18;
          if (iVar4 == -1) {
            uVar18 = uVar16 - 2 & 0xfffffffd;
            bVar19 = uVar18 == 0;
            *(uint *)(param_1 + 0x130) = uVar16;
            if (bVar19) {
              uVar18 = uVar5 | 0x1000000;
            }
            *(undefined4 *)(param_1 + 0x104) = 0x200;
            if (bVar19) {
              *(uint *)(param_1 + 0x108) = uVar18;
            }
            else if (uVar16 != 1) {
              return 0x23;
            }
          }
          else {
            *(int *)(param_1 + 0x104) = iVar4;
            *(uint *)(param_1 + 0x130) = uVar16;
            if (uVar16 == 1) {
              if ((iVar4 - 0xf0U & 0xffffffef) != 0 &&
                  ((iVar4 - 0x1e0U & 0xffffffdf) != 0 && (iVar4 - 0x78U & 0xfffffff7) != 0)) {
                return 0x23;
              }
            }
            else {
              if (uVar16 == 0) {
                return 0x23;
              }
              if ((uVar16 - 2 & 0xfffffffd) != 0) {
                return 0x23;
              }
              *(uint *)(param_1 + 0x108) = uVar5 | 0x1000000;
              if ((iVar4 - 0xf0U & 0xffffffef) != 0 &&
                  ((iVar4 - 0x78U & 0xfffffff7) != 0 && (iVar4 - 0x1e0U & 0xffffffdf) != 0)) {
                return 0x23;
              }
            }
          }
        }
      }
    }
    else if ((iVar4 == 0x81) || (iVar4 == 0x84)) {
      *(undefined1 *)(param_1 + 0x129) = 0;
switchD_0002e586_caseD_2:
      iVar4 = param_3[8];
      if (uVar18 == 0xffffffff) {
        uVar18 = 2;
      }
      param_3[0xc] = uVar18;
      if (iVar4 == -1) {
        *(undefined4 *)(param_1 + 0x104) = 0x400;
      }
      else {
        *(int *)(param_1 + 0x104) = iVar4;
        uVar16 = iVar4 - 0x3c0U & 0xffffffbf;
joined_r0x0002ec9a:
        if (uVar16 != 0) {
          return 0x23;
        }
      }
    }
    uVar16 = param_3[0x11];
    bVar19 = iVar12 == 0x84 || (iVar12 == 0x1d || iVar12 == 5);
    if (uVar16 == 0) {
      if (iVar12 == 0x27) {
        if (bVar19 || *(int *)(param_1 + 0x108) << 0x10 < 0) {
          uVar5 = uVar15;
          if ((*(int *)(param_1 + 0x108) << 6 < 0) && (0x6c40 < *(int *)(param_1 + 0xd8))) {
            uVar5 = 2;
          }
          goto LAB_0002e8e2;
        }
LAB_0002e8e0:
        uVar5 = uVar16;
        goto LAB_0002e8e2;
      }
      if (iVar12 != 0x84 && (iVar12 != 0x1d && iVar12 != 5)) goto LAB_0002e8e0;
      *(undefined4 *)(param_1 + 0x124) = 2;
    }
    else {
      if (bVar19) goto LAB_0002e8e0;
      uVar5 = 0;
      if ((iVar12 == 0x27) && (uVar5 = 0, (*(uint *)(param_1 + 0x108) & 0x8000) != 0)) {
        uVar5 = uVar16;
      }
LAB_0002e8e2:
      *(uint *)(param_1 + 0x124) = uVar5;
    }
    iVar12 = param_3[4];
    *(int *)(param_1 + 0xdc) = iVar12;
    if (iVar3 == 0) {
      if (iVar12 == -1) {
        iVar3 = FUN_0003bad8(*(undefined4 *)(param_1 + 0x100));
        iVar12 = *(int *)(param_1 + 0xe8);
        iVar3 = *(int *)(param_1 + 0xd8) * *(int *)(iVar3 + 8);
        if (iVar12 != 0x1d) {
          if (iVar12 == 0x27) {
            if (-1 < *(int *)(param_1 + 0x108) << 0x10) goto LAB_0002efc0;
            if (uVar16 == 2) goto LAB_0002eff4;
LAB_0002efe0:
            if ((uVar16 == 1) || (uVar16 == 0 && iVar12 == 0x27)) goto LAB_0002efee;
          }
          else if (iVar12 == 5 || iVar12 == 0x84) {
            if ((uVar16 == 2) || (uVar16 == 0)) {
LAB_0002eff4:
              iVar3 = iVar3 + (iVar3 >> 2) >> 1;
              goto LAB_0002efe0;
            }
            if (uVar16 != 1) goto LAB_0002ecf4;
LAB_0002efee:
            iVar3 = iVar3 + (iVar3 >> 3);
          }
          else {
LAB_0002efc0:
            iVar3 = iVar3 + (iVar3 >> 1);
          }
        }
LAB_0002ecf4:
        *(int *)(param_1 + 0xdc) = iVar3;
        *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
        uVar16 = *(uint *)(param_1 + 0xf0);
        goto LAB_0002e90a;
      }
      *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
    }
    else {
      if (4 < iVar3 - 1U) {
        return 0x23;
      }
      uVar17 = FUN_0002d204(iVar3,*(undefined4 *)(param_1 + 0x100));
      uVar16 = *(uint *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0xdc) = uVar17;
LAB_0002e90a:
      if (5 < uVar16) {
        return 0x23;
      }
    }
    iVar3 = param_3[10];
    if (iVar3 == -1) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
    }
    else {
      iVar12 = *(int *)(param_1 + 0xdc);
      if (*(int *)(param_1 + 0xdc) < iVar3) {
        iVar12 = iVar3;
      }
      iVar3 = FUN_0002d104(iVar12,*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0xd8));
      *(uint *)(param_1 + 0x11c) = iVar3 + 7U & 0xfffffff8;
    }
    if (*(int *)(param_1 + 0x120) == 2) {
      uVar16 = FUN_0002d104(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0x104),
                            *(undefined4 *)(param_1 + 0xd8));
      if (0xff < (int)uVar16) {
        uVar16 = 0x100;
      }
      *(uint *)(param_1 + 0x118) = uVar16 & 0xfffffff8;
    }
    if (1 < *(byte *)((int)param_3 + 0x35)) {
      iVar3 = *(int *)(param_1 + 0x160) * 8;
      if (param_3[0xc] == 2) {
        if (0xfff7 < iVar3) {
          iVar3 = 0xfff8;
        }
        iVar3 = FUN_000a90b0(iVar3);
      }
      else {
        if (param_3[0xc] != 10) goto LAB_0002e6c2;
        if (0xffff < iVar3) {
          iVar3 = 0x10000;
        }
        iVar3 = FUN_000a90b0(iVar3);
      }
      if (iVar3 != -1) {
        if (iVar3 < *(int *)(param_1 + 0x11c)) {
          return 0x23;
        }
        if (*(int *)(param_1 + 0x11c) == -1) {
          *(int *)(param_1 + 0x11c) = iVar3;
        }
      }
    }
LAB_0002e6c2:
    local_1dc = *(int *)(param_1 + 0xe8);
    if (local_1dc == 0x27) {
      uVar16 = *(uint *)(param_1 + 0x108);
      if (((-1 < (int)(uVar16 << 7)) && (*(char *)((int)param_3 + 0x41) == -1)) &&
         ((uVar16 & 0x2000000) == 0 && param_3[0x11] == 0)) {
        iVar3 = FUN_0003bad8(*(undefined4 *)(param_1 + 0x100));
        piVar9 = &DAT_000b855c;
        piVar13 = (int *)0x0;
        do {
          if (((*(int *)(iVar3 + 4) == *piVar9) && (*(uint *)(param_1 + 0xd8) <= (uint)piVar9[1]))
             && ((uint)piVar9[2] <= *(uint *)(param_1 + 0xdc))) {
            piVar13 = piVar9;
          }
          piVar9 = piVar9 + 5;
        } while (piVar9 != (int *)&DAT_000b87a0);
        if (piVar13 == (int *)0x0) {
          local_1dc = *(int *)(param_1 + 0xe8);
        }
        else {
          iVar3 = piVar13[4];
          if ((char)piVar13[3] == '\0') {
            uVar16 = 0;
          }
          else {
            uVar16 = 0x8000;
          }
          uVar16 = *(uint *)(param_1 + 0x108) | uVar16;
          if (iVar3 == 0x80) {
            iVar3 = 1;
            *(uint *)(param_1 + 0x108) = uVar16 | 0x2000000;
          }
          else {
            *(uint *)(param_1 + 0x108) = uVar16;
            if ((*(int *)(param_1 + 0xe8) == 0x1d) && (iVar3 == 2)) {
              iVar3 = 1;
            }
          }
          *(int *)(param_1 + 0x100) = iVar3;
          iVar3 = FUN_0003bad8();
          *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(iVar3 + 4);
          uVar16 = 0;
          if (((char)piVar13[3] != '\0') && (uVar16 = uVar15, (char)piVar13[3] != '\x01')) {
            uVar16 = 2;
          }
          local_1dc = *(int *)(param_1 + 0xe8);
          *(uint *)(param_1 + 0x124) = uVar16;
        }
        goto LAB_0002e96e;
      }
      uVar5 = *(uint *)(param_1 + 0xf0);
      local_1d8 = *(int *)(param_1 + 0x124);
      if (uVar5 < 6) {
        local_1c8 = *(int *)(param_1 + 0xd8);
        uVar17 = *(undefined4 *)(param_1 + 0x104);
        uVar14 = *(undefined4 *)(param_1 + 0xe4);
        local_1d4 = *(undefined4 *)(param_1 + 0xf4);
        local_1cc = *(int *)(param_1 + 0x100);
        local_1d0 = *(undefined4 *)(param_1 + 0xdc);
LAB_0002e706:
        local_1b0 = *(uint *)(param_1 + 0x108);
        if ((local_1b0 & 0x8000) != 0) {
LAB_0002ef86:
          local_1dc = 0x27;
          FUN_0003b138(local_1cc,0);
          goto LAB_0002ea22;
        }
        local_1dc = 0x27;
        FUN_0003b138(local_1cc,0,auStack_f8);
        goto LAB_0002e720;
      }
    }
    else {
LAB_0002e96e:
      local_1d8 = *(int *)(param_1 + 0x124);
      uVar16 = param_3[0xc];
      cVar1 = FUN_0002de8c(local_1dc,uVar16,(char)param_3[0xd],local_1d8);
      bVar19 = local_1dc == 5;
      if ((local_1dc == 2 || bVar19) || (local_1dc == 0x1d)) {
        bVar20 = 9 < uVar16;
        if (uVar16 != 10) {
          bVar20 = uVar16 != 6;
        }
        if ((bVar20 && (uVar16 != 10 && uVar16 != 7)) || (cVar1 != '\x01')) {
          if (local_1d8 == 1 && cVar1 == '\0') {
            return 0x23;
          }
        }
        else if (*(char *)((int)param_3 + 0x36) == '\0') {
          return 0x23;
        }
      }
      else {
        bVar19 = false;
      }
      uVar5 = *(uint *)(param_1 + 0xf0);
      if (uVar5 < 6) {
        uVar17 = *(undefined4 *)(param_1 + 0x104);
        local_1c8 = *(int *)(param_1 + 0xd8);
        uVar14 = *(undefined4 *)(param_1 + 0xe4);
        local_1d4 = *(undefined4 *)(param_1 + 0xf4);
        local_1cc = *(int *)(param_1 + 0x100);
        local_1d0 = *(undefined4 *)(param_1 + 0xdc);
        if ((bool)(bVar19 | (local_1dc == 0x84 || local_1dc == 0x1d))) {
          if (local_1dc == 0x27) {
            local_1b0 = *(uint *)(param_1 + 0x108);
            if ((local_1b0 & 0x8000) != 0) goto LAB_0002ef86;
            FUN_0003b138(local_1cc,0,auStack_f8);
          }
          else {
            local_1b0 = *(uint *)(param_1 + 0x108);
            FUN_0003b138(local_1cc,0);
          }
LAB_0002ea22:
          local_1ac = auStack_f8;
          iVar3 = FUN_0009206c(local_1dc);
          uVar16 = 1;
          if (iVar3 != 0) {
            uVar16 = local_1d8 - 1;
          }
          iVar12 = local_1c8 >> (uVar16 & 0xff);
          iVar3 = FUN_0002d160(0,local_1dc,iVar12,uVar17,local_1d4,local_f0,local_1d0,0xffffffff,0,
                               0xffffffff,uVar14);
          local_1d4 = 0;
LAB_0002ea7e:
          FUN_0002df24(local_1ac,auStack_198,iVar3);
          if (0 < local_ec) {
            iVar2 = 0;
            iVar4 = local_ec;
            puVar10 = local_1ac;
            puVar11 = auStack_198;
            do {
              if (*(uint *)(puVar10 + 0x10) < 2) {
                iVar8 = *(int *)(puVar11 + 4);
                iVar4 = FUN_00092020(iVar8,*(undefined4 *)(puVar10 + 0x18),iVar12,local_1dc);
                if (iVar4 == 0) {
                  *(undefined4 *)(param_1 + 0xdc) = 0;
                  return 0x23;
                }
                if (iVar8 != iVar4) {
                  if (iVar8 < iVar4) {
                    iVar4 = FUN_000a4730(iVar4 + 8,auStack_d4[iVar2 * 6]);
                    if (iVar4 < iVar3) {
                      iVar4 = iVar3;
                    }
                    goto LAB_0002ef3a;
                  }
                  if (iVar4 <= iVar8) goto LAB_0002ef52;
                }
                iVar4 = local_ec;
              }
              iVar2 = iVar2 + 1;
              puVar10 = puVar10 + 0x18;
              puVar11 = puVar11 + 0x14;
            } while (iVar2 < iVar4);
          }
LAB_0002eda0:
          bVar19 = true;
        }
        else {
          if (local_1dc == 0x27) goto LAB_0002e706;
          local_1b0 = *(uint *)(param_1 + 0x108);
          FUN_0003b138(local_1cc,0,auStack_f8);
LAB_0002e720:
          bVar19 = false;
          iVar3 = FUN_0002d160(0,local_1dc,local_1c8,uVar17,local_1d4,local_f0,local_1d0,0xffffffff,
                               0,0xffffffff,uVar14);
        }
        if (((local_1dc == 0x27) && ((int)(local_1b0 << 6) < 0)) && (local_1cc == 1)) {
          iVar12 = 0;
          if (bVar19) {
LAB_0002f02c:
            iVar12 = local_1d8;
          }
          iVar3 = FUN_00040d70(0x27,0x80,local_1c8,iVar12,iVar3);
        }
        *(int *)(param_1 + 0xdc) = iVar3;
        if (iVar3 < 1) {
          return 0x23;
        }
        uVar5 = *(uint *)(param_1 + 0xf0);
      }
      uVar16 = *(uint *)(param_1 + 0x108);
    }
    if ((uVar5 - 1 < 5) || (*(char *)(param_1 + 0x128) == '\0')) {
      *(undefined1 *)(param_1 + 0x129) = 0;
    }
    if (-1 < *(char *)(param_1 + 0x10c)) {
      uVar16 = uVar16 | 0x40;
      *(uint *)(param_1 + 0x108) = uVar16;
      if (0xd < *(int *)(param_1 + 0x100) - 1U) {
        return 0x23;
      }
    }
    if (((-1 < (int)(uVar16 << 6)) &&
        (iVar3 = FUN_0003bb08(param_1 + 0x100,*(undefined4 *)(param_1 + 0xf4)), iVar3 != 0)) ||
       (*(int *)(param_1 + 0x244) < *(int *)(param_1 + 0xf4))) {
      return 0x23;
    }
    iVar3 = FUN_0003bad8(*(undefined4 *)(param_1 + 0x100));
    uVar16 = *(uint *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 0x24c) < *(int *)(iVar3 + 8)) {
      if (uVar16 == 0x84 || (uVar16 == 0x1d || uVar16 == 5)) {
        return 0x23;
      }
      if (uVar16 != 0x27) goto LAB_0002e7e0;
      if (*(int *)(param_1 + 0x108) << 0x10 < 0) {
        return 0x23;
      }
LAB_0002e7ec:
      iVar3 = *(int *)(param_1 + 0x100);
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    else {
LAB_0002e7e0:
      if ((int)uVar16 < 0x1e) {
        if (((int)uVar16 < 2) || ((1 << (uVar16 & 0xff) & 0x20000024U) == 0)) goto LAB_0002e7ec;
      }
      else if ((uVar16 != 0x81) && (uVar16 != 0x84)) goto LAB_0002e7ec;
      iVar3 = *(int *)(param_1 + 0x100);
      *(undefined4 *)(param_1 + 0x144) = 1;
      uVar16 = iVar3 - 1;
      bVar20 = 0xc < uVar16;
      bVar19 = uVar16 == 0xd;
      if (0xd < uVar16) {
        bVar20 = iVar3 != 0x21;
        bVar19 = iVar3 == 0x22;
      }
      if (bVar20 && !bVar19) {
        *(undefined1 *)(param_3 + 0x10) = 0;
      }
    }
    iVar12 = *(int *)(param_1 + 0x104);
    local_1a0 = iVar12;
    if (iVar7 == iVar3) {
LAB_0002ed58:
      if (param_2 == 0xffff) {
LAB_0002e830:
        param_2 = 0xffff;
        FUN_000a8b30(*(undefined4 *)(param_1 + 0x150),*(int *)(param_1 + 0x158) << 1);
        iVar7 = *(int *)(param_1 + 0xe8);
        iVar12 = *(int *)(param_1 + 0x104);
      }
      else {
        iVar7 = *(int *)(param_1 + 0xe8);
      }
LAB_0002e84a:
      if (iVar7 != 0x17) {
        if (iVar7 == 0x27) goto LAB_0002e85e;
        iVar3 = iVar12 + 0xf;
        iVar7 = iVar12 + 7;
        if (-1 < iVar12) {
          iVar3 = iVar12;
          iVar7 = iVar12;
        }
        iVar12 = iVar12 + (iVar3 >> 4) + (iVar7 >> 3) * 4;
      }
      *(int *)(param_1 + 0x174) = iVar12;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xe8);
      if (iVar7 == 0x84 || (iVar7 == 5 || iVar7 == 0x1d)) {
        param_2 = param_2 | 2;
        if (param_2 == 0xffff) goto LAB_0002e830;
        goto LAB_0002e84a;
      }
      if ((iVar7 != 0x27) || (-1 < *(int *)(param_1 + 0x108) << 0x10)) goto LAB_0002ed58;
      param_2 = param_2 | 2;
      if (param_2 == 0xffff) goto LAB_0002e830;
LAB_0002e85e:
      *(int *)(param_1 + 0x174) = iVar12 / 2;
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  local_1a4 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    iVar7 = *(int *)(param_1 + 0xe8);
    if (iVar7 == 0x27) {
      if ((*(int *)(param_1 + 0x108) << 0x10 < 0) && ((param_2 & 3) != 0)) {
LAB_0002e406:
        iVar7 = *(int *)(param_1 + 0x100);
        local_19c = *(int *)(param_1 + 0xf4);
        goto LAB_0002e07e;
      }
    }
    else if ((iVar7 == 0x84 || (iVar7 == 5 || iVar7 == 0x1d)) && ((param_2 & 3) != 0)) {
      if (iVar7 != 0x1d) goto LAB_0002e406;
      local_19c = param_3[2];
      iVar7 = param_3[3];
LAB_0002e07e:
      iVar7 = FUN_0003b138(iVar7,*(undefined4 *)(param_1 + 0xf8),auStack_f8);
      if ((iVar7 != 0) || (8 < local_ec)) {
        return 0x40;
      }
      FUN_0002df24(auStack_f8,auStack_198,*(undefined4 *)(param_1 + 0xdc));
      cVar1 = (char)param_3[0xe];
      if (*(int *)(param_1 + 0xe8) == 0x27) {
        uVar17 = 1;
      }
      else {
        uVar17 = 8;
      }
      if (cVar1 == -1) {
        cVar1 = '\n';
      }
      iVar7 = FUN_000921e8(*(undefined4 *)(param_1 + 0x138),auStack_198,local_ec,
                           *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x15c),
                           param_1 + 0xfc,&local_1a4,&local_19c,*(undefined4 *)(param_1 + 0x108),
                           param_1 + 0xd8,param_1 + 0x124,&local_1a0,*(int *)(param_1 + 0xe8),
                           param_1 + 0x174,uVar17,cVar1,(param_2 & 3) >> 1);
      if ((iVar7 != 0) || (*(int *)(param_1 + 0xf4) != local_19c)) {
        return 0x42;
      }
      if (*(int *)(param_1 + 0xf4) == 1) {
        *(undefined4 *)(param_1 + 0x100) = 1;
      }
      if (*(char *)(param_1 + 0x129) != '\0') {
        *(undefined1 *)(param_1 + 0x129) = 0;
      }
      uVar17 = FUN_00093410(*(undefined4 *)(param_1 + 0x138));
      *(undefined4 *)(param_1 + 0xe0) = uVar17;
    }
  }
  iVar7 = *(int *)(param_1 + 0x148);
  if ((iVar7 != 0) && (*(int *)(param_1 + 0x108) << 6 < 0)) {
    iVar3 = *(int *)(param_1 + 0xe8);
    iVar12 = *(int *)(param_1 + 0x104) / 2;
    if (iVar3 == 0x84 || (iVar3 == 0x1d || iVar3 == 5)) {
LAB_0002e186:
      iVar8 = *(int *)(param_1 + 0x124);
      iVar2 = FUN_00093418(*(undefined4 *)(param_1 + 0x138));
      iVar3 = *(int *)(param_1 + 0xe8);
      iVar4 = param_3[1];
      uVar16 = (uint)(iVar3 == 5 || iVar3 == 0x1d);
      if (iVar3 == 0x84) {
        uVar16 = 1;
      }
      iVar7 = *(int *)(param_1 + 0x148);
      iVar12 = iVar8 * iVar12 + iVar2;
      uVar17 = *(undefined4 *)(param_1 + 0xdc);
      if (iVar3 == 0x27) {
LAB_0002e8c8:
        iVar3 = 0x27;
        if ((*(uint *)(param_1 + 0x108) & 0x8000) == 0) goto LAB_0002e1c6;
      }
      else {
LAB_0002e1c6:
        bVar19 = uVar16 == 0;
        uVar16 = 0;
        if (bVar19) goto LAB_0002e1d0;
      }
      uVar16 = *(uint *)(param_1 + 0x124);
    }
    else {
      uVar16 = 0;
      if (iVar3 == 0x27) {
        if (*(int *)(param_1 + 0x108) << 0x10 < 0) goto LAB_0002e186;
        iVar4 = param_3[1];
        uVar17 = *(undefined4 *)(param_1 + 0xdc);
        goto LAB_0002e8c8;
      }
      iVar4 = param_3[1];
      uVar17 = *(undefined4 *)(param_1 + 0xdc);
    }
LAB_0002e1d0:
    iVar7 = FUN_00040dcc(iVar7,iVar3,iVar4,uVar17,uVar16,local_1a0,*(undefined4 *)(param_1 + 0x15c),
                         iVar12);
    if (iVar7 != 0) {
      return 0x45;
    }
    iVar7 = *(int *)(param_1 + 0x148);
  }
  iVar3 = FUN_00040f5c(iVar7);
  iVar7 = *(int *)(param_1 + 0x174);
  if (*(int *)(param_1 + 0x174) < iVar3) {
    iVar7 = iVar3;
  }
  *(int *)(param_1 + 0x174) = iVar7;
  if ((int)(param_2 << 0x13) < 0) {
    iVar7 = FUN_0002de8c(*(undefined4 *)(param_1 + 0xe8),param_3[0xc],(char)param_3[0xd],
                         *(undefined4 *)(param_1 + 0x124));
    FUN_000a8b30(param_1 + 0x4c,0x8c);
    iVar4 = *(int *)(param_1 + 0xd8);
    iVar12 = *(int *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x104);
    *(int *)(param_1 + 0x5c) = iVar4;
    iVar3 = param_3[1];
    *(int *)(param_1 + 0x60) = iVar3;
    if (iVar12 == 0x81) {
      iVar2 = 2;
LAB_0002e8b2:
      uVar5 = *(uint *)(param_1 + 0x108);
      uVar16 = 0x200000;
LAB_0002e2ec:
      *(int *)(param_1 + 0x4c) = iVar2;
      if (iVar7 == 0) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x50) = iVar2;
    }
    else {
      if (iVar12 == 0x84) {
        bVar19 = false;
        iVar2 = 5;
        uVar16 = 0xa00000;
        *(undefined4 *)(param_1 + 0x84) = 0x800000;
      }
      else {
        iVar2 = iVar12;
        if (iVar12 == 0x27) {
          uVar5 = *(uint *)(param_1 + 0x108);
          uVar16 = (uVar5 & 0x8000) << 8 | uVar5 >> 8 & 0x20000;
          *(uint *)(param_1 + 0x84) = uVar16;
          uVar16 = uVar16 | 0x200000;
          goto LAB_0002e2ec;
        }
        bVar19 = iVar12 == 0x1d;
        if ((iVar12 != 5) && (!bVar19)) goto LAB_0002e8b2;
        uVar16 = 0x200000;
      }
      *(undefined4 *)(param_1 + 0x4c) = 2;
      if (iVar7 == 0) {
        uVar5 = *(uint *)(param_1 + 0x108);
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      else if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 0x50) = 5;
        uVar5 = *(uint *)(param_1 + 0x108);
      }
      else {
        *(int *)(param_1 + 0x50) = iVar2;
        uVar5 = *(uint *)(param_1 + 0x108);
      }
      *(undefined1 *)(param_1 + 0xd4) = 1;
      if (bVar19) {
        *(undefined1 *)(param_1 + 0xd5) = 1;
      }
    }
    uVar18 = *(uint *)(param_1 + 0x130);
    if (1 < uVar18) {
      *(int *)(param_1 + 100) = iVar4;
    }
    *(int *)(param_1 + 0x8c) = iVar7;
    if (1 < uVar18) {
      iVar3 = uVar18 * iVar3;
    }
    *(uint *)(param_1 + 0x84) = uVar16;
    if (1 < uVar18) {
      iVar4 = uVar18 * iVar4;
    }
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0xf4);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x100);
    if (1 < uVar18) {
      *(int *)(param_1 + 0x5c) = iVar4;
      *(int *)(param_1 + 0x60) = iVar3;
    }
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xdc);
    if (((int)*(uint *)(param_1 + 0xe4) < 2) ||
       (uVar18 = *(uint *)(param_1 + 0xe4), *(byte *)((int)param_3 + 0x35) != 1)) {
      uVar18 = (uint)*(byte *)((int)param_3 + 0x35);
    }
    *(uint *)(param_1 + 0x78) = uVar18;
    if (*(char *)((int)param_3 + 0x37) != '\0') {
      uVar16 = uVar16 | 0x400000;
    }
    *(uint *)(param_1 + 0x84) = uVar16;
    cVar1 = (char)param_3[0xe];
    if (cVar1 == -1) {
      if ((8 < param_3[0xc] - 2U) || ((1 << (param_3[0xc] - 2U & 0xff) & 0x111U) == 0)) {
        cVar1 = '\0';
        goto LAB_0002e366;
      }
      *(undefined1 *)(param_1 + 0x89) = 10;
    }
    else {
LAB_0002e366:
      *(char *)(param_1 + 0x89) = cVar1;
    }
    if ((iVar12 == 0x81) || (iVar12 == 0x84)) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      uVar16 = uVar16 | 0x100000;
    }
    uVar16 = uVar16 | (uVar5 & 2) << 0x17 | (uVar5 & 1) << 0x19 | (uVar5 & 4) << 0x18;
    *(uint *)(param_1 + 0x84) = uVar16;
    if (((param_3[0xf] << 0x1f < 0) && (*(char *)(param_1 + 0x10c) == -1)) &&
       (*(int *)(param_1 + 0x100) - 5U < 2)) {
      *(char *)(param_1 + 0x88) = (char)((param_3[0xf] & 7U) >> 1) + '\x01';
      *(uint *)(param_1 + 0x84) = uVar16 | (param_3[0xf] & 8U) << 0x18;
    }
    else {
      *(undefined1 *)(param_1 + 0x88) = 0;
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
    if (*(char *)((int)param_3 + 0x36) == '\0') {
      uVar17 = 0;
    }
    else {
      uVar17 = 2;
    }
    FUN_000a8b30(*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x160));
    iVar7 = FUN_00060eec(*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x154),
                         *(undefined4 *)(param_1 + 0x160),param_3[0xc],param_1 + 0x4c,uVar17);
    if (iVar7 != 0) {
      return 0x43;
    }
  }
  if ((param_2 & 3) != 0) {
    uVar16 = (param_2 & 3) >> 1;
    iVar7 = FUN_0002d358(*(undefined4 *)(param_1 + 0x134),param_1 + 0xd8,
                         *(undefined4 *)(param_1 + 0x14c),uVar16);
    if (iVar7 != 0) {
      return 0x41;
    }
    iVar7 = *(int *)(param_1 + 0x140);
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x144) != 0)) {
      iVar2 = *(int *)(param_1 + 0x104);
      iVar4 = *(int *)(param_1 + 0xe8);
      iVar12 = iVar2 + 0xf;
      iVar3 = iVar2 + 7;
      if (-1 < iVar2) {
        iVar12 = iVar2;
        iVar3 = iVar2;
      }
      iVar3 = (iVar12 >> 4) + (iVar3 >> 3) * 4 + iVar2;
      if ((iVar4 == 0x84 || (iVar4 == 0x1d || iVar4 == 5)) ||
         ((iVar4 == 0x27 && (iVar2 = *(int *)(param_1 + 0x108) << 0x10, iVar2 < 0)))) {
        iVar8 = *(int *)(param_1 + 0x124);
        iVar12 = FUN_00093418(*(undefined4 *)(param_1 + 0x138),iVar4,iVar2,iVar3);
        iVar7 = *(int *)(param_1 + 0x140);
        iVar3 = iVar12 + iVar8 * iVar3;
      }
      iVar7 = FUN_0003f950(iVar7,uVar16,(char)param_3[0x10],iVar3,local_1a0,param_3[1],param_3[2],
                           param_3[3],*(undefined4 *)(param_1 + 0xf8));
      if (iVar7 != 0) {
        return 0x44;
      }
      iVar7 = FUN_00040938(*(undefined4 *)(param_1 + 0x140));
      iVar7 = iVar7 + *(int *)(param_1 + 0x174);
      *(int *)(param_1 + 0x174) = iVar7;
      goto LAB_0002e212;
    }
  }
  iVar7 = *(int *)(param_1 + 0x174);
LAB_0002e212:
  if ((*(int *)(param_1 + 0x148) == 0) || (-1 < *(int *)(param_1 + 0x108) << 6)) {
    iVar3 = *(int *)(param_1 + 0xe8);
    if (((iVar3 == 0x84 || (iVar3 == 0x1d || iVar3 == 5)) ||
        ((iVar3 == 0x27 && (*(int *)(param_1 + 0x108) << 0x10 < 0)))) &&
       (iVar3 = FUN_00093428(*(undefined4 *)(param_1 + 0x138)), -1 < iVar3)) {
      iVar7 = iVar7 - iVar3;
    }
    *(int *)(param_1 + 0x178) = iVar7;
  }
  else {
    iVar3 = FUN_00040f74();
    if (-1 < iVar3) {
      iVar7 = iVar7 - iVar3;
    }
    *(int *)(param_1 + 0x178) = iVar7;
  }
  if (uVar15 != 0) {
    *(undefined4 *)(param_1 + 0x164) = local_1a4;
    *(int *)(param_1 + 0x168) = local_1a0 * param_3[2];
  }
  return 0;
LAB_0002ef52:
  iVar4 = FUN_000a4730(iVar4 + -8,auStack_d4[iVar2 * 6]);
  if (iVar3 <= iVar4) {
    iVar4 = iVar3;
  }
LAB_0002ef3a:
  local_1d4 = local_1d4 + 1;
  if (iVar3 == iVar4) goto LAB_0002eda0;
  if (local_ec < local_1d4) {
    if (((local_1dc != 0x27) || (-1 < (int)(local_1b0 << 6))) || (local_1cc != 1)) {
      *(undefined4 *)(param_1 + 0xdc) = 0;
      return 0x23;
    }
    iVar3 = 0;
    goto LAB_0002f02c;
  }
  iVar3 = iVar4;
  goto LAB_0002ea7e;
}
