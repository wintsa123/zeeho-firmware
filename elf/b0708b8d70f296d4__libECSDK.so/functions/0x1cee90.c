// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 __ctype_b_loc、FUN_001ceb04、FUN_001cea60、VectorSignedToFloat、NAN，使用字符串 "0123456789"，并访问全局量 LAB_001ceed6，按多分支选择处理路径。
// 名称：FUN_001cee90
// 地址：0x1cee90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001cee90(int *param_1,int *param_2,uint *param_3,int *param_4,uint *param_5,byte *param_6,
            double *param_7)

{
  void *pvVar1;
  ushort **ppuVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  uint *puVar9;
  char cVar10;
  uint uVar11;
  double *pdVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  double dVar28;
  double *local_b4;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_84;
  char local_80 [20];
  char acStack_6c [24];

  uVar19 = 0;
  iVar17 = 0;
  uVar16 = (uint)*param_6;
  local_84 = 0;
  local_a8 = 0;
  local_ac = 0xffffffff;
  local_b4 = param_7;
  pbVar20 = param_6 + 1;
LAB_001ceed6:
  if (!(uVar16 != 0 && iVar17 != 7)) goto LAB_001ceede;
  if ((param_2 == (int *)0x0) && (*param_3 <= local_84)) goto code_r0x001cef94;
  switch(iVar17) {
  case 1:
    switch(uVar16) {
    case 0x20:
      uVar16 = (uint)*pbVar20;
      uVar19 = uVar19 | 4;
      pbVar20 = pbVar20 + 1;
      break;
    default:
      iVar17 = 2;
      break;
    case 0x23:
      uVar16 = (uint)*pbVar20;
      uVar19 = uVar19 | 8;
      pbVar20 = pbVar20 + 1;
      break;
    case 0x2b:
      uVar16 = (uint)*pbVar20;
      uVar19 = uVar19 | 2;
      pbVar20 = pbVar20 + 1;
      break;
    case 0x2d:
      uVar19 = uVar19 | 1;
      goto LAB_001cf0bc;
    case 0x30:
      uVar16 = (uint)*pbVar20;
      uVar19 = uVar19 | 0x10;
      pbVar20 = pbVar20 + 1;
    }
    goto LAB_001ceed6;
  case 2:
    ppuVar2 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar2)[uVar16] << 0x14) < 0) {
      iVar6 = uVar16 - 0x30;
      uVar16 = (uint)*pbVar20;
      local_a8 = iVar6 + local_a8 * 10;
      pbVar20 = pbVar20 + 1;
    }
    else if (uVar16 == 0x2a) {
      iVar17 = 3;
      local_a8 = *(uint *)local_b4;
      local_b4 = (double *)((int)local_b4 + 4);
      uVar16 = (uint)*pbVar20;
      pbVar20 = pbVar20 + 1;
    }
    else {
      iVar17 = 3;
    }
    goto LAB_001ceed6;
  case 3:
    if (uVar16 == 0x2e) {
      uVar16 = (uint)*pbVar20;
      iVar17 = 4;
      pbVar20 = pbVar20 + 1;
      goto LAB_001ceed6;
    }
    break;
  case 4:
    ppuVar2 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar2)[uVar16] << 0x14) < 0) {
      iVar6 = uVar16 - 0x30;
      uVar16 = (uint)*pbVar20;
      local_ac = iVar6 + (local_ac & ~((int)local_ac >> 0x1f)) * 10;
      pbVar20 = pbVar20 + 1;
      goto LAB_001ceed6;
    }
    if (uVar16 == 0x2a) {
      iVar17 = 5;
      local_ac = *(uint *)local_b4;
      local_b4 = (double *)((int)local_b4 + 4);
      uVar16 = (uint)*pbVar20;
      pbVar20 = pbVar20 + 1;
      goto LAB_001ceed6;
    }
    break;
  case 5:
    switch(uVar16) {
    case 0x4c:
      uVar16 = (uint)*pbVar20;
      if (uVar16 == 0) goto LAB_001ceede;
      pbVar21 = pbVar20 + 1;
      if (param_2 != (int *)0x0) {
        switch(uVar16) {
        case 0x25:
          goto switchD_001cf1f0_caseD_25;
        default:
          goto switchD_001cf1f0_caseD_26;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x67:
          goto switchD_001cf1f0_caseD_45;
        case 0x58:
switchD_001cf51e_caseD_58:
          iVar17 = 3;
          goto LAB_001cfca2;
        case 99:
          goto switchD_001cf1f0_caseD_63;
        case 100:
        case 0x69:
          goto switchD_001cf1f0_caseD_64;
        case 0x66:
          goto switchD_001cf1f0_caseD_66;
        case 0x6e:
          goto switchD_001cf1f0_caseD_6e;
        case 0x6f:
        case 0x75:
        case 0x78:
          goto switchD_001cf1f0_caseD_6f;
        case 0x70:
          goto switchD_001cf1f0_caseD_70;
        case 0x73:
          goto switchD_001cf1f0_caseD_73;
        case 0x77:
          goto switchD_001cf1f0_caseD_77;
        }
      }
      uVar11 = *param_3;
      if (uVar11 <= local_84) goto LAB_001cef6c;
      if (uVar16 != 0x67) {
        if (uVar16 < 0x68) {
          bVar25 = false;
          if (uVar16 == 0x58) goto switchD_001cf51e_caseD_58;
LAB_001cf9ea:
          pbVar21 = pbVar20 + 1;
          if (uVar16 < 0x58 || bVar25) {
LAB_001cfd0a:
            if ((uVar16 == 0x45) || (uVar16 == 0x47)) break;
            if (uVar16 == 0x25) goto switchD_001cf1f0_caseD_25;
          }
          else {
            bVar24 = 99 < uVar16;
            bVar25 = false;
            if (uVar16 == 100) goto switchD_001cf1f0_caseD_64;
LAB_001cf9f4:
            if (!bVar24 || bVar25) {
              if (uVar16 == 99) goto switchD_001cf1f0_caseD_63;
            }
            else {
              if (uVar16 == 0x65) break;
              if (uVar16 == 0x66) goto switchD_001cf1f0_caseD_66;
            }
          }
          goto switchD_001cf1f0_caseD_26;
        }
LAB_001cfd36:
        pbVar21 = pbVar20 + 1;
        if (uVar16 == 0x70) goto switchD_001cf1f0_caseD_70;
        if (uVar16 < 0x71) {
          if (uVar16 == 0x6e) goto LAB_001cfd64;
          if (uVar16 < 0x6f) {
            if (uVar16 == 0x69) goto switchD_001cf1f0_caseD_64;
            goto switchD_001cf1f0_caseD_26;
          }
        }
        else if (uVar16 != 0x75) {
          if (uVar16 < 0x76) {
LAB_001cf0c6:
            if (uVar16 == 0x73) goto switchD_001cf1f0_caseD_73;
            goto switchD_001cf1f0_caseD_26;
          }
          if (uVar16 == 0x77) goto switchD_001cf1f0_caseD_77;
          if (uVar16 != 0x78) goto switchD_001cf1f0_caseD_26;
        }
switchD_001cf1f0_caseD_6f:
        uVar19 = uVar19 | 0x40;
        goto LAB_001cfd52;
      }
      break;
    default:
      iVar17 = 6;
      goto LAB_001ceed6;
    case 0x68:
      uVar16 = (uint)*pbVar20;
      if (uVar16 == 0) goto LAB_001ceede;
      pbVar21 = pbVar20 + 1;
      if (param_2 == (int *)0x0) {
        uVar11 = *param_3;
        if (local_84 < uVar11) {
          if (uVar16 == 0x67) break;
          if (uVar16 < 0x68) {
            if (uVar16 == 0x58) goto switchD_001cf3a6_caseD_58;
            if (uVar16 < 0x59) goto LAB_001cfd0a;
            bVar24 = 99 < uVar16;
            bVar25 = uVar16 == 100;
            if (!bVar25) goto LAB_001cf9f4;
            goto switchD_001cf3a6_caseD_64;
          }
          if (uVar16 != 0x70) {
            if (uVar16 < 0x71) {
              if (uVar16 == 0x6e) goto LAB_001cf086;
              if (uVar16 < 0x6f) {
                if (uVar16 != 0x69) goto switchD_001cf1f0_caseD_26;
                goto switchD_001cf3a6_caseD_64;
              }
            }
            else if (uVar16 != 0x75) {
              if (uVar16 < 0x76) goto LAB_001cf0c6;
              if (uVar16 == 0x77) goto switchD_001cf1f0_caseD_77;
              if (uVar16 != 0x78) goto switchD_001cf1f0_caseD_26;
            }
            goto switchD_001cf3a6_caseD_6f;
          }
switchD_001cf1f0_caseD_70:
          uVar16 = *(uint *)local_b4;
          local_b4 = (double *)((int)local_b4 + 4);
          iVar17 = FUN_001ceb04(param_1,param_2,&local_84,param_3,uVar16,(int)uVar16 >> 0x1f,0x10,
                                local_a8,local_ac,uVar19 | 8);
          if (iVar17 == 0) {
            return 0;
          }
          goto switchD_001cf1f0_caseD_26;
        }
        goto LAB_001cef6c;
      }
      switch(uVar16) {
      case 0x25:
        goto switchD_001cf1f0_caseD_25;
      case 0x45:
      case 0x47:
      case 0x65:
      case 0x67:
        goto switchD_001cf1f0_caseD_45;
      case 0x58:
switchD_001cf3a6_caseD_58:
        iVar17 = 1;
        goto LAB_001cfca2;
      case 99:
        goto switchD_001cf1f0_caseD_63;
      case 100:
      case 0x69:
switchD_001cf3a6_caseD_64:
        uVar16 = (uint)(short)*(ushort *)local_b4;
        local_b4 = (double *)((int)local_b4 + 4);
        uVar11 = (int)uVar16 >> 0x1f;
        goto LAB_001cfd8a;
      case 0x66:
        goto switchD_001cf1f0_caseD_66;
      case 0x6e:
LAB_001cf086:
        puVar7 = *(undefined2 **)local_b4;
        local_b4 = (double *)((int)local_b4 + 4);
        *puVar7 = (short)local_84;
        break;
      case 0x6f:
      case 0x75:
      case 0x78:
switchD_001cf3a6_caseD_6f:
        uVar19 = uVar19 | 0x40;
LAB_001cfcb8:
        uVar18 = 0;
        uVar11 = (uint)*(ushort *)local_b4;
        local_b4 = (double *)((int)local_b4 + 4);
        goto LAB_001cfcc6;
      case 0x70:
        goto switchD_001cf1f0_caseD_70;
      case 0x73:
        goto switchD_001cf1f0_caseD_73;
      case 0x77:
        goto switchD_001cf1f0_caseD_77;
      }
      goto switchD_001cf1f0_caseD_26;
    case 0x6c:
      uVar16 = (uint)*pbVar20;
      if (uVar16 == 0x6c) {
        uVar16 = (uint)pbVar20[1];
        if (uVar16 != 0) {
          pbVar21 = pbVar20 + 2;
          if (param_2 == (int *)0x0) goto LAB_001d00d8;
          if (uVar16 == 0x67) break;
          if (uVar16 < 0x68) goto LAB_001d00ee;
          if (uVar16 == 0x70) goto switchD_001cf1f0_caseD_70;
          if (0x70 < uVar16) goto LAB_001cfe04;
          bVar25 = false;
          if (uVar16 == 0x6e) goto switchD_001cf696_caseD_6e;
LAB_001d005e:
          if (0x6d < uVar16 && !bVar25) goto switchD_001cf696_caseD_6f;
          if (uVar16 == 0x69) goto switchD_001cf696_caseD_64;
          goto switchD_001cf1f0_caseD_26;
        }
        goto LAB_001ceede;
      }
      if (uVar16 == 0) goto LAB_001ceede;
      pbVar21 = pbVar20 + 1;
      if (param_2 != (int *)0x0) {
        switch(uVar16) {
        case 0x25:
          goto switchD_001cf1f0_caseD_25;
        default:
          goto switchD_001cf1f0_caseD_26;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x67:
          goto switchD_001cf1f0_caseD_45;
        case 0x58:
          goto switchD_001cf814_caseD_58;
        case 99:
          goto switchD_001cf1f0_caseD_63;
        case 100:
        case 0x69:
          goto switchD_001cf1f0_caseD_64;
        case 0x66:
          goto switchD_001cf1f0_caseD_66;
        case 0x6e:
          goto switchD_001cf1f0_caseD_6e;
        case 0x6f:
        case 0x75:
        case 0x78:
          goto switchD_001cf1f0_caseD_6f;
        case 0x70:
          goto switchD_001cf1f0_caseD_70;
        case 0x73:
          goto switchD_001cf1f0_caseD_73;
        case 0x77:
          goto switchD_001cf1f0_caseD_77;
        }
      }
      uVar11 = *param_3;
      if (uVar11 <= local_84) goto LAB_001cef6c;
      if (uVar16 != 0x67) {
        if (0x67 < uVar16) goto LAB_001cfd36;
        bVar25 = uVar16 == 0x58;
        if (!bVar25) goto LAB_001cf9ea;
switchD_001cf814_caseD_58:
        iVar17 = 2;
        goto LAB_001cfca2;
      }
      break;
    case 0x71:
      uVar16 = (uint)*pbVar20;
      if (uVar16 != 0) {
        pbVar21 = pbVar20 + 1;
        if (param_2 != (int *)0x0) {
          switch(uVar16) {
          case 0x25:
            goto switchD_001cf1f0_caseD_25;
          default:
            goto switchD_001cf1f0_caseD_26;
          case 0x45:
          case 0x47:
          case 0x65:
          case 0x67:
            goto switchD_001cf1f0_caseD_45;
          case 0x58:
switchD_001cf696_caseD_58:
            iVar17 = 4;
            goto LAB_001cfca2;
          case 99:
            goto switchD_001cf1f0_caseD_63;
          case 100:
          case 0x69:
            goto switchD_001cf696_caseD_64;
          case 0x66:
            goto switchD_001cf1f0_caseD_66;
          case 0x6e:
switchD_001cf696_caseD_6e:
LAB_001d0082:
            puVar9 = *(uint **)local_b4;
            local_b4 = (double *)((int)local_b4 + 4);
            *puVar9 = local_84;
            puVar9[1] = 0;
            goto switchD_001cf1f0_caseD_26;
          case 0x6f:
          case 0x75:
          case 0x78:
switchD_001cf696_caseD_6f:
            uVar19 = uVar19 | 0x40;
            goto LAB_001cfe1c;
          case 0x70:
            goto switchD_001cf1f0_caseD_70;
          case 0x73:
            goto switchD_001cf1f0_caseD_73;
          case 0x77:
            goto switchD_001cf1f0_caseD_77;
          }
        }
LAB_001d00d8:
        uVar11 = *param_3;
        if (local_84 < uVar11) {
          if (uVar16 == 0x67) break;
          if (0x67 < uVar16) {
            if (uVar16 == 0x70) goto switchD_001cf1f0_caseD_70;
            if (uVar16 < 0x71) {
              bVar25 = uVar16 == 0x6e;
              if (!bVar25) goto LAB_001d005e;
              goto LAB_001d0082;
            }
LAB_001cfe04:
            if (uVar16 != 0x75) {
              if (uVar16 < 0x76) goto LAB_001cf0c6;
              if (uVar16 == 0x77) goto switchD_001cf1f0_caseD_77;
              if (uVar16 != 0x78) goto switchD_001cf1f0_caseD_26;
            }
            goto switchD_001cf696_caseD_6f;
          }
LAB_001d00ee:
          if (uVar16 == 0x58) goto switchD_001cf696_caseD_58;
          if (uVar16 < 0x59) goto LAB_001cfd0a;
          bVar24 = 99 < uVar16;
          bVar25 = uVar16 == 100;
          if (!bVar25) goto LAB_001cf9f4;
switchD_001cf696_caseD_64:
          puVar9 = (uint *)((int)local_b4 + 7U & 0xfffffff8);
          local_b4 = (double *)(puVar9 + 2);
          uVar16 = *puVar9;
          uVar11 = puVar9[1];
LAB_001cfd8a:
          iVar17 = FUN_001ceb04(param_1,param_2,&local_84,param_3,uVar16,uVar11,10,local_a8,local_ac
                                ,uVar19);
joined_r0x001cfdac:
          if (iVar17 == 0) {
            return 0;
          }
          goto switchD_001cf1f0_caseD_26;
        }
        goto LAB_001cef6c;
      }
      goto LAB_001ceede;
    }
