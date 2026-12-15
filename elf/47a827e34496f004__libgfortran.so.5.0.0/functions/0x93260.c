// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000948bc、FUN_0002298c、__ctype_b_loc、strcmp、FUN_00092ad4，使用字符串 "inf"，并访问全局量 LAB_000932c4，按多分支选择处理路径。
// 名称：FUN_00093260
// 地址：0x93260
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093260(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  ushort **ppuVar1;
  ushort **ppuVar2;
  __int32_t **pp_Var3;
  ushort **ppuVar4;
  int iVar5;
  byte bVar6;
  __int32_t *p_Var7;
  ushort **ppuVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ushort **ppuVar15;
  bool bVar16;
  ushort **local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  uint local_60;
  ushort *local_5c [14];

  local_60 = *(uint *)(param_2 + 0x10);
  ppuVar1 = (ushort **)FUN_000948bc(param_1,&local_60);
  ppuVar8 = ppuVar1;
  if (ppuVar1 == (ushort **)0x0) {
    return;
  }
  for (; local_60 != 0; local_60 = local_60 - 1) {
    bVar6 = *(byte *)ppuVar8;
    if (bVar6 != 0x20) {
      uVar11 = local_60 + 0xb;
      if (uVar11 < 0x33) {
        local_7c = local_5c;
      }
      else {
        ppuVar1 = (ushort **)FUN_0002298c(uVar11);
        bVar6 = *(byte *)ppuVar8;
        local_7c = ppuVar1;
      }
      ppuVar15 = local_7c;
      if ((bVar6 - 0x2b & 0xfd) == 0) {
        ppuVar8 = (ushort **)((int)ppuVar8 + 1);
        if (bVar6 == 0x2d) {
          ppuVar15 = (ushort **)((int)local_7c + 1);
          *(byte *)local_7c = 0x2d;
        }
        local_60 = local_60 - 1;
      }
      if (local_60 != 0) goto LAB_000932c4;
      break;
    }
    ppuVar8 = (ushort **)((int)ppuVar8 + 1);
  }
  goto LAB_00093396;
LAB_000932e6:
  switch(uVar12) {
  case 0x20:
    if (param_1[0x2a] == 1) {
      *(byte *)ppuVar15 = 0x30;
      goto LAB_00093454;
    }
    if (param_1[0x2a] != 0) {
      uVar10 = 0;
      goto LAB_0009357a;
    }
    break;
  default:
    goto switchD_000932ee_caseD_21;
  case 0x2b:
  case 0x2d:
    goto LAB_0009347a;
  case 0x2c:
    if (*(int *)(param_1[0x27] + 0x7c) == 1) goto switchD_000932ee_caseD_2e;
    goto switchD_000932ee_caseD_21;
  case 0x2e:
switchD_000932ee_caseD_2e:
    if (local_70 != 0) goto switchD_000932ee_caseD_21;
    ppuVar4 = ppuVar15;
    if (local_78 == 0) {
      ppuVar4 = (ushort **)((int)ppuVar15 + 1);
      *(byte *)ppuVar15 = 0x30;
    }
    local_70 = 1;
    ppuVar15 = (ushort **)((int)ppuVar4 + 1);
    *(byte *)ppuVar4 = 0x2e;
    break;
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
    *(byte *)ppuVar15 = (byte)uVar12;
LAB_00093454:
    ppuVar15 = (ushort **)((int)ppuVar15 + 1);
    if (local_70 == 0) {
      local_78 = 1;
    }
    else {
      local_74 = local_70;
    }
    break;
  case 0x44:
  case 0x45:
  case 0x51:
  case 100:
  case 0x65:
  case 0x71:
    local_60 = local_60 - 1;
    ppuVar8 = (ushort **)((int)ppuVar8 + 1);
    uVar12 = (uint)*(byte *)ppuVar8;
LAB_0009347a:
    if (local_60 != 0) goto LAB_0009348e;
    goto LAB_0009353e;
  }
  local_60 = local_60 - 1;
  if (local_60 == 0) {
    uVar10 = -param_1[0x2c];
    goto LAB_0009357a;
  }
  ppuVar8 = (ushort **)((int)ppuVar8 + 1);
  uVar12 = (uint)*(byte *)ppuVar8;
  goto LAB_000932e6;
LAB_00093692:
  if (uVar12 != 0x20) goto switchD_000932ee_caseD_21;
  local_60 = (int)ppuVar8 - (int)ppuVar1;
  if (ppuVar1 == ppuVar8) goto LAB_00093640;
  ppuVar1 = (ushort **)((int)ppuVar1 + 1);
  uVar12 = (uint)*(byte *)ppuVar1;
  goto LAB_00093692;
LAB_000936e8:
  uVar12 = p_Var7[uVar12];
  *(byte *)ppuVar1 = (byte)uVar12;
  bVar6 = *(byte *)ppuVar8;
  if (bVar6 == 0x28) {
    uVar14 = uVar14 + 1;
    *(byte *)ppuVar1 = 0;
  }
  else if (bVar6 == 0x29) {
    if (uVar14 != 1) goto switchD_000932ee_caseD_21;
    uVar14 = 2;
  }
  else if (bVar6 == 0x20) {
    if (param_1[0x2a] == 1) {
      *(byte *)ppuVar1 = 0x30;
    }
    else {
      *(byte *)ppuVar1 = 0;
      if (uVar14 == 1) goto switchD_000932ee_caseD_21;
    }
  }
  else {
    ppuVar4 = __ctype_b_loc();
    if (-1 < (int)((uint)(*ppuVar4)[uVar12 & 0xff] << 0x1c)) goto switchD_000932ee_caseD_21;
  }
  uVar10 = uVar10 - 1;
  local_60 = uVar10;
  if (uVar10 == 0) goto LAB_00093722;
  uVar12 = (uint)*(byte *)((int)ppuVar8 + 1);
  ppuVar8 = (ushort **)((int)ppuVar8 + 1);
  ppuVar1 = (ushort **)((int)ppuVar1 + 1);
  goto LAB_000936e8;
LAB_00093722:
  *(byte *)((int)ppuVar1 + 1) = 0;
  if ((uVar14 & 0xfffffffd) != 0) goto switchD_000932ee_caseD_21;
  iVar5 = strcmp((char *)ppuVar15,"inf");
  if ((iVar5 != 0) && (iVar5 = strcmp((char *)ppuVar15,"infinity"), iVar5 != 0)) {
LAB_0009374e:
    uVar14 = strcmp((char *)ppuVar15,"nan");
  }
  if (uVar14 != 0) goto switchD_000932ee_caseD_21;
LAB_0009375e:
  FUN_00092ad4(param_1,param_3,local_7c,param_4);
  if (uVar11 < 0x33) {
    return;
  }
  goto LAB_000935f0;
  while( true ) {
    local_60 = local_60 - 1;
    ppuVar4 = (ushort **)((int)ppuVar8 + 1);
    uVar12 = (uint)*(byte *)((int)ppuVar8 + 1);
    ppuVar8 = ppuVar4;
    if (local_60 == 0) break;
LAB_0009348e:
    if (uVar12 != 0x20) {
      if ((uVar12 - 0x2b & 0xfd) != 0) {
        local_6c = 1;
        goto LAB_000934a6;
      }
      local_60 = local_60 - 1;
      goto LAB_00093558;
    }
  }
LAB_0009353e:
  if ((uVar12 - 0x2b & 0xfd) == 0) {
    local_60 = 0xffffffff;
LAB_00093558:
    ppuVar8 = (ushort **)((int)ppuVar8 + 1);
    if (uVar12 == 0x2d) {
      local_6c = -1;
    }
    else {
      local_6c = 1;
    }
LAB_000934a6:
    uVar10 = local_60;
    if (local_60 == 0) goto LAB_0009356e;
    iVar5 = param_1[0x2a];
    if (iVar5 == 2) {
      ppuVar2 = __ctype_b_loc();
      iVar13 = 0;
      ppuVar4 = ppuVar8;
      do {
        ppuVar1 = ppuVar4;
        uVar12 = (uint)*(byte *)ppuVar1;
        ppuVar4 = (ushort **)((int)ppuVar1 + 1);
        if (-1 < (int)((uint)(*ppuVar2)[uVar12] << 0x14)) {
          if (local_60 != 0) {
            ppuVar8 = (ushort **)((local_60 - 1) + (int)ppuVar1);
            goto LAB_00093692;
          }
          break;
        }
        local_60 = (int)(uVar10 + (int)ppuVar8) - (int)ppuVar4;
        iVar13 = iVar13 * 10 + (uVar12 - 0x30);
      } while (ppuVar4 != (ushort **)(uVar10 + (int)ppuVar8));
    }
    else {
      pbVar9 = (byte *)((int)ppuVar8 + -1);
      iVar13 = 0;
      do {
        uVar10 = local_60;
        pbVar9 = pbVar9 + 1;
        uVar12 = (uint)*pbVar9;
        if (uVar12 == 0x20) {
          if (iVar5 == 1) {
            iVar13 = iVar13 * 10;
          }
          else if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("dtp->u.p.blank_status == BLANK_NULL",
                          "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/io/read.c"
                          ,0x46c,"read_f");
          }
        }
        else {
          ppuVar1 = __ctype_b_loc();
          if (-1 < (int)((uint)(*ppuVar1)[uVar12] << 0x14)) goto switchD_000932ee_caseD_21;
          iVar13 = iVar13 * 10 + (uVar12 - 0x30);
        }
        local_60 = uVar10 - 1;
      } while (local_60 != 0);
    }
LAB_00093640:
    uVar10 = iVar13 * local_6c;
  }
  else {
LAB_0009356e:
    ppuVar1 = (ushort **)(*param_1 << 4);
    if (-1 < (int)ppuVar1) goto switchD_000932ee_caseD_21;
    uVar10 = 0;
  }
