// 功能：实现 phydm_fahm_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_fahm_get_result，使用字符串 "%d"，并访问全局量 LAB_000e5df8，根据条件分支处理。
// 名称：phydm_fahm_dbg
// 地址：0xe5d84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *__s;
  uint *puVar7;
  int local_64;
  uint local_60 [2];
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  char local_3b [3];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_3b[0] = '-';
  local_3b[1] = 'h';
  local_3b[2] = 0;
  memset(&local_64,0,0x28);
  if ((*(uint *)(param_1 + 0x50) & 0x334e080) == 0) {
    return;
  }
  uVar5 = *param_3;
  uVar6 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",&local_64);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_3b);
  if (iVar1 == 0) {
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"FAHM Basic-Trigger 262ms: {1}\n");
      uVar5 = uVar5 + iVar1;
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                         "FAHM Adv-Trigger: {2} {numer_opt} {denom_opt}\n {App:1 for dbg} {LV:1~4} {0~262ms}, 1dB mode :{en} {t[0](RSSI)}\n"
                        );
        uVar5 = uVar5 + iVar1;
        if (uVar5 < uVar6) {
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"FAHM Get Result: {100}\n");
          uVar5 = uVar5 + iVar1;
          if (uVar5 < uVar6) {
            iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                             "numer_opt/denom_opt: {BIT 0/1/2} = {FA/CRC32_OK/CRC32_ERR}\n");
            uVar5 = uVar5 + iVar1;
          }
        }
      }
    }
    goto LAB_000e5df8;
  }
  if (local_64 == 100) {
    if (uVar5 < uVar6) {
      uVar3 = (uint)*(byte *)(param_1 + 0x3fa1);
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"IGI=0x%x, rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x3f9e),uVar3);
      uVar5 = uVar5 + iVar1;
      iVar1 = phydm_fahm_get_result(param_1);
      if (iVar1 != 0) {
        if (uVar5 < uVar6) {
          uVar4 = (*(byte *)(param_1 + 0x3f73) ^ 1) & 1;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 != 0) {
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                           "===>The following fahm report does not count CCK pkt\n",uVar4,uVar3);
          uVar5 = uVar5 + iVar1;
        }
        goto LAB_000e5f00;
      }
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"Get FAHM_rpt Fail\n");
        uVar5 = uVar5 + iVar1;
      }
    }
    else {
      iVar1 = phydm_fahm_get_result(param_1);
      if (iVar1 != 0) {
LAB_000e5f00:
        iVar1 = 0;
        do {
          if (uVar5 < uVar6) {
            uVar3 = (uint)*(ushort *)(param_1 + 0x3f80 + iVar1 * 2);
            iVar2 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                             "fahm_rpt[%d] = %d (%d percent)\n",iVar1,uVar3,
                             (int)(uVar3 * 100 + 0x8000) >> 0x10);
            uVar5 = uVar5 + iVar2;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 0xc);
        phydm_fahm_get_utility(param_1);
        if (uVar5 < uVar6) {
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                           "fahm_pwr=%d, fahm_ratio=%d, fahm_denom_ratio=%d\n",
                           (uint)*(byte *)(param_1 + 0x3fa2),(uint)*(byte *)(param_1 + 0x3fa3),
                           (uint)*(byte *)(param_1 + 0x3fa4));
          uVar5 = uVar5 + iVar1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0x3f9f) = 0;
    goto LAB_000e5df8;
  }
  *(undefined1 *)(param_1 + 0x3f9f) = 1;
  __s = (char *)(param_2 + 0x20);
  puVar7 = local_60;
  do {
    sscanf(__s,"%d",puVar7);
    __s = __s + 0x10;
    puVar7 = puVar7 + 1;
  } while (__s != (char *)(param_2 + 0xa0));
  if (local_64 == 1) {
    local_38 = 2;
    local_34 = 4;
    local_30 = 0x4010106;
    local_2c = local_2c & 0xffff0000;
  }
  else {
    local_30 = (local_60[0] & 0xff) << 0x10;
    local_30 = CONCAT13((char)local_60[1],(undefined3)local_30);
    local_38 = local_58;
    local_34 = local_54;
    local_30 = CONCAT22(local_30._2_2_,(short)local_50);
    local_2c._0_2_ = CONCAT11((char)local_48,local_4c != 0);
  }
  if (uVar5 < uVar6) {
    iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                     "numer_opt=%d, denom_opt=%d, app=%d, lv=%d, time=%d ms\n",
                     local_30 >> 0x10 & 0xff,local_30 >> 0x18,local_38,local_34,local_30 & 0xffff);
    uVar5 = uVar5 + iVar1;
    if (uVar6 <= uVar5) goto LAB_000e5ed2;
    iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                     "en_1db_mode=%d, th0(for 1db mode)=%d\n",local_2c & 0xff,local_2c >> 8 & 0xff);
    uVar5 = uVar5 + iVar1;
    iVar1 = phydm_fahm_mntr_set(param_1,&local_38);
    if (iVar1 != 0) goto LAB_000e607c;
LAB_000e6082:
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"IGI=0x%x, rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x3f9e),(uint)*(byte *)(param_1 + 0x3fa1));
      uVar5 = uVar5 + iVar1;
    }
  }
  else {
LAB_000e5ed2:
    iVar1 = phydm_fahm_mntr_set(param_1,&local_38);
    if (iVar1 != 0) {
LAB_000e607c:
      phydm_fahm_trigger(param_1);
      goto LAB_000e6082;
    }
  }
  iVar1 = 0;
  do {
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"FAHM_th[%d] RSSI = %d\n",iVar1,
                       (*(byte *)(param_1 + 0x3f74 + iVar1) >> 1) - 10);
      uVar5 = uVar5 + iVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xb);
LAB_000e5df8:
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
