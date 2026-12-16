// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00195700、strtol、strlen、__aeabi_uldivmod、FUN_00195738，使用字符串 "(nil)"，并访问全局量 LAB_001957a2，按多分支选择处理路径。
// 名称：FUN_00195758
// 地址：0x195758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_00195758(undefined4 param_1,code *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  double *pdVar5;
  char *pcVar6;
  undefined1 uVar7;
  double *pdVar8;
  undefined1 *puVar9;
  int extraout_r2;
  byte *pbVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char **ppcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  char *pcVar22;
  bool bVar23;
  bool bVar24;
  double dVar25;
  longlong lVar26;
  int local_fd8;
  int *local_fd4;
  uint local_fd0;
  undefined1 *local_fc8;
  int *local_fc4;
  int local_fc0;
  int local_fbc;
  char *local_fb8;
  size_t local_fb4;
  uint local_fb0;
  uint local_fac;
  byte *local_f9c;
  undefined4 local_f98;
  undefined4 uStack_f94;
  undefined4 local_f90;
  undefined4 uStack_f8c;
  undefined4 local_f88;
  undefined4 uStack_f84;
  undefined4 local_f80;
  undefined4 uStack_f7c;
  undefined4 local_f78;
  char local_e34 [4];
  int local_e30 [128];
  double local_c30 [2];
  int aiStack_c1c [764];

  iVar17 = 0;
  bVar1 = *param_3;
  iVar21 = 0;
  local_fd4 = local_e30;
  local_fc4 = local_fd4;
  local_f78 = param_3;
  while (pbVar10 = local_f78, bVar1 != 0) {
    while( true ) {
      local_f78 = pbVar10 + 1;
      pbVar4 = pbVar10 + 1;
      if (*pbVar10 == 0x25) break;
      pbVar10 = local_f78;
      if (*pbVar4 == 0) goto LAB_001957a2;
    }
    if (*pbVar4 == 0x25) {
      local_f78 = pbVar10 + 2;
      bVar1 = pbVar10[2];
    }
    else {
      uVar16 = 0;
      iVar21 = iVar21 + 1;
      iVar3 = FUN_00195700(local_f78,&local_f78);
      if (iVar3 == 0) {
        iVar3 = iVar21;
      }
      else {
      }
      local_fbc = 0;
      if (iVar17 < iVar3) {
        iVar17 = iVar3;
      }
      local_fc0 = 0;
LAB_00195922:
      pbVar10 = local_f78;
      bVar1 = *local_f78;
      switch(bVar1) {
      case 0x20:
      case 0x23:
      case 0x2a:
      case 0x2b:
      case 0x2d:
      case 0x2e:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x4c:
      case 0x4f:
      case 0x68:
      case 0x6c:
      case 0x71:
      case 0x7a:
        pbVar4 = local_f78 + 1;
        switch(*local_f78) {
        case 0x20:
          uVar16 = uVar16 | 1;
          local_f78 = pbVar4;
          break;
        default:
          local_f78 = pbVar4;
          break;
        case 0x23:
          uVar16 = uVar16 | 8;
          local_f78 = pbVar4;
          break;
        case 0x2a:
          iVar21 = iVar21 + 1;
          local_f78 = pbVar4;
          local_fc0 = FUN_00195700(pbVar4,&local_f78);
          uVar16 = uVar16 | 0x4000;
          if (local_fc0 == 0) {
            local_fc0 = iVar21;
          }
          if (iVar17 < local_fc0) {
            iVar17 = local_fc0;
          }
          break;
        case 0x2b:
          uVar16 = uVar16 | 2;
          local_f78 = pbVar4;
          break;
        case 0x2d:
          uVar16 = uVar16 & 0xfffffeff | 4;
          local_f78 = pbVar4;
          break;
        case 0x2e:
          if (local_f78[1] == 0x2a) {
            local_f78 = local_f78 + 2;
            iVar21 = iVar21 + 1;
            uVar16 = uVar16 | 0x10000;
            local_fbc = FUN_00195700(local_f78,&local_f78);
            if (local_fbc == 0) {
              local_fbc = iVar21;
            }
            if (iVar17 < local_fbc) {
              iVar17 = local_fbc;
            }
          }
          else {
            local_f78 = pbVar4;
            local_fbc = strtol((char *)pbVar4,(char **)&local_f78,10);
            uVar16 = uVar16 | 0x8000;
          }
          break;
        case 0x30:
          if (-1 < (int)(uVar16 << 0x1d)) {
            uVar16 = uVar16 | 0x100;
          }
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          uVar16 = uVar16 | 0x2000;
          local_f78 = pbVar4;
          local_fc0 = strtol((char *)pbVar10,(char **)&local_f78,10);
          break;
        case 0x4c:
          uVar16 = uVar16 | 0x80;
          local_f78 = pbVar4;
          break;
        case 0x68:
          uVar16 = uVar16 | 0x10;
          local_f78 = pbVar4;
          break;
        case 0x6c:
          if (-1 < (int)(uVar16 << 0x1a)) goto switchD_0019599e_caseD_7a;
        case 0x4f:
        case 0x71:
          uVar16 = uVar16 | 0x40;
          local_f78 = pbVar4;
          break;
        case 0x7a:
switchD_0019599e_caseD_7a:
          uVar16 = uVar16 | 0x20;
          local_f78 = pbVar4;
        }
        goto LAB_00195922;
      default:
        uVar20 = iVar3 - 1;
        if (0x7f < uVar20) {
          return (char *)0xffffffff;
        }
        switch(bVar1) {
        case 0x45:
          uVar16 = uVar16 | 0x41000;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 7;
          break;
        default:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 0;
          break;
        case 0x47:
          uVar16 = uVar16 | 0x81000;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 7;
          break;
        case 0x53:
          uVar16 = uVar16 | 8;
        case 0x73:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 1;
          break;
        case 0x58:
          uVar16 = uVar16 | 0x1a00;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
          break;
        case 99:
          uVar16 = uVar16 | 0x20000;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
          break;
        case 100:
        case 0x69:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
          break;
        case 0x65:
          uVar16 = uVar16 | 0x40000;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 7;
          break;
        case 0x66:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 7;
          break;
        case 0x67:
          uVar16 = uVar16 | 0x80000;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 7;
          break;
        case 0x6e:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 4;
          break;
        case 0x6f:
          uVar16 = uVar16 | 0x400;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
          break;
        case 0x70:
          *(undefined4 *)(local_c30 + uVar20 * 3) = 2;
          break;
        case 0x75:
          uVar16 = uVar16 | 0x200;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
          break;
        case 0x78:
          uVar16 = uVar16 | 0xa00;
          *(undefined4 *)(local_c30 + uVar20 * 3) = 3;
        }
        *(uint *)((int)local_c30 + (uVar20 * 6 + 1) * 4) = uVar16;
        *(int *)(local_c30 + uVar20 * 3 + 1) = local_fc0;
        *(int *)((int)local_c30 + (uVar20 * 6 + 3) * 4) = local_fbc;
        if ((int)(uVar16 << 0x11) < 0) {
          local_fc0 = local_fc0 + -1;
          *(int *)(local_c30 + uVar20 * 3 + 1) = local_fc0;
          *(undefined4 *)(local_c30 + local_fc0 * 3) = 9;
          *(undefined4 *)((int)local_c30 + (local_fc0 * 6 + 1) * 4) = 0;
          *(undefined4 *)(local_c30 + local_fc0 * 3 + 1) = 0;
          *(undefined4 *)((int)local_c30 + (local_fc0 * 6 + 3) * 4) = 0;
        }
        if ((int)(uVar16 << 0xf) < 0) {
          local_fbc = local_fbc + -1;
          *(int *)((int)local_c30 + (uVar20 * 6 + 3) * 4) = local_fbc;
          *(undefined4 *)(local_c30 + local_fbc * 3) = 9;
          *(undefined4 *)((int)local_c30 + (local_fbc * 6 + 1) * 4) = 0;
          *(undefined4 *)(local_c30 + local_fbc * 3 + 1) = 0;
          *(undefined4 *)((int)local_c30 + (local_fbc * 6 + 3) * 4) = 0;
        }
        *local_fc4 = (int)(local_f78 + 1);
        local_fc4 = local_fc4 + 1;
      }
    }
  }