switchD_001cf1f0_caseD_45:
    local_b4 = (double *)(((int)local_b4 + 7U & 0xfffffff8) + 8);
    goto switchD_001cf1f0_caseD_26;
  case 6:
    pbVar21 = pbVar20;
    switch(uVar16) {
    case 0x25:
switchD_001cf1f0_caseD_25:
      iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x25);
      if (iVar17 == 0) {
        return 0;
      }
      break;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x67:
      goto switchD_001cf1f0_caseD_45;
    case 0x58:
      iVar17 = 0;
LAB_001cfca2:
      uVar19 = uVar19 | 0x60;
      uVar16 = 0x58;
      if (iVar17 == 2) {
LAB_001cfd52:
        uVar11 = *(uint *)local_b4;
        local_b4 = (double *)((int)local_b4 + 4);
        uVar18 = 0;
      }
      else {
        if (iVar17 != 4) {
          if (iVar17 == 1) goto LAB_001cfcb8;
          goto LAB_001cfd52;
        }
LAB_001cfe1c:
        puVar9 = (uint *)((int)local_b4 + 7U & 0xfffffff8);
        local_b4 = (double *)(puVar9 + 2);
        uVar11 = *puVar9;
        uVar18 = puVar9[1];
      }
LAB_001cfcc6:
      if (uVar16 == 0x6f) {
        uVar4 = 8;
      }
      else if (uVar16 == 0x75) {
        uVar4 = 10;
      }
      else {
        uVar4 = 0x10;
      }
      iVar17 = FUN_001ceb04(param_1,param_2,&local_84,param_3,uVar11,uVar18,uVar4,local_a8,local_ac,
                            uVar19);
      goto joined_r0x001cfdac;
    case 99:
