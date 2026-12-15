// 功能：实现 PHY_ConfigRFWithTxPwrTrackParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、dbg_rtw_zvmalloc，使用字符串 "PHY_ConfigRFWithTxPwrTrackParaFile"，并访问全局量 LAB_000a39bc，根据条件分支处理。
// 名称：PHY_ConfigRFWithTxPwrTrackParaFile
// 地址：0xa387a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 PHY_ConfigRFWithTxPwrTrackParaFile(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char local_172;
  undefined4 local_171;
  char local_16d;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined1 local_163;
  undefined4 local_162;
  undefined1 local_15e;
  undefined4 local_15d;
  undefined4 local_159;
  undefined1 local_155;
  undefined4 local_154;
  undefined1 auStack_150 [296];
  uint local_28;
  char *local_24 [2];

  iVar5 = *(int *)(param_1 + 0x4558);
  local_28 = 0;
  if ((*(byte *)(param_1 + 0x2fa0) & 0x20) == 0) {
    return 0;
  }
  pcVar6 = (char *)(iVar5 + 0x83b5);
  _rtw_memset(pcVar6,0,0x8000);
  if (*(int *)(iVar5 + 0x103f4) == 0) {
    if (*(int *)(iVar5 + 0x103f0) == 0) {
      rtw_get_phy_file_path(param_1,param_2);
      iVar2 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
      if ((iVar2 == 1) &&
         (iVar2 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar6,0x8000), 0 < iVar2)) {
        iVar3 = dbg_rtw_zvmalloc(iVar2,0,"PHY_ConfigRFWithTxPwrTrackParaFile",0x1475);
        *(int *)(iVar5 + 0x103f0) = iVar3;
        if (iVar3 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s rf_tx_pwr_track alloc fail !\n",&_LC0,&_LC0,
                   "PHY_ConfigRFWithTxPwrTrackParaFile");
          }
        }
        else {
          _rtw_memcpy(iVar3,pcVar6,iVar2);
          *(int *)(iVar5 + 0x103f4) = iVar2;
        }
        goto LAB_000a39bc;
      }
      goto LAB_000a3910;
    }
  }
  else if (*(int *)(iVar5 + 0x103f0) != 0) {
    _rtw_memcpy(pcVar6);
LAB_000a39bc:
    local_24[0] = pcVar6;
    pcVar6 = strsep(local_24,"\r\n");
    if (pcVar6 == (char *)0x0) {
      return 1;
    }
    do {
      iVar5 = IsCommentString(pcVar6);
      if (iVar5 == 0) {
        local_172 = '\0';
        local_171 = 0;
        local_16d = '\0';
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        local_163 = 0;
        local_162 = 0;
        local_15e = 0;
        local_15d = 0;
        local_159 = 0;
        local_155 = 0;
        local_154 = 0;
        memset(auStack_150,0,0x128);
        sVar4 = strlen(pcVar6);
        if ((9 < sVar4) && (*pcVar6 == '[')) {
          strncpy(&local_172,pcVar6 + 1,2);
          strncpy(&local_16d,pcVar6 + 5,1);
          strncpy((char *)&local_168,pcVar6 + 8,1);
          local_28 = 10;
          ParseQualifiedString(pcVar6,&local_28,&local_15e,0x5b,0x5d);
          ParseQualifiedString(pcVar6,&local_28,&local_163,0x5b,0x5d);
          pcVar8 = pcVar6 + local_28;
          cVar1 = pcVar6[local_28];
          for (uVar7 = local_28;
              (local_28 = uVar7, cVar1 != '{' && (sVar4 = strlen(pcVar6), uVar7 < sVar4));
              uVar7 = uVar7 + 1) {
            pcVar8 = pcVar8 + 1;
            cVar1 = *pcVar8;
          }
          ParseQualifiedString(pcVar6,&local_28,&local_154,0x7b,0x7d);
          initDeltaSwingIndexTables
                    (param_1,&local_172,&local_16d,&local_168,&local_163,&local_15e,&local_154);
        }
      }
      pcVar6 = strsep(local_24,"\r\n");
    } while (pcVar6 != (char *)0x0);
    return 1;
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"PHY_ConfigRFWithTxPwrTrackParaFile");
LAB_000a3910:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "PHY_ConfigRFWithTxPwrTrackParaFile",param_2);
  }
  return 0;
}