LAB_001957a2:
  if (iVar17 != 0) {
    pdVar8 = local_c30;
    pdVar5 = pdVar8 + iVar17 * 3;
    do {
      dVar25 = *pdVar8;
      if (((ulonglong)dVar25 & 0x400000000000) != 0) {
        iVar17 = *(int *)(pdVar8 + 1);
        iVar21 = *param_4;
        param_4 = param_4 + 1;
        *(int *)(local_c30 + iVar17 * 3 + 2) = iVar21;
        aiStack_c1c[iVar17 * 6] = iVar21 >> 0x1f;
      }
      if (((ulonglong)dVar25 & 0x1000000000000) != 0) {
        iVar17 = *(int *)((int)pdVar8 + 0xc);
        iVar21 = *param_4;
        param_4 = param_4 + 1;
        *(int *)(local_c30 + iVar17 * 3 + 2) = iVar21;
        aiStack_c1c[iVar17 * 6] = iVar21 >> 0x1f;
      }
      switch(*(undefined4 *)pdVar8) {
      case 0:
      case 1:
      case 2:
      case 4:
        iVar17 = *param_4;
        param_4 = param_4 + 1;
        *(int *)(pdVar8 + 2) = iVar17;
        break;
      case 3:
        if ((((ulonglong)dVar25 & 0x24000000000) == 0x24000000000) ||
           (((ulonglong)dVar25 & 0x4000000000) != 0)) {
          puVar12 = (undefined4 *)((int)param_4 + 7U & 0xfffffff8);
          uVar19 = puVar12[1];
          param_4 = puVar12 + 2;
          *(undefined4 *)(pdVar8 + 2) = *puVar12;
          *(undefined4 *)((int)pdVar8 + 0x14) = uVar19;
        }
        else {
          iVar17 = *param_4;
          param_4 = param_4 + 1;
          if (((ulonglong)dVar25 & 0x22000000000) == 0x22000000000) {
            *(undefined4 *)((int)pdVar8 + 0x14) = 0;
            *(int *)(pdVar8 + 2) = iVar17;
          }
          else if ((((ulonglong)dVar25 & 0x2000000000) == 0) &&
                  (((ulonglong)dVar25 & 0x20000000000) != 0)) {
            *(int *)(pdVar8 + 2) = iVar17;
            *(undefined4 *)((int)pdVar8 + 0x14) = 0;
          }
          else {
            *(int *)(pdVar8 + 2) = iVar17;
            *(int *)((int)pdVar8 + 0x14) = iVar17 >> 0x1f;
          }
        }
        break;
      case 7:
        puVar12 = (undefined4 *)((int)param_4 + 7U & 0xfffffff8);
        uVar19 = puVar12[1];
        param_4 = puVar12 + 2;
        *(undefined4 *)(pdVar8 + 2) = *puVar12;
        *(undefined4 *)((int)pdVar8 + 0x14) = uVar19;
        break;
      case 9:
        *(undefined4 *)pdVar8 = 3;
      }
      pdVar8 = pdVar8 + 3;
    } while (pdVar5 != pdVar8);
  }
  bVar1 = *param_3;
  local_fb8 = "(nil)";
  local_fd8 = 0;
  local_fc4 = (int *)0x2cd3c0;
  pcVar22 = (char *)0x0;
  local_f9c = param_3;
  do {
    while( true ) {
      while( true ) {
        if (bVar1 == 0) {
          return pcVar22;
        }
        if (bVar1 == 0x25) break;
        iVar17 = (*param_2)(bVar1,param_1);
        pbVar10 = local_f9c;
        while( true ) {
          if (iVar17 == -1) {
            return pcVar22;
          }
          pcVar22 = pcVar22 + 1;
          local_f9c = pbVar10 + 1;
          bVar1 = pbVar10[1];
          if (bVar1 == 0x25 || bVar1 == 0) break;
          iVar17 = (*param_2)(bVar1,param_1);
          pbVar10 = local_f9c;
        }
      }
      pbVar10 = local_f9c + 1;
      if (local_f9c[1] != 0x25) break;
      local_f9c = local_f9c + 2;
      iVar17 = (*param_2)(0x25,param_1);
      if (iVar17 == -1) {
        return pcVar22;
      }
      bVar1 = *local_f9c;
      pcVar22 = pcVar22 + 1;
    }
    local_f9c = pbVar10;
    iVar21 = FUN_00195700(pbVar10,&local_f9c);
    iVar17 = iVar21 + -1;
    if (iVar21 == 0) {
      iVar17 = local_fd8;
    }
    uVar16 = *(uint *)((int)local_c30 + (iVar17 * 6 + 1) * 4);
    iVar21 = *(int *)(local_c30 + iVar17 * 3 + 1);
    if ((int)(uVar16 << 0x11) < 0) {
      local_fd8 = local_fd8 + 2;
      local_fc8 = *(undefined1 **)(local_c30 + iVar21 * 3 + 2);
      bVar23 = (int)local_fc8 < 0;
      if (bVar23) {
        local_fc8 = (undefined1 *)-(int)local_fc8;
        uVar16 = uVar16 & 0xfffffeff | 4;
      }
      if (bVar23) {
        *(uint *)((int)local_c30 + (iVar17 * 6 + 1) * 4) = uVar16;
      }
      pcVar6 = (char *)(uVar16 & 0x10000);
      if (pcVar6 != (char *)0x0) goto LAB_00195b8a;
LAB_00195c6e:
      if ((int)(uVar16 << 0x10) < 0) {
        local_fb4 = *(size_t *)((int)local_c30 + (iVar17 * 6 + 3) * 4);
      }
      else {
        local_fb4 = 0xffffffff;
      }
    }
    else {
      pcVar6 = (char *)(uVar16 & 0x10000);
      local_fd8 = local_fd8 + 1;
      local_fc8 = (undefined1 *)iVar21;
      if (pcVar6 == (char *)0x0) goto LAB_00195c6e;
LAB_00195b8a:
      local_fd8 = local_fd8 + 1;
      local_fb4 = *(uint *)(local_c30 + *(int *)((int)local_c30 + (iVar17 * 6 + 3) * 4) * 3 + 2) |
                  (int)*(uint *)(local_c30 + *(int *)((int)local_c30 + (iVar17 * 6 + 3) * 4) * 3 + 2
                                ) >> 0x1f;
    }
    pcVar11 = pcVar22;
    switch(*(undefined4 *)(local_c30 + iVar17 * 3)) {
    case 1:
      pcVar6 = *(char **)(local_c30 + iVar17 * 3 + 2);
      if (pcVar6 == (char *)0x0) {
        if (local_fb4 != 0xffffffff && (int)local_fb4 < 5) {
          pcVar6 = "";
          local_fb4 = 0;
          goto LAB_00196078;
        }
        *(uint *)((int)local_c30 + (iVar17 * 6 + 1) * 4) = uVar16 & 0xfffffff7;
        local_fc8 = (undefined1 *)((int)local_fc8 + -5);
        if ((uVar16 & 4) != 0) {
          local_fb4 = 5;
          pcVar6 = "(nil)";
          local_fd0 = 0;
          goto LAB_0019609a;
        }
        local_fb4 = 5;
        local_fd0 = 0;
        pcVar6 = local_fb8;
LAB_0019617e:
        iVar21 = (int)local_fc8 + -1;
        iVar17 = iVar21;
        if (0 < (int)local_fc8) {
          do {
            iVar3 = (*param_2)(0x20,param_1);
            iVar21 = iVar17 + -1;
            if (iVar3 == -1) {
              return pcVar11;
            }
            bVar23 = iVar17 != 0;
            pcVar11 = pcVar11 + 1;
            iVar17 = iVar21;
          } while (bVar23);
        }
        if (local_fb4 != 0) {
          cVar2 = *pcVar6;
          local_fc8 = (undefined1 *)iVar21;
          if (cVar2 != '\0') goto LAB_001960a2;
        }
      }
      else {
        if (local_fb4 == 0xffffffff) {
          local_fb4 = strlen(pcVar6);
        }
        if ((int)local_fb4 < 0) {
          local_fc8 = (undefined1 *)((int)local_fc8 + -0x7fffffff);
        }
        else {
          local_fc8 = (undefined1 *)((int)local_fc8 - local_fb4);
        }
LAB_00196078:
        local_fd0 = uVar16 & 8;
        if (local_fd0 != 0) {
          iVar17 = (*param_2)(0x22,param_1);
          if (iVar17 == -1) {
            return pcVar22;
          }
          pcVar11 = pcVar22 + 1;
        }
        if ((uVar16 & 4) == 0) goto LAB_0019617e;
        if (local_fb4 != 0) {
LAB_0019609a:
          cVar2 = *pcVar6;
          if (cVar2 == '\0') goto LAB_00196448;
LAB_001960a2:
          pcVar22 = pcVar6 + (local_fb4 - 1);
          do {
            local_fb4 = uVar16 & 4;
            iVar17 = (*param_2)(cVar2,param_1);
            if (iVar17 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
            if (pcVar22 == pcVar6) break;
            pcVar6 = pcVar6 + 1;
            cVar2 = *pcVar6;
          } while (cVar2 != '\0');
          if (local_fb4 == 0) goto LAB_00195d08;
        }
LAB_00196448:
        if (0 < (int)local_fc8) {
          pcVar22 = pcVar11 + (int)local_fc8;
          do {
            iVar17 = (*param_2)(0x20,param_1);
            if (iVar17 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar11 != pcVar22);
        }
      }
LAB_00195d08:
      if (local_fd0 != 0) {
        iVar17 = (*param_2)(0x22,param_1);
        if (iVar17 == -1) {
          return pcVar11;
        }
        goto LAB_00195d18;
      }
      break;
    case 2:
      uVar20 = *(uint *)(local_c30 + iVar17 * 3 + 2);
      if (uVar20 == 0) {
        iVar17 = (int)local_fc8 + -5;
        if ((uVar16 & 4) != 0) {
          iVar21 = (int)local_fc8 + -6;
          bVar23 = 0 < iVar17;
          iVar17 = iVar21;
          if (bVar23) {
            do {
              iVar17 = (*param_2)(0x20,param_1);
              iVar21 = iVar21 + -1;
              if (iVar17 == -1) {
                return pcVar22;
              }
              pcVar22 = pcVar22 + 1;
              iVar17 = iVar21;
            } while (iVar21 != -1);
          }
          pcVar11 = pcVar22;
        }
        cVar2 = '(';
        pcVar22 = "(nil)";
        do {
          iVar21 = (*param_2)(cVar2,param_1);
          if (iVar21 == -1) {
            return pcVar11;
          }
          pcVar22 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        if (((uVar16 & 4) == 0) && (0 < iVar17)) {
          pcVar22 = pcVar11 + iVar17;
          do {
            iVar17 = (*param_2)(0x20,param_1);
            if (iVar17 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar22 != pcVar11);
        }
      }
      else {
        if ((int)(uVar16 << 0x13) < 0) {
          local_fc4 = (int *)0x2cd3e8;
        }
        else {
          local_fc4 = (int *)0x2cd3c0;
        }
        iVar17 = 0;
        uVar19 = 0x10;
        local_fac = 0;
        bVar23 = false;
        local_fb0 = 1;
LAB_00195f80:
        lVar26 = CONCAT44(iVar17,uVar20);
        pcVar6 = local_e34;
        if (local_fb4 == 0xffffffff) {
          if (uVar20 != 0 || iVar17 != 0) {
            local_fb4 = 1;
            goto LAB_00195f94;
          }
          local_fb4 = 1;
LAB_00195fda:
          local_fc8 = (undefined1 *)((int)local_fc8 - local_fb4);
          pcVar11 = pcVar6;
          do {
            pcVar18 = pcVar11 + -1;
            *pcVar11 = '0';
            pcVar11 = pcVar18;
          } while (0 < (int)(pcVar18 + (local_fb4 - (int)pcVar6)));
        }
        else {
          if (!(uVar20 == 0 && iVar17 == 0)) {
LAB_00195f94:
            pcVar11 = local_e34;
            do {
              lVar26 = __aeabi_uldivmod((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),uVar19,0);
              pcVar6 = pcVar11 + -1;
              *pcVar11 = *(char *)((int)local_fc4 + extraout_r2);
              pcVar11 = pcVar6;
            } while (lVar26 != 0);
            iVar17 = (int)local_e34 - (int)pcVar6;
            local_fc8 = (undefined1 *)((int)local_fc8 - iVar17);
            local_fb4 = local_fb4 - iVar17;
          }
          if (local_fac == 0) {
            if (0 < (int)local_fb4) goto LAB_00195fda;
            pcVar18 = pcVar6;
          }
          else {
            if (0 < (int)local_fb4) goto LAB_00195fda;
            *pcVar6 = '0';
            local_fc8 = (undefined1 *)((int)local_fc8 + -1);
            pcVar18 = pcVar6 + -1;
          }
        }
        if (local_fb0 != 0) {
          local_fc8 = (undefined1 *)((int)local_fc8 + -2);
        }
        puVar9 = local_fc8;
        uVar20 = uVar16 & 0x104;
        if (bVar23) {
          puVar14 = (undefined1 *)((int)local_fc8 + -1);
          if (uVar20 == 0) {
LAB_0019601e:
            local_fc8 = (undefined1 *)((int)local_fc8 + -1);
            puVar14 = (undefined1 *)((int)puVar9 + -2);
            puVar15 = puVar14;
            if (0 < (int)local_fc8) {
LAB_00196034:
              do {
                iVar17 = (*param_2)(0x20,param_1);
                puVar14 = (undefined1 *)((int)puVar15 + -1);
                if (iVar17 == -1) {
                  return pcVar22;
                }
                bVar24 = puVar15 != (undefined1 *)0x0;
                pcVar22 = pcVar22 + 1;
                puVar15 = puVar14;
              } while (bVar24);
            }
            puVar15 = puVar14;
            if (!bVar23) goto LAB_001963e8;
          }
          local_fc8 = puVar14;
          iVar17 = (*param_2)(0x2d,param_1);
          if (iVar17 == -1) {
            return pcVar22;
          }
LAB_00196252:
          pcVar11 = pcVar22 + 1;
        }
        else {
          if ((uVar16 & 3) == 0) {
            puVar15 = local_fc8;
            if (uVar20 == 0) {
              puVar15 = (undefined1 *)((int)local_fc8 + -1);
              if (0 < (int)local_fc8) goto LAB_00196034;
            }
          }
          else {
            puVar15 = (undefined1 *)((int)local_fc8 + -1);
            if (uVar20 == 0) goto LAB_0019601e;
          }
LAB_001963e8:
          local_fc8 = puVar15;
          if ((int)(uVar16 << 0x1e) < 0) {
            iVar17 = (*param_2)(0x2b,param_1);
joined_r0x001963f6:
            if (iVar17 == -1) {
              return pcVar22;
            }
            goto LAB_00196252;
          }
          pcVar11 = pcVar22;
          if ((int)(uVar16 << 0x1f) < 0) {
            iVar17 = (*param_2)(0x20,param_1);
            goto joined_r0x001963f6;
          }
        }
        if (local_fb0 != 0) {
          iVar17 = (*param_2)(0x30,param_1);
          if (iVar17 == -1) {
            return pcVar11;
          }
          if ((int)(uVar16 << 0x13) < 0) {
            iVar17 = (*param_2)(0x58);
          }
          else {
            iVar17 = (*param_2)(0x78,param_1);
          }
          if (iVar17 == -1) {
            return pcVar11 + 1;
          }
          pcVar11 = pcVar11 + 2;
        }
        if (uVar20 == 0x100) {
          iVar17 = (int)local_fc8 + -1;
          if (0 < (int)local_fc8) {
            do {
              iVar21 = (*param_2)(0x30,param_1);
              iVar17 = iVar17 + -1;
              if (iVar21 == -1) {
                return pcVar11;
              }
              pcVar11 = pcVar11 + 1;
            } while (iVar17 != -1);
          }
          local_fc8 = (undefined1 *)iVar17;
        }
        if (pcVar18 + 1 <= local_e34) {
          iVar17 = (int)pcVar11 - (int)pcVar18;
          do {
            pcVar18 = pcVar18 + 1;
            iVar21 = (*param_2)(*pcVar18,param_1);
            if (iVar21 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
          } while (local_e34 + iVar17 != pcVar11);
        }
        if (((int)(uVar16 << 0x1d) < 0) && (0 < (int)local_fc8)) {
          pcVar22 = pcVar11 + (int)local_fc8;
          do {
            iVar17 = (*param_2)(0x20,param_1);
            if (iVar17 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar11 != pcVar22);
        }
      }
      break;
    case 3:
      uVar20 = *(uint *)(local_c30 + iVar17 * 3 + 2);
      iVar17 = aiStack_c1c[iVar17 * 6];
      if ((uVar16 & 0x20000) == 0) {
        local_fac = (uVar16 & 0xf) >> 3;
        if ((uVar16 & 0x400) == 0) {
          if ((uVar16 & 0x800) == 0) {
            if ((uVar16 & 0x200) == 0) {
              local_fb0 = 0;
              local_fac = local_fb0;
              if (iVar17 < 0) {
                bVar23 = uVar20 != 0;
                uVar20 = -uVar20;
                iVar17 = -iVar17 - (uint)bVar23;
                uVar19 = 10;
                bVar23 = true;
              }
              else {
                uVar19 = 10;
                bVar23 = false;
              }
            }
            else {
              uVar19 = 10;
              bVar23 = false;
              local_fb0 = 0;
              local_fac = 0;
            }
          }
          else {
            local_fb0 = local_fac;
            if ((uVar16 & 0x1000) == 0) {
              uVar19 = 0x10;
              local_fc4 = (int *)0x2cd3c0;
              bVar23 = false;
              local_fac = 0;
            }
            else {
              uVar19 = 0x10;
              local_fc4 = (int *)0x2cd3e8;
              bVar23 = false;
              local_fac = 0;
            }
          }
        }
        else {
          uVar19 = 8;
          local_fb0 = 0;
          bVar23 = false;
        }
        goto LAB_00195f80;
      }
      if ((int)(uVar16 << 0x1d) < 0) {
        iVar17 = (*param_2)(uVar20 & 0xff,param_1);
        if (iVar17 == -1) {
          return pcVar22;
        }
        pcVar11 = pcVar22 + 1;
        if (1 < (int)local_fc8) {
          do {
            iVar17 = (*param_2)(0x20,param_1);
            if (iVar17 == -1) {
              return pcVar11;
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar22 + (int)local_fc8 != pcVar11);
        }
        break;
      }
      if (1 < (int)local_fc8) {
        pcVar6 = pcVar22 + (int)local_fc8 + -1;
        do {
          iVar17 = (*param_2)(0x20,param_1);
          if (iVar17 == -1) {
            return pcVar22;
          }
          pcVar22 = pcVar22 + 1;
        } while (pcVar22 != pcVar6);
      }
      iVar17 = (*param_2)(uVar20 & 0xff,param_1);
      pcVar11 = pcVar22;
      if (iVar17 == -1) {
        return pcVar22;
      }
LAB_00195d18:
      pcVar11 = pcVar11 + 1;
      break;
    case 4:
      if ((int)(uVar16 << 0x19) < 0) {
        puVar12 = *(undefined4 **)(local_c30 + iVar17 * 3 + 2);
        *puVar12 = pcVar22;
        puVar12[1] = (int)pcVar22 >> 0x1f;
      }
      else if (((int)(uVar16 << 0x1a) < 0) || (-1 < (int)(uVar16 << 0x1b))) {
        **(undefined4 **)(local_c30 + iVar17 * 3 + 2) = pcVar22;
      }
      else {
        *(short *)*(undefined4 **)(local_c30 + iVar17 * 3 + 2) = (short)pcVar22;
      }
      break;
    case 7:
      local_f90 = 0;
      uStack_f8c = 0;
      local_f98 = 0x25;
      uStack_f94 = 0;
      local_f88 = 0;
      uStack_f84 = 0;
      local_f80 = 0;
      uStack_f7c = 0;
      if (-1 < (int)(uVar16 << 0x12)) {
        if ((int)(uVar16 << 0x11) < 0) {
          iVar21 = *(int *)(local_c30 + iVar21 * 3 + 2);
        }
        else {
          iVar21 = -1;
        }
      }
      if ((int)(uVar16 << 0x10) < 0) {
        local_fb4 = *(int *)((int)local_c30 + (iVar17 * 6 + 3) * 4);
      }
      else if (pcVar6 == (char *)0x0) {
        local_fb4 = -1;
      }
      else {
        local_fb4 = *(size_t *)(local_c30 + *(int *)((int)local_c30 + (iVar17 * 6 + 3) * 4) * 3 + 2)
        ;
      }
      bVar23 = (int)(uVar16 << 0x1d) < 0;
      if (bVar23) {
        puVar9 = &DAT_0000002d;
        pcVar6 = (char *)&local_f98;
        local_fc8 = (undefined1 *)((int)&local_f98 + 2);
      }
      else {
        puVar9 = (undefined1 *)((int)&local_f98 + 1);
        local_fc8 = puVar9;
      }
      if (bVar23) {
        pcVar6[1] = (char)puVar9;
      }
      if ((int)(uVar16 << 0x1e) < 0) {
        *local_fc8 = 0x2b;
        local_fc8 = local_fc8 + 1;
      }
      if ((int)(uVar16 << 0x1f) < 0) {
        *local_fc8 = 0x20;
        local_fc8 = local_fc8 + 1;
      }
      if ((int)(uVar16 << 0x1c) < 0) {
        *local_fc8 = 0x23;
        local_fc8 = local_fc8 + 1;
      }
      *local_fc8 = 0;
      if (iVar21 < 0) {
        iVar21 = 0x1f;
      }
      else {
        if (0x144 < iVar21) {
          iVar21 = 0x145;
        }
        iVar3 = FUN_00195738(local_fc8,0x1f,"%ld",iVar21);
        iVar21 = 0x1f - iVar3;
        local_fc8 = local_fc8 + iVar3;
      }
      if (-1 < (int)local_fb4) {
        iVar3 = 0x144;
        for (dVar25 = local_c30[iVar17 * 3 + 2]; 10.0 <= dVar25; dVar25 = dVar25 / 10.0) {
          iVar3 = iVar3 + -1;
        }
        if (iVar3 < (int)local_fb4) {
          local_fb4 = iVar3 + -1;
        }
        iVar21 = FUN_00195738(local_fc8,iVar21,&DAT_002cd420,local_fb4);
        local_fc8 = local_fc8 + iVar21;
      }
      puVar9 = local_fc8 + 1;
      if ((int)(uVar16 << 0x1a) < 0) {
        puVar9 = local_fc8 + 2;
        *local_fc8 = 0x6c;
        local_fc8 = local_fc8 + 1;
      }
      if ((int)(uVar16 << 0xd) < 0) {
        if ((uVar16 & 0x1000) == 0) {
          uVar7 = 0x65;
        }
        else {
          uVar7 = 0x45;
        }
        *local_fc8 = uVar7;
      }
      else if ((int)(uVar16 << 0xc) < 0) {
        if ((uVar16 & 0x1000) == 0) {
          uVar7 = 0x67;
        }
        else {
          uVar7 = 0x47;
        }
        *local_fc8 = uVar7;
      }
      else {
        *local_fc8 = 0x66;
      }
      *puVar9 = 0;
      sprintf((char *)&local_f78,(char *)&local_f98,*(undefined4 *)(local_c30 + iVar17 * 3 + 2),
              aiStack_c1c[iVar17 * 6]);
      uVar16 = (uint)local_f78 & 0xff;
      if (uVar16 != 0) {
        ppcVar13 = (char **)&local_f78;
        do {
          iVar17 = (*param_2)(uVar16,param_1);
          if (iVar17 == -1) {
            return pcVar22;
          }
          ppcVar13 = (char **)((int)ppcVar13 + 1);
          uVar16 = (uint)*(byte *)ppcVar13;
          pcVar22 = pcVar22 + 1;
          pcVar11 = pcVar22;
        } while (uVar16 != 0);
      }
    }
    local_f9c = (byte *)*local_fd4;
    local_fd4 = local_fd4 + 1;
    bVar1 = *local_f9c;
    pcVar22 = pcVar11;
  } while( true );
}