switchD_001cf1f0_caseD_63:
      uVar19 = *(uint *)local_b4;
      local_b4 = (double *)((int)local_b4 + 4);
      iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,uVar19);
      if (iVar17 == 0) {
        return 0;
      }
      break;
    case 100:
    case 0x69:
switchD_001cf1f0_caseD_64:
      uVar16 = *(uint *)local_b4;
      local_b4 = (double *)((int)local_b4 + 4);
      uVar11 = (int)uVar16 >> 0x1f;
      goto LAB_001cfd8a;
    case 0x66:
switchD_001cf1f0_caseD_66:
      pdVar12 = (double *)((int)local_b4 + 7U & 0xfffffff8);
      dVar27 = *pdVar12;
      if ((int)local_ac < 0) {
        local_ac = 6;
        local_a4 = 6;
      }
      else {
        local_a4 = local_ac;
        if (8 < (int)local_ac) {
          local_a4 = 9;
        }
      }
      uVar16 = in_fpscr & 0xfffffff;
      if (dVar27 < 0.0) {
        dVar27 = -dVar27;
        iVar17 = 1;
        local_b4 = (double *)0x2d;
      }
      else if ((uVar19 & 2) == 0) {
        if ((uVar19 & 4) == 0) {
          iVar17 = 0;
          local_b4 = (double *)0x0;
        }
        else {
          iVar17 = 1;
          local_b4 = (double *)0x20;
        }
      }
      else {
        iVar17 = 1;
        local_b4 = (double *)0x2b;
      }
      iVar6 = (int)(longlong)dVar27;
      if (local_ac == 0) {
        iVar14 = 1;
        dVar28 = 1.0;
      }
      else {
        dVar28 = 1.0;
        uVar11 = local_a4;
        do {
          uVar11 = uVar11 - 1;
          dVar28 = dVar28 * 10.0;
        } while (uVar11 != 0);
        iVar14 = (int)(longlong)dVar28;
        dVar26 = (double)VectorSignedToFloat(iVar14,(byte)(uVar16 >> 0x16) & 3);
        uVar16 = uVar16 | (uint)(dVar28 - dVar26 < 0.5) << 0x1f;
        if (SUB41(uVar16 >> 0x1f,0) == NAN(dVar28 - dVar26)) {
          iVar14 = iVar14 + 1;
        }
        if (local_a4 == 1) {
          dVar28 = 10.0;
        }
        else {
          dVar28 = 100.0;
          if ((((local_a4 != 2) && (dVar28 = 1000.0, local_a4 != 3)) &&
              (dVar28 = 10000.0, local_a4 != 4)) && (dVar28 = 100000.0, local_a4 != 5)) {
            if (local_a4 == 6) {
              dVar28 = 1000000.0;
            }
            else if (local_a4 == 7) {
              dVar28 = 10000000.0;
            }
            else if (local_a4 == 8) {
              dVar28 = 100000000.0;
            }
            else {
              dVar28 = 1000000000.0;
            }
          }
        }
      }
      dVar26 = (double)VectorSignedToFloat(iVar6,(byte)(uVar16 >> 0x16) & 3);
      dVar28 = (dVar27 - dVar26) * dVar28;
      iVar8 = (int)(longlong)dVar28;
      dVar27 = (double)VectorSignedToFloat(iVar8,(byte)(uVar16 >> 0x16) & 3);
      dVar28 = dVar28 - dVar27;
      uVar16 = uVar16 & 0xfffffff | (uint)(dVar28 < 0.5) << 0x1f;
      in_fpscr = uVar16 | (uint)NAN(dVar28) << 0x1c;
      if ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar8 = iVar8 + 1;
      }
      if (iVar14 <= iVar8) {
        iVar8 = iVar8 - iVar14;
        iVar6 = iVar6 + 1;
      }
      iVar14 = 0;
      pcVar15 = local_80;
      while( true ) {
        iVar5 = iVar14 + 1;
        *pcVar15 = "0123456789"[iVar6 % 10];
        if (iVar6 / 10 == 0 || 0x13 < iVar5) break;
        iVar6 = iVar6 / 10;
        iVar14 = iVar5;
        pcVar15 = pcVar15 + 1;
      }
      if (iVar5 == 0x14) {
        iVar5 = iVar14;
      }
      local_80[iVar5] = '\0';
      iVar6 = 0;
      pcVar15 = acStack_6c;
      do {
        iVar6 = iVar6 + 1;
        *pcVar15 = "0123456789"[iVar8 % 10];
        iVar8 = iVar8 / 10;
        pcVar15 = pcVar15 + 1;
      } while (iVar6 < (int)local_a4);
      uVar16 = local_a4;
      if ((int)local_a4 < 1) {
        uVar16 = 1;
      }
      iVar17 = (((local_a8 - iVar5) - local_a4) + -1) - iVar17;
      acStack_6c[uVar16] = '\0';
      if (iVar17 < 0) {
        iVar17 = 0;
LAB_001cfbf6:
        if ((local_b4 != (double *)0x0) &&
           (iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,local_b4), iVar6 == 0)) {
          return 0;
        }
      }
      else {
        if ((uVar19 & 1) != 0) {
          iVar17 = -iVar17;
          goto LAB_001cfbf6;
        }
        if ((uVar19 & 0x10) == 0) {
          if (0 < iVar17) {
            iVar6 = iVar17;
            do {
              iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x20);
              if (iVar17 == 0) {
                return 0;
              }
              iVar6 = iVar6 + -1;
              iVar17 = 0;
            } while (iVar6 != 0);
          }
          goto LAB_001cfbf6;
        }
        if (iVar17 == 0) goto LAB_001cfbf6;
        if (local_b4 != (double *)0x0) {
          iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,local_b4);
          if (iVar6 != 0) goto joined_r0x001cff6c;
          return 0;
        }
        do {
          iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x30);
          if (iVar6 == 0) {
            return 0;
          }
