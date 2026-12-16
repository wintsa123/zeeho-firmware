// 功能：实现 phydm_debug_trace：输出日志或调试信息；调用 memset、sscanf、snprintf、phydm_cmn_msg_setting，使用字符串 "%d"，并访问全局量 LAB_000ca8ae，根据条件分支处理。
// 名称：phydm_debug_trace
// 地址：0xca850
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_debug_trace(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  ulonglong param3;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_30;
  uint local_2c [2];

  local_2c[0] = *param_3;
  local_30 = *param_5;
  memset(&local_58,0,0x28);
  pcVar3 = (char *)(param_2 + 0x10);
  puVar5 = &local_58;
  do {
    sscanf(pcVar3,"%d",puVar5);
    pcVar3 = pcVar3 + 0x10;
    puVar5 = puVar5 + 1;
  } while (pcVar3 != (char *)(param_2 + 0x60));
  uVar4 = *(uint *)(param_1 + 0x28);
  param3 = *(ulonglong *)(param_1 + 0x28);
  if (local_2c[0] < local_30) {
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "\n================================\n");
    local_2c[0] = local_2c[0] + iVar1;
    if (local_58 != 100) goto LAB_000ca8ae;
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "[DBG MSG] Component Selection\n");
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "================================\n");
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 1) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"00. (( %s ))DIG\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 2) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"01. (( %s ))RA_MASK\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 4) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "02. (( %s ))DYN_TXPWR\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 8) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"03. (( %s ))FA_CNT\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x10) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "04. (( %s ))RSSI_MNTR\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x20) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"05. (( %s ))CCKPD\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x40) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"06. (( %s ))ANT_DIV\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x80) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"07. (( %s ))SMT_ANT\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x100) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "08. (( %s ))PWR_TRAIN\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x200) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"09. (( %s ))RA\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x400) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"10. (( %s ))PATH_DIV\n"
                     ,pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x800) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"11. (( %s ))DFS\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x1000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"12. (( %s ))DYN_ARFR\n"
                     ,pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x2000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "13. (( %s ))ADAPTIVITY\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x4000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"14. (( %s ))CFO_TRK\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x8000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"15. (( %s ))ENV_MNTR\n"
                     ,pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x10000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"16. (( %s ))PRI_CCA\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x20000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "17. (( %s ))ADPTV_SOML\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x40000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "18. (( %s ))LNA_SAT_CHK\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x100000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "20. (( %s ))PHY_STATUS\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x200000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"21. (( %s ))TMP\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x400000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "22. (( %s ))FW_DBG_TRACE\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x800000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"23. (( %s ))TXBF\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x1000000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "24. (( %s ))COMMON_FLOW\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x10000000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "28. (( %s ))PHY_CONFIG\n",pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x20000000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"29. (( %s ))INIT\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x40000000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"30. (( %s ))COMMON\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    if ((uVar4 & 0x80000000) == 0) {
      pcVar3 = ".";
    }
    else {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],"31. (( %s ))API\n",
                     pcVar3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_30 <= local_2c[0]) goto LAB_000ca93a;
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "================================\n");
    local_2c[0] = local_2c[0] + iVar1;
  }
  else {
    if (local_58 == 100) goto LAB_000ca93a;
LAB_000ca8ae:
    if (local_58 == 0x65) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (local_30 <= local_2c[0]) goto LAB_000ca93a;
      iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                       "Disable all debug components\n");
      local_2c[0] = local_2c[0] + iVar1;
    }
    else if (local_54 == 1) {
      *(uint *)(param_1 + 0x28) = 1 << (local_58 & 0xff) | *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x2c) =
           1 << (local_58 - 0x20 & 0xff) | 1U >> (0x20 - local_58 & 0xff) |
           *(uint *)(param_1 + 0x2c);
      if (local_58 != 0x14) goto LAB_000ca8d2;
LAB_000cb0a6:
      *(char *)(param_1 + 0x25f1) = (char)local_50;
      *(short *)(param_1 + 0x25f2) = (short)local_4c;
      if (local_30 <= local_2c[0]) goto LAB_000ca93a;
      iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                       "show_all_pkt=%d, show_max_num=%d\n\n",local_50 & 0xff,local_4c & 0xffff);
      local_2c[0] = local_2c[0] + iVar1;
    }
    else {
      if (local_54 == 2) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & ~(1 << (local_58 & 0xff));
        *(uint *)(param_1 + 0x2c) =
             *(uint *)(param_1 + 0x2c) &
             ~(1 << (local_58 - 0x20 & 0xff) | 1U >> (0x20 - local_58 & 0xff));
      }
      else if (local_2c[0] < local_30) {
        iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                         "[Warning]  1:on,  2:off\n");
        local_2c[0] = local_2c[0] + iVar1;
        if (local_58 != 0x14) goto LAB_000ca8d2;
        if (local_54 == 1) goto LAB_000cb0a6;
        goto LAB_000ca8d8;
      }
      if (local_58 != 0x14) {
LAB_000ca8d2:
        if (local_58 == 0x1e) {
          phydm_cmn_msg_setting(param_1,&local_58,local_2c,param_4,&local_30);
        }
      }
    }
  }
LAB_000ca8d8:
  if (local_2c[0] < local_30) {
    iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                     "pre-DbgComponents = 0x%llx\n",param3);
    local_2c[0] = iVar1 + local_2c[0];
    if (local_2c[0] < local_30) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                       "Curr-DbgComponents = 0x%llx\n",*(ulonglong *)(param_1 + 0x28));
      uVar4 = local_2c[0];
      local_2c[0] = iVar1 + local_2c[0];
      if (local_2c[0] < local_30) {
        iVar1 = snprintf((char *)(local_2c[0] + param_4),local_30 - local_2c[0],
                         "================================\n",uVar4,uVar2);
        local_2c[0] = local_2c[0] + iVar1;
      }
    }
  }
LAB_000ca93a:
  *param_3 = local_2c[0];
  *param_5 = local_30;
  return;
}
