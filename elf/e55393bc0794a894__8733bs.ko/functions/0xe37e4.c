// 功能：实现 phydm_nhm_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_nhm_get_result，使用字符串 "%d"，并访问全局量 LAB_000e3848，根据条件分支处理。
// 名称：phydm_nhm_dbg
// 地址：0xe37e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint param4;
  uint uVar3;
  uint uVar4;
  char *__s;
  int *piVar5;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  char local_43 [3];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;

  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_43[0] = '-';
  local_43[1] = 'h';
  local_43[2] = 0;
  memset(&local_6c,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",&local_6c);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_43);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"NHM Basic-Trigger 262ms: {1}\n");
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "NHM Adv-Trigger: {2} {Include TXON} {Include CCA}\n{0:Cnt_all, 1:Cnt valid} {App:5 for dbg} {LV:1~4} {0~262ms}, 1dB mode :{en} {t[0](RSSI)}\n"
                        );
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"NHM Get Result: {100}\n");
          uVar3 = uVar3 + iVar1;
        }
      }
    }
    goto LAB_000e3848;
  }
  if (local_6c == 100) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"IGI=0x%x, rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x615a),(uint)*(byte *)(param_1 + 0x6166));
      uVar3 = uVar3 + iVar1;
      iVar1 = phydm_nhm_get_result(param_1);
      if (iVar1 != 0) goto LAB_000e394a;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"Get NHM_rpt Fail\n");
        uVar3 = uVar3 + iVar1;
      }
    }
    else {
      iVar1 = phydm_nhm_get_result(param_1);
      if (iVar1 != 0) {
LAB_000e394a:
        iVar1 = 0;
        do {
          if (uVar3 < uVar4) {
            param4 = (uint)*(byte *)(param_1 + 0x613f + iVar1);
            iVar2 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "nhm_rpt[%d] = %d (%d percent)\n",iVar1,param4,
                             (int)(param4 * 100 + 0x80) >> 8);
            uVar3 = uVar3 + iVar2;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 0xc);
        phydm_nhm_get_utility(param_1);
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "NHM_noise: valid: %d percent, noise(RSSI) = %d\n",
                           (uint)*(byte *)(param_1 + 0x6168),(uint)*(byte *)(param_1 + 0x6167));
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "NHM_pwr: nhm_pwr (RSSI) = %d\n",(uint)*(byte *)(param_1 + 0x6169));
            uVar3 = uVar3 + iVar1;
            if (uVar3 < uVar4) {
              iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                               "ratio: nhm_ratio=%d, nhm_env_ratio=%d, nhm_idle_ratio=%d\n",
                               (uint)*(byte *)(param_1 + 0x615c),(uint)*(byte *)(param_1 + 0x615d),
                               (uint)*(byte *)(param_1 + 0x615e));
              uVar3 = uVar3 + iVar1;
            }
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x615b) = 0;
    goto LAB_000e3848;
  }
  *(undefined1 *)(param_1 + 0x615b) = 1;
  __s = (char *)(param_2 + 0x20);
  piVar5 = &local_68;
  do {
    sscanf(__s,"%d",piVar5);
    __s = __s + 0x10;
    piVar5 = piVar5 + 1;
  } while ((char *)(param_2 + 0xa0) != __s);
  if (local_6c == 1) {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 5;
    local_30 = 4;
    local_2c = 0x106;
  }
  else {
    local_40 = local_68;
    local_3c = local_64;
    local_38 = local_60;
    local_34 = local_5c;
    local_30 = local_58;
    local_2c = CONCAT13((char)local_4c,CONCAT12(local_50 != 0,(short)local_54));
    if ((*(uint *)(param_1 + 0x50) & 0x219) != 0) {
      local_38 = 0;
    }
  }
  if (uVar3 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                     "txon=%d, cca=%d, dev=%d, app=%d, lv=%d, time=%d ms\n",local_40,local_3c,
                     local_38,local_34,local_30,local_2c & 0xffff);
    uVar3 = uVar3 + iVar1;
    if (uVar4 <= uVar3) goto LAB_000e391a;
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                     "en_1db_mode=%d, th0(for 1db mode)=%d\n",local_2c >> 0x10 & 0xff,
                     local_2c >> 0x18);
    uVar3 = uVar3 + iVar1;
    iVar1 = phydm_nhm_mntr_set(param_1,&local_40);
    if (iVar1 != 0) goto LAB_000e3ad0;
LAB_000e3ad6:
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"IGI=0x%x, rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x615a),(uint)*(byte *)(param_1 + 0x6166));
      uVar3 = uVar3 + iVar1;
    }
  }
  else {
LAB_000e391a:
    iVar1 = phydm_nhm_mntr_set(param_1,&local_40);
    if (iVar1 != 0) {
LAB_000e3ad0:
      phydm_nhm_trigger(param_1);
      goto LAB_000e3ad6;
    }
  }
  iVar1 = 0;
  do {
    if (uVar3 < uVar4) {
      iVar2 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"NHM_th[%d] RSSI = %d\n",iVar1,
                       (*(byte *)(param_1 + 0x6134 + iVar1) >> 1) - 10);
      uVar3 = uVar3 + iVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xb);
LAB_000e3848:
  *param_3 = uVar3;
  *param_5 = uVar4;
  return;
}
