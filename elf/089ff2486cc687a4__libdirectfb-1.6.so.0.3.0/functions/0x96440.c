// 功能：实现 gBlit：处理相关业务逻辑；调用 dfb_pixelformat_name、direct_messages_warn、Blit、source、direct_log_lock，使用字符串 "gBlit"，并访问全局量 LAB_000964ec，根据条件分支处理。
// 名称：gBlit
// 地址：0x96440
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gBlit(int param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  code *pcVar19;
  int *piVar20;
  uint uVar21;
  uint local_60;
  uint local_5c;
  int local_2c [2];

  uVar16 = *(uint *)(param_1 + 0x38);
  if ((int)(uVar16 << 0x13) < 0) {
    uVar16 = uVar16 ^ 0x3001000;
  }
  piVar15 = *(int **)(param_1 + 0x114);
  if ((int)(uVar16 << 0x11) < 0) {
    if (-1 < (int)(uVar16 << 0x12)) {
      uVar16 = uVar16 ^ 0x3000000;
    }
    uVar16 = uVar16 ^ 0x6000;
  }
  if ((*(char *)(dfb_config + 0x643) != '\0') && (-1 < (int)(*direct_config << 0x1d))) {
    uVar13 = param_2[2];
    uVar18 = param_2[3];
    uVar6 = dfb_pixelformat_name(piVar15[0x30]);
    uVar10 = *(undefined4 *)(param_1 + 0x38);
    uVar14 = *(undefined4 *)(param_1 + 0x54);
    uVar11 = param_2[1];
    uVar21 = *param_2;
    uVar1 = *(undefined1 *)(param_1 + 0x4f);
    uVar2 = *(undefined1 *)(param_1 + 0x4d);
    uVar3 = *(undefined1 *)(param_1 + 0x4e);
    uVar7 = *(undefined4 *)(param_1 + 0x58);
    uVar4 = *(undefined1 *)(param_1 + 0x4c);
    uVar8 = dfb_pixelformat_name(piVar15[0x2f]);
    direct_messages_warn
              ("gBlit","generic_blit.c",0x56,
               "Blit          (%4d,%4d-%4dx%4d) %6s, flags 0x%08x, funcs %d/%d, color 0x%02x%02x%02x%02x, source (%4d,%4d) %6s"
               ,param_3,param_4,uVar13,uVar18,uVar6,uVar10,uVar14,uVar7,uVar4,uVar2,uVar3,uVar1,
               uVar21,uVar11,uVar8);
  }
  if (*piVar15 == 0) {
    return;
  }
  if (*(char *)(dfb_config + 0x66c) != '\0') {
    direct_log_lock(0);
    direct_log_printf(0,"  Software Fallback Pipeline:\n");
    iVar5 = *piVar15;
    if (iVar5 != 0) {
      iVar9 = 0;
      piVar20 = piVar15;
      do {
        uVar6 = direct_trace_lookup_file(iVar5,local_2c);
        uVar6 = direct_trace_lookup_symbol(uVar6,iVar5 - local_2c[0]);
        direct_log_printf(0,"    [%2d] %s\n",iVar9,uVar6);
        piVar20 = piVar20 + 1;
        iVar5 = *piVar20;
        iVar9 = iVar9 + 1;
      } while (iVar5 != 0);
    }
    direct_log_printf(0,"\n");
    direct_log_unlock(0);
  }
  iVar5 = Genefx_ABacc_prepare(piVar15,param_2[2]);
  if (iVar5 == 0) {
    return;
  }
  if ((piVar15[0x2f] == 0x894016) || ((piVar15[0x2f] - 0x200806U & 0xfffffffd) == 0)) {
    *param_2 = *param_2 & 0xfffffffe;
    iVar5 = piVar15[0x30];
    if (iVar5 != 0x894016) goto LAB_000964ec;
LAB_000965bc:
    local_60 = param_3 & 0xfffffffe;
  }
  else {
    iVar5 = piVar15[0x30];
    if (iVar5 == 0x894016) goto LAB_000965bc;
LAB_000964ec:
    local_60 = param_3;
    if ((iVar5 - 0x200806U & 0xfffffffd) == 0) goto LAB_000965bc;
  }
  uVar11 = param_2[2];
  piVar15[0x20] = uVar11;
  if (((piVar15[0x26] == piVar15[0x23]) && (param_2[1] == param_4)) &&
     ((int)*param_2 < (int)local_60)) {
    piVar15[0x3d] = -1;
    piVar15[0x3e] = -1;
  }
  else {
    piVar15[0x3d] = 1;
    piVar15[0x3e] = 1;
  }
  uVar16 = uVar16 & 0x3002000;
  local_5c = param_4;
  if (uVar16 == 0x3000000) {
    uVar18 = param_2[3];
    local_60 = (uVar11 + local_60) - 1;
    uVar16 = param_2[1];
    uVar21 = *param_2;
    piVar15[0x3d] = -piVar15[0x3d];
    pcVar19 = Genefx_Bop_prev;
    uVar16 = (uVar16 + uVar18) - 1;
    pcVar17 = Genefx_Aop_next;
  }
  else if (uVar16 == 0x1000000) {
    local_60 = (local_60 + uVar11) - 1;
    uVar21 = *param_2;
    uVar16 = param_2[1];
    piVar15[0x3d] = -piVar15[0x3d];
    pcVar19 = Genefx_Bop_next;
    pcVar17 = Genefx_Aop_next;
  }
  else if (uVar16 == 0x2000000) {
    local_5c = (param_4 + param_2[3]) - 1;
    uVar21 = *param_2;
    uVar16 = param_2[1];
    pcVar19 = Genefx_Bop_next;
    pcVar17 = Genefx_Aop_prev;
  }
  else if (uVar16 == 0x3002000) {
    if (piVar15[0x2b] == 0) {
      if (((*direct_config & 0x10) == 0) && (DAT_000c0b9f != '\0')) {
        direct_messages_unimplemented("gBlit","generic_blit.c",0xad);
        DAT_000c0b9f = '\0';
      }
      return;
    }
    iVar5 = __aeabi_idiv(piVar15[0x29]);
    uVar21 = *param_2;
    uVar16 = (param_2[1] + param_2[3]) - 1;
    piVar15[0x3d] = iVar5 * piVar15[0x3d];
    pcVar19 = Genefx_Bop_prev;
    pcVar17 = Genefx_Aop_crab;
  }
  else {
    if (uVar16 == 0x2000) {
      if (piVar15[0x2b] == 0) {
        if ((*direct_config & 0x10) != 0) {
          return;
        }
        if (DAT_000c0ba0 == '\0') {
          return;
        }
        direct_messages_unimplemented("gBlit","generic_blit.c",0xbe);
        DAT_000c0ba0 = 0;
        return;
      }
      iVar5 = __aeabi_idiv(-piVar15[0x29]);
      iVar9 = piVar15[0x3d];
      local_5c = (uVar11 + param_4) - 1;
    }
    else {
      if (uVar16 == 0x2002000) {
        if (piVar15[0x2b] == 0) {
          if ((*direct_config & 0x10) != 0) {
            return;
          }
          if (DAT_000c0ba1 == '\0') {
            return;
          }
          direct_messages_unimplemented("gBlit","generic_blit.c",0xcf);
          DAT_000c0ba1 = 0;
          return;
        }
        iVar5 = __aeabi_idiv(-piVar15[0x29]);
        uVar21 = *param_2;
        local_5c = (uVar11 + param_4) - 1;
        uVar16 = param_2[1];
        local_60 = (local_60 + param_2[3]) - 1;
        piVar15[0x3d] = iVar5 * piVar15[0x3d];
        pcVar19 = Genefx_Bop_next;
        pcVar17 = Genefx_Aop_prev_crab;
        goto LAB_00096678;
      }
      if (uVar16 != 0x1002000) {
        uVar16 = param_2[1];
        if (((piVar15[0x26] == piVar15[0x23]) && ((int)uVar16 < (int)param_4)) &&
           (-1 < *(int *)(param_1 + 0x38) << 0x17)) {
          uVar21 = *param_2;
          local_5c = (param_4 + param_2[3]) - 1;
          uVar16 = (uVar16 + param_2[3]) - 1;
          pcVar19 = Genefx_Bop_prev;
          pcVar17 = Genefx_Aop_prev;
        }
        else {
          uVar21 = *param_2;
          pcVar19 = Genefx_Bop_next;
          pcVar17 = Genefx_Aop_next;
        }
        goto LAB_00096678;
      }
      if (piVar15[0x2b] == 0) {
        if ((int)(*direct_config << 0x1b) < 0) {
          return;
        }
        if (DAT_000c0ba2 == '\0') {
          return;
        }
        direct_messages_unimplemented("gBlit","generic_blit.c",0xe0);
        DAT_000c0ba2 = 0;
        return;
      }
      iVar5 = __aeabi_idiv(piVar15[0x29]);
      iVar9 = piVar15[0x3d];
    }
    uVar21 = *param_2;
    uVar16 = param_2[1];
    piVar15[0x3d] = iVar5 * iVar9;
    pcVar19 = Genefx_Bop_next;
    pcVar17 = Genefx_Aop_crab;
  }
LAB_00096678:
  Genefx_Aop_xy(piVar15,local_60,local_5c);
  Genefx_Bop_xy(piVar15,uVar21,uVar16);
  if (*(int *)(param_1 + 0x38) << 0x17 < 0) {
    if (*(int *)(*(int *)(param_1 + 0x68) + 0x18c) == 0) {
      uVar16 = param_2[3];
    }
    else {
      (*pcVar17)(piVar15);
      (*pcVar19)(piVar15);
      uVar16 = param_2[3] - 1;
      param_2[3] = uVar16;
    }
    for (iVar5 = (int)uVar16 / 2; iVar5 != 0; iVar5 = iVar5 + -1) {
      pcVar12 = (code *)*piVar15;
      piVar20 = piVar15;
      while (pcVar12 != (code *)0x0) {
        (*pcVar12)(piVar15);
        piVar20 = piVar20 + 1;
        pcVar12 = (code *)*piVar20;
      }
      (*pcVar17)(piVar15);
      pcVar12 = (code *)*piVar15;
      piVar20 = piVar15;
      while (pcVar12 != (code *)0x0) {
        (*pcVar12)(piVar15);
        piVar20 = piVar20 + 1;
        pcVar12 = (code *)*piVar20;
      }
      (*pcVar17)(piVar15);
      (*pcVar19)(piVar15);
      (*pcVar19)(piVar15);
    }
  }
  else {
    for (uVar16 = param_2[3]; uVar16 != 0; uVar16 = uVar16 - 1) {
      pcVar12 = (code *)*piVar15;
      piVar20 = piVar15;
      while (pcVar12 != (code *)0x0) {
        (*pcVar12)(piVar15);
        piVar20 = piVar20 + 1;
        pcVar12 = (code *)*piVar20;
      }
      (*pcVar17)(piVar15);
      (*pcVar19)(piVar15);
    }
  }
  Genefx_ABacc_flush(piVar15);
  return;
}
