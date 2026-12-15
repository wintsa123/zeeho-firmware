// 功能：实现 phydm_dynamic_spur_det_eliminate_8821c：处理相关业务逻辑；调用 odm_set_bb_reg、phydm_nbi_enable、printk、phydm_stop_ic_trx、ODM_delay_us，使用字符串 "%s%sRTW: [PHYDM] Not support dym spur det "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dynamic_spur_det_eliminate_8821c
// 地址：0xf8624
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dynamic_spur_det_eliminate_8821c(int param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar6;
  uint *puVar5;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c [18];

  local_6c[0x10] = 0x3a0;
  local_6c[0xf] = 0x20;
  local_6c[0xe] = 0x3e0;
  local_6c[0xb] = 0;
  local_6c[0xc] = 0;
  local_6c[0xd] = 0;
  local_6c[8] = 0;
  local_6c[9] = 0;
  local_6c[10] = 0;
  local_6c[5] = 0;
  local_6c[6] = 0;
  local_6c[7] = 0;
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  odm_set_bb_reg(param_1,0x910,0xfffc00,0x3f);
  phydm_nbi_enable(param_1,2);
  cVar1 = **(char **)(param_1 + 0xcc);
  if (cVar1 == -0x67) {
    iVar9 = 0;
  }
  else if (cVar1 == -0x65) {
    iVar9 = 2;
  }
  else {
    if (cVar1 != -0x69) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] Not support dym spur det\n",&_LC8,&_LC8);
      return;
    }
    iVar9 = 1;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] idx = %d, BW = %d, Channel = %d\n",&_LC8,&_LC8,
           "phydm_dynamic_spur_det_eliminate_8821c",iVar9,**(undefined1 **)(param_1 + 200),cVar1);
  }
  puVar2 = local_6c + 0xb;
  puVar4 = local_6c + 8;
  puVar5 = local_6c + 0xe;
  do {
    puVar6 = puVar5 + 1;
    uVar7 = *puVar5;
    *puVar2 = uVar7 - 1;
    *puVar4 = uVar7 + 1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
    puVar5 = puVar6;
  } while (puVar6 != local_6c + 0x11);
  uVar7 = 0;
  uVar10 = 0;
  do {
    uVar8 = uVar7 & 0xff;
    if (uVar8 == 0) {
      uVar10 = local_6c[iVar9 + 0xb];
    }
    else if (uVar8 == 1) {
      uVar10 = local_6c[iVar9 + 0xe];
    }
    else if (uVar8 == 2) {
      uVar10 = local_6c[iVar9 + 8];
    }
    odm_set_bb_reg(param_1,0x910,0x3ff,uVar10);
    puVar2 = local_6c;
    do {
      iVar3 = phydm_stop_ic_trx(param_1,1);
      if (iVar3 == 0) {
        return;
      }
      ODM_delay_us(10);
      phydm_stop_3_wire(param_1,1);
      odm_set_bb_reg(param_1,0x910,0x400000,1);
      ODM_delay_us(500);
      uVar8 = odm_get_bb_reg(param_1,0xf44,0xffffff);
      puVar4 = puVar2 + 1;
      *puVar2 = uVar8 >> 5;
      odm_set_bb_reg(param_1,0x910,0x400000,0);
      phydm_stop_3_wire(param_1,2);
      ODM_delay_us(10);
      phydm_stop_ic_trx(param_1,2);
      phydm_igi_toggle_8821c(param_1);
      puVar2 = puVar4;
    } while (puVar4 != local_6c + 5);
    phydm_seq_sorting(param_1,local_6c,&local_80,&local_94,5);
    local_6c[uVar7 + 5] = local_6c[0];
    uVar7 = uVar7 + 1;
  } while (uVar7 != 3);
  phydm_seq_sorting(param_1,local_6c + 5,&local_a0,&local_ac,3);
  uVar7 = local_6c[5];
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] max_ret_psd_final = %d\n",&_LC8,&_LC8,
           "phydm_dynamic_spur_det_eliminate_8821c",local_6c[5]);
  }
  if (0x119 < uVar7) {
    cVar1 = **(char **)(param_1 + 200);
    if (cVar1 == '\0') {
      if (**(char **)(param_1 + 0xcc) == -0x67) {
        phydm_nbi_setting(param_1,1,0x99,0x14,0x1680,0);
      }
    }
    else if (cVar1 == '\x01') {
      if (**(char **)(param_1 + 0xcc) == -0x69) {
        phydm_nbi_setting(param_1,1,0x97,0x28,0x1680,0);
      }
    }
    else if ((cVar1 == '\x02') && (**(char **)(param_1 + 0xcc) == -0x65)) {
      phydm_nbi_setting(param_1,1,0x9b,0x50,0x1680,0);
    }
  }
  return;
}
