// 功能：实现 phydm_enhance_mntr_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_enhance_mntr_result，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_enhance_mntr_dbg
// 地址：0xe7a8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_enhance_mntr_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint local_ea;
  byte local_e6;
  byte local_e5;
  byte local_e4;
  byte local_e3;
  byte local_e2 [12];
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  byte local_d2;
  ushort local_d0 [12];
  byte local_b8;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  char local_b4;
  byte local_b3;
  byte local_b2;
  byte local_b1;
  byte local_b0;
  byte local_af;
  byte local_ae;
  byte local_ad;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined2 local_a0;
  undefined2 local_8a;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54 [10];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(local_54,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  memset(&local_ac,0,0x24);
  memset(&local_e6,0,0x3a);
  local_ea = 0;
  if (((*(uint *)(param_1 + 0x50) & 0x334e080) != 0) &&
     ((*(uint *)(param_1 + 0x50) & 0x1340000) != 0)) {
    sscanf((char *)(param_2 + 0x10),"%d",local_54);
    iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
    if (iVar1 == 0) {
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "Basic-Trigger 960ms for ifs_clm, 262ms for others: {1}\n");
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"Get Result: {100}\n");
          uVar3 = uVar3 + iVar1;
        }
      }
    }
    else if (local_54[0] == 100) {
      iVar1 = phydm_enhance_mntr_result(param_1,&local_e6);
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "Set Result=%d, rpt_stamp{NHM, CLM, FAHM, IFS_CLM}={%d, %d, %d, %d}\n",
                         iVar1,(uint)local_d5,(uint)local_d4,(uint)local_b8,(uint)local_b3);
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "clm_ratio=%d, nhm_idle_ratio=%d, nhm_tx_ratio=%d\n",(uint)local_d6,
                           (uint)local_e4,(uint)local_e3);
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "nhm_IGI=0x%x, nhm_ratio=%d, nhm_env_ratio=%d, nhm_noise_pwr=%d, nhm_pwr=%d\n"
                             ,(uint)*(byte *)(param_1 + 0x615a),(uint)local_e6,(uint)local_e5,
                             (uint)local_d3,(uint)local_d2);
            uVar3 = uVar3 + iVar1;
          }
        }
      }
      pbVar5 = &local_e6;
      do {
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"nhm_rpt[%d] = %d (%d percent)\n"
                           ,(int)pbVar5 - (int)&local_e6,(uint)pbVar5[4],
                           (int)((uint)pbVar5[4] * 100 + 0x80) >> 8);
          uVar3 = uVar3 + iVar1;
        }
        pbVar5 = pbVar5 + 1;
      } while (local_e2 + 8 != pbVar5);
      if (local_b4 == '\0' && uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "===>The following fahm report does not count CCK pkt\n");
        uVar3 = uVar3 + iVar1;
      }
      iVar1 = 0;
      do {
        if (uVar3 < uVar4) {
          iVar2 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "fahm_rpt[%d] = %d (%d percent)\n",iVar1,(uint)local_d0[iVar1],
                           (int)((uint)local_d0[iVar1] * 100 + 0x8000) >> 0x10);
          uVar3 = uVar3 + iVar2;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xc);
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "fahm_IGI=0x%x, fahm_pwr=%d, fahm_ratio=%d, fahm_denom_ratio=%d\n",
                         (uint)*(byte *)(param_1 + 0x61be),(uint)local_b7,(uint)local_b6,
                         (uint)local_b5);
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "ifs_clm_Tx_ratio = %d, ifs_clm_EDCCA_exclude_CCA_ratio = %d \n",
                           (uint)local_b2,(uint)local_b1);
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "ifs_clm_cck_fa_ratio = %d, ifs_clm_cck_cca_exclude_FA_ratio = %d \n",
                             (uint)local_b0,(uint)local_af);
            uVar3 = uVar3 + iVar1;
            if (uVar3 < uVar4) {
              iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                               "ifs_clm_ofdm_fa_ratio = %d, ifs_clm_ofdm_cca_exclude_FA_ratio = %d \n"
                               ,(uint)local_ae,(uint)local_ad);
              uVar3 = uVar3 + iVar1;
            }
          }
        }
      }
    }
    else {
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 1;
      local_5c = 2;
      local_58 = CONCAT13(local_58._3_1_,0x106);
      local_78 = 1;
      local_74 = 2;
      local_70 = CONCAT22(local_70._2_2_,0x106);
      local_88 = 1;
      local_84 = 2;
      local_80 = 0x4010106;
      local_7c = local_7c & 0xffffff00;
      local_ac = 1;
      local_a8 = 2;
      local_a0 = 0x3c0;
      local_8a = 0;
      iVar1 = phydm_enhance_mntr_trigger(param_1,&local_6c,&local_78,&local_88,&local_ac,&local_ea);
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "Set Result=%d, rpt_stamp{NHM, CLM, FAHM, IFS_CLM}={%d, %d ,%d, %d}\n",
                         iVar1,local_ea & 0xff,local_ea >> 8 & 0xff,local_ea >> 0x10 & 0xff,
                         local_ea >> 0x18);
        uVar3 = uVar3 + iVar1;
      }
    }
    *param_3 = uVar3;
    *param_5 = uVar4;
  }
  return;
}