joined_r0x001cff6c:
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
        iVar17 = 0;
      }
      if (iVar5 != 0) {
        pcVar15 = local_80 + iVar5;
        do {
          pcVar15 = pcVar15 + -1;
          iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,*pcVar15);
          if (iVar6 == 0) {
            return 0;
          }
        } while (local_80 != pcVar15);
      }
      if ((local_ac != 0) || ((uVar19 & 8) != 0)) {
        iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x2e);
        if (iVar6 == 0) {
          return 0;
        }
        pcVar15 = acStack_6c + uVar16;
        do {
          pcVar15 = pcVar15 + -1;
          iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,*pcVar15);
          if (iVar6 == 0) {
            return 0;
          }
        } while (acStack_6c != pcVar15);
      }
      iVar6 = local_a4 - uVar16;
      if (0 < iVar6) {
        do {
          iVar14 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x30);
          if (iVar14 == 0) {
            return 0;
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (iVar17 != 0) {
        do {
          iVar6 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x20);
          if (iVar6 == 0) {
            return 0;
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 != 0);
      }
      local_b4 = pdVar12 + 1;
      break;
    case 0x6e:
switchD_001cf1f0_caseD_6e:
LAB_001cfd64:
      puVar9 = *(uint **)local_b4;
      local_b4 = (double *)((int)local_b4 + 4);
      *puVar9 = local_84;
      break;
    case 0x6f:
    case 0x75:
    case 0x78:
      goto switchD_001cf1f0_caseD_6f;
    case 0x70:
      goto switchD_001cf1f0_caseD_70;
    case 0x73:
switchD_001cf1f0_caseD_73:
      pdVar12 = (double *)((int)local_b4 + 4);
      local_b4 = *(double **)local_b4;
      if ((int)local_ac < 0) {
        if (param_2 == (int *)0x0) {
          local_ac = *param_3;
          uVar16 = (uint)(0 < (int)local_ac);
        }
        else {
          uVar16 = 1;
          local_ac = 0x7fffffff;
        }
      }
      else if ((int)local_ac < 1) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      if (local_b4 == (double *)0x0) {
        sVar3 = 6;
        local_b4 = (double *)0x2df4c0;
      }
      else {
        sVar3 = strlen((char *)local_b4);
      }
      uVar19 = uVar19 & 1;
      uVar11 = local_a8 - sVar3;
      if ((int)(uVar11 | local_a8) < 0) {
        uVar18 = 0;
        if (uVar19 != 0) goto LAB_001cfe3e;
        cVar10 = *(char *)local_b4;
        if ((cVar10 != '\0') && (uVar18 = 0, uVar16 != 0)) goto LAB_001cfe4e;
      }
      else {
        if (uVar19 == 0) {
          if ((int)uVar11 < 1) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar16;
          }
          uVar18 = uVar11;
          if (uVar13 != 0) {
            uVar19 = 0;
            do {
              uVar18 = (uVar11 - 1) - uVar19;
              uVar19 = uVar19 + 1;
              uVar16 = (uint)((int)uVar19 < (int)local_ac);
              iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x20);
              if (iVar17 == 0) {
                return 0;
              }
              bVar22 = (int)(uVar11 - uVar19) < 0;
              bVar23 = uVar11 == uVar19;
              bVar25 = bVar22;
              bVar24 = bVar23;
              if (!bVar23 && !bVar22) {
                bVar25 = (int)(local_ac - uVar19) < 0;
                bVar24 = local_ac == uVar19;
              }
            } while (!bVar24 && bVar25 == ((!bVar23 && !bVar22) && SBORROW4(local_ac,uVar19)));
          }
        }
        else {
          uVar18 = -uVar11;
LAB_001cfe3e:
          uVar19 = 0;
        }
        cVar10 = *(char *)local_b4;
        uVar11 = uVar16;
        if (cVar10 == '\0') {
          uVar11 = 0;
        }
        if (uVar11 != 0) {
LAB_001cfe4e:
          do {
            uVar19 = uVar19 + 1;
            uVar16 = (uint)((int)uVar19 < (int)local_ac);
            iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,cVar10);
            if (iVar17 == 0) {
              return 0;
            }
            local_b4 = (double *)((int)local_b4 + 1);
            cVar10 = *(char *)local_b4;
          } while ((cVar10 != '\0' && local_ac != uVar19) &&
                   (cVar10 == '\0' || (int)uVar19 <= (int)local_ac));
        }
        if ((uVar16 & uVar18 >> 0x1f) != 0) {
          uVar16 = uVar18;
          do {
            uVar16 = uVar16 + 1;
            iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,0x20);
            if (iVar17 == 0) {
              return 0;
            }
          } while (((uint)((int)((uVar16 - uVar18) + uVar19) < (int)local_ac) & uVar16 >> 0x1f) != 0
                  );
        }
      }
      local_b4 = pdVar12;
      break;
    case 0x77:
