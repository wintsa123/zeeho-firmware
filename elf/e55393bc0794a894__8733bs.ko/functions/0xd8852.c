// 功能：实现 phydm_adaptivity_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、odm_get_bb_reg，使用字符串 "%x"，并访问全局量 LAB_000d895a，根据条件分支处理。
// 名称：phydm_adaptivity_debug
// 地址：0xd8852
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  char local_2b [7];

  uVar8 = *param_3;
  uVar9 = *param_5;
  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  piVar7 = &local_54;
  pcVar6 = (char *)(param_2 + 0x10);
  do {
    sscanf(pcVar6,"%x",piVar7);
    pcVar6 = pcVar6 + 0x10;
    piVar7 = piVar7 + 1;
  } while (pcVar6 != (char *)(param_2 + 0x70));
  iVar2 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar2 == 0) {
    if (uVar8 < uVar9) {
      iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,"Show adaptivity message: {0}\n");
      uVar8 = uVar8 + iVar2;
      if (uVar8 < uVar9) {
        iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,
                         "Enter debug mode: {1} {th_l2h_ini} {th_edcca_hl_diff}\n");
        uVar8 = uVar8 + iVar2;
        if (uVar8 < uVar9) {
          iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,"Leave debug mode: {2}\n");
          uVar8 = uVar8 + iVar2;
          if (uVar8 < uVar9) {
            iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,
                             "RTS drop debug mode: {3} {en} {low_rate_tx_fail_th[0]} {low_rate_tx_fail_th[1]} {low_rate_tx_fail_th[2]}\n"
                            );
            uVar8 = uVar8 + iVar2;
          }
        }
      }
    }
    goto LAB_000d895a;
  }
  if (local_54 == 1) {
    *(undefined1 *)(param_1 + 0x1684) = 1;
    if (local_50 != 0) {
      *(char *)(param_1 + 0x1267) = (char)local_50;
    }
    if (local_4c != 0) {
      *(char *)(param_1 + 0x1268) = (char)local_4c;
    }
    if (uVar8 < uVar9) {
      iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,
                       "th_l2h_ini = %d, th_edcca_hl_diff = %d\n",(int)*(char *)(param_1 + 0x1267),
                       (int)*(char *)(param_1 + 0x1268));
      uVar8 = uVar8 + iVar2;
    }
    goto LAB_000d895a;
  }
  if (local_54 == 2) {
    *(undefined1 *)(param_1 + 0x1684) = 0;
    *(undefined1 *)(param_1 + 0x1267) = *(undefined1 *)(param_1 + 0x1676);
    *(undefined1 *)(param_1 + 0x1268) = *(undefined1 *)(param_1 + 0x1677);
    goto LAB_000d895a;
  }
  if (local_54 != 0) {
    if (local_54 == 3) {
      if (local_50 == 1) {
        *(undefined1 *)(param_1 + 0x1673) = 1;
        *(int *)(param_1 + 0x1660) = local_4c;
        *(int *)(param_1 + 0x1664) = local_48;
        *(int *)(param_1 + 0x1668) = local_44;
        if (uVar8 < uVar9) {
          iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,
                           "Set low_rate_tx_fail_th={%d,%d,%d}\n",local_4c,local_48,local_44);
          uVar8 = uVar8 + iVar2;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1673) = 0;
      }
    }
    goto LAB_000d895a;
  }
  if (uVar8 < uVar9) {
    pcVar6 = "TRUE";
    if (*(char *)(param_1 + 0x1684) == '\0') {
      pcVar6 = "FALSE";
    }
    iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,"debug_mode = %s, th_l2h_ini = %d\n",
                     pcVar6,(int)*(char *)(param_1 + 0x1267));
    uVar8 = uVar8 + iVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 0x334c000) == 0) {
    if ((uVar4 & 0xc31f19) != 0) {
      uVar3 = odm_get_bb_reg(param_1,0xc4c,0xffffffff);
      cVar5 = (char)uVar3 - (char)((uint)uVar3 >> 0x10);
      goto LAB_000d8a58;
    }
    if ((uVar4 & 0x820e6) != 0) {
      uVar1 = odm_get_bb_reg(param_1,0x8a4,0xffffffff);
      cVar5 = (char)uVar1 - (char)((ushort)uVar1 >> 8);
      goto LAB_000d8a58;
    }
  }
  else {
    odm_get_bb_reg(param_1,0x84c,0xffffffff);
    cVar5 = (char)extraout_var - (char)((ushort)extraout_var >> 8);
LAB_000d8a58:
    if (cVar5 == '\a') {
      if (uVar8 < uVar9) {
        iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,"adaptivity enable\n");
        uVar8 = uVar8 + iVar2;
      }
      goto LAB_000d895a;
    }
  }
  if (uVar8 < uVar9) {
    iVar2 = snprintf((char *)(param_4 + uVar8),uVar9 - uVar8,"adaptivity disable\n");
    uVar8 = uVar8 + iVar2;
  }
LAB_000d895a:
  *param_3 = uVar8;
  *param_5 = uVar9;
  return;
}