LAB_0009357a:
  if (local_70 == 0) {
LAB_00093602:
    uVar10 = uVar10 - *(int *)(param_2 + 0x14);
LAB_0009360a:
    ppuVar8 = ppuVar15;
    if (local_74 == 0 && local_78 == 0) {
      ppuVar1 = (ushort **)FUN_00023ee4(param_1,0x40,"REAL input of style \'E+NN\'");
      ppuVar8 = (ushort **)((int)ppuVar15 + 1);
      *(byte *)ppuVar15 = 0x30;
    }
  }
  else {
    if (local_74 != 0) goto LAB_0009360a;
    ppuVar8 = (ushort **)((int)ppuVar15 + 1);
    *(byte *)ppuVar15 = 0x30;
  }
  bVar16 = (int)uVar10 < 0;
  if (uVar10 != 0) {
    if (bVar16) {
      uVar10 = -uVar10;
    }
    else {
      ppuVar1 = (ushort **)((int)ppuVar8 + 1);
    }
    *(byte *)ppuVar8 = 0x65;
    if (bVar16) {
      ppuVar1 = (ushort **)((int)ppuVar8 + 2);
      *(byte *)((int)ppuVar8 + 1) = 0x2d;
    }
    if (9999 < (int)uVar10) {
switchD_000932ee_caseD_21:
      if (0x32 < uVar11) {
        free(local_7c);
      }
      _gfortran_generate_error(param_1,0x1392,"Bad value during floating point read");
      FUN_000950b8(param_1,1);
      return;
    }
    ppuVar8 = ppuVar1 + 1;
    ppuVar15 = ppuVar8;
    do {
      ppuVar15 = (ushort **)((int)ppuVar15 + -1);
      *(byte *)ppuVar15 = (char)uVar10 + (char)(uVar10 / 10) * -10 + 0x30;
      uVar10 = uVar10 / 10;
    } while (ppuVar1 != ppuVar15);
  }
  *(byte *)ppuVar8 = 0;
  FUN_00092a3c(param_1,param_3,local_7c,param_4);
  if (uVar11 < 0x33) {
    return;
  }