switchD_001cf1f0_caseD_77:
      pbVar21 = pbVar21 + 1;
    }
switchD_001cf1f0_caseD_26:
    uVar16 = (uint)*pbVar21;
    if (uVar16 == 0) goto LAB_001ceede;
    pbVar20 = pbVar21 + 1;
    if (param_2 == (int *)0x0) {
      uVar11 = *param_3;
      if (uVar11 <= local_84) goto LAB_001cef6c;
      local_ac = 0xffffffff;
      uVar19 = 0;
      local_a8 = 0;
    }
    else {
      uVar19 = 0;
      local_ac = 0xffffffff;
      local_a8 = 0;
    }
switchD_001cef22_default:
    if (uVar16 == 0x25) {
      iVar17 = 1;
    }
    else {
      iVar17 = FUN_001cea60(param_1,param_2,&local_84,param_3,uVar16);
      if (iVar17 == 0) {
        return 0;
      }
      iVar17 = 0;
    }
LAB_001cf0bc:
    uVar16 = (uint)*pbVar20;
    pbVar20 = pbVar20 + 1;
    goto LAB_001ceed6;
  default:
    goto switchD_001cef22_default;
  }
  iVar17 = 5;
  goto LAB_001ceed6;
code_r0x001cef94:
  iVar17 = 7;
  goto LAB_001ceed6;
LAB_001ceede:
  uVar11 = *param_3;
  if (param_2 == (int *)0x0) {
LAB_001cef6c:
    bVar25 = uVar11 - 1 < local_84;
    *param_5 = (uint)bVar25;
    if (bVar25) {
      local_84 = *param_3 - 1;
    }
    if (*param_3 <= local_84) goto LAB_001cef04;
LAB_001ceef0:
    iVar17 = *param_1;
    uVar19 = local_84 + 1;
    if (iVar17 == 0) goto LAB_001cf1da;
  }
  else {
    if (uVar11 != local_84) {
LAB_001ceeec:
      if (uVar11 <= local_84) goto LAB_001cef04;
      goto LAB_001ceef0;
    }
    if (0x7ffffbff < local_84) {
      return 0;
    }
    pvVar1 = (void *)*param_2;
    uVar19 = local_84 + 0x400;
    *param_3 = uVar19;
    if (pvVar1 != (void *)0x0) {
      pvVar1 = CRYPTO_realloc(pvVar1,uVar19,"b_print.c",0x303);
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      uVar11 = *param_3;
      *param_2 = (int)pvVar1;
      goto LAB_001ceeec;
    }
    pvVar1 = CRYPTO_malloc(uVar19,"b_print.c",0x2f9);
    *param_2 = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    if (local_84 != 0) {
      memcpy(pvVar1,(void *)*param_1,local_84);
    }
    uVar19 = *param_3;
    *param_1 = 0;
    if (uVar19 <= local_84) goto LAB_001cef04;
    uVar19 = local_84 + 1;
LAB_001cf1da:
    iVar17 = *param_2;
  }
  *(undefined1 *)(iVar17 + local_84) = 0;
  local_84 = uVar19;
LAB_001cef04:
  *param_4 = local_84 - 1;
  return 1;
}