LAB_000935f0:
  free(local_7c);
  return;
  while( true ) {
    local_60 = local_60 - 1;
    ppuVar8 = (ushort **)((int)ppuVar8 + 1);
    if (local_60 == 0) break;
LAB_000932c4:
    uVar10 = local_60;
    uVar12 = (uint)*(byte *)ppuVar8;
    if (uVar12 != 0x20) {
      if ((2 < local_60) && (!((uVar12 & 0xdf) != 0x49 && (uVar12 & 0xdf) != 0x4e))) {
        if (local_60 == 0) {
          *(byte *)ppuVar15 = 0;
          iVar5 = strcmp((char *)ppuVar15,"infinity");
          if (iVar5 != 0) goto LAB_0009374e;
          goto LAB_0009375e;
        }
        pp_Var3 = __ctype_tolower_loc();
        uVar14 = 0;
        p_Var7 = *pp_Var3;
        ppuVar1 = ppuVar15;
        goto LAB_000936e8;
      }
      if (local_60 == 0) {
        local_78 = local_60;
        local_74 = local_60;
        uVar10 = -param_1[0x2c];
        goto LAB_00093602;
      }
      ppuVar1 = (ushort **)0x2e;
      local_70 = 0;
      local_78 = 0;
      local_74 = 0;
      goto LAB_000932e6;
    }
  }
LAB_00093396:
  if (param_4 == 4) {
    *param_3 = 0;
    return;
  }
  if (param_4 != 8) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"Unsupported real kind during IO");
  }
  *param_3 = 0;
  param_3[1] = 0;
  return;
}
