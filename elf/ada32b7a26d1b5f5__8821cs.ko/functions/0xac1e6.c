// 功能：实现 hal_btcoex_ParseAntIsolationConfigFile：解析输入并执行相应处理流程；调用 strsep、IsCommentString、strstr、strlen、strchr，使用字符串 "ANT_NUMBER"，根据条件分支处理，包含循环遍历。
// 名称：hal_btcoex_ParseAntIsolationConfigFile
// 地址：0xac1e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_btcoex_ParseAntIsolationConfigFile(undefined4 param_1,char *param_2)

{
  char *__haystack;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  char **ppcVar6;
  char *local_60;
  char *local_5c [5];
  undefined4 local_48;
  undefined4 local_44;
  char local_3d;
  byte local_3c;
  char local_3b;
  undefined1 auStack_3a [10];
  char *local_30;
  uint local_2c [2];

  local_2c[0] = 0;
  local_3b = '\x03';
  local_3c = 0x32;
  local_3d = '\x01';
  local_60 = "ANT_NUMBER";
  local_5c[0] = &local_3b;
  local_5c[1] = "ANT_DISTANCE";
  local_5c[2] = (char *)&local_3c;
  local_5c[3] = "RFE_TYPE";
  local_5c[4] = &local_3d;
  local_48 = 0;
  local_44 = 0;
  local_30 = param_2;
  __haystack = strsep(&local_30,"\r\n");
  if (__haystack != (char *)0x0) {
    do {
      iVar3 = IsCommentString(__haystack);
      if (iVar3 == 0) {
        ppcVar6 = &local_60;
        pcVar5 = "ANT_NUMBER";
        do {
          pcVar5 = strstr(__haystack,pcVar5);
          if (pcVar5 != (char *)0x0) {
            local_2c[0] = 0;
            while (sVar2 = strlen(__haystack), local_2c[0] < sVar2) {
              if (__haystack[local_2c[0]] == '\"') {
                pcVar5 = strchr(__haystack,0x22);
                pcVar1 = strrchr(__haystack,0x22);
                if (pcVar5 == pcVar1) {
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: Fail to parse parameters , format error!\n",&_LC0,&_LC0);
                  }
                }
                else {
                  _rtw_memset(auStack_3a,0,10);
                  iVar3 = ParseQualifiedString(__haystack,local_2c,auStack_3a,0x22,0x22);
                  if (iVar3 == 0) {
                    if (rtw_drv_log_level < 4) {
                      return 0;
                    }
                    printk("%s%sRTW: Fail to parse parameters\n",&_LC0,&_LC0);
                    return 0;
                  }
                  iVar3 = GetU1ByteIntegerFromStringInDecimal(auStack_3a,ppcVar6[1]);
                  if ((iVar3 == 0) && (3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: Fail to GetU1ByteIntegerFromStringInDecimal\n",&_LC0,&_LC0);
                  }
                }
                break;
              }
              local_2c[0] = local_2c[0] + 1;
            }
          }
          ppcVar6 = ppcVar6 + 2;
          pcVar5 = *ppcVar6;
        } while (pcVar5 != (char *)0x0);
      }
      __haystack = strsep(&local_30,"\r\n");
    } while (__haystack != (char *)0x0);
  }
  cVar4 = local_3b;
  if (local_3b == '\x03') {
    if (local_3c < 0x32) {
      if ((byte)(local_3c - 0xf) < 0x23) {
        cVar4 = '\x02';
      }
      else {
        cVar4 = local_3c < 0xf;
      }
    }
  }
  else if (local_3b == '\x02') {
    if ((local_3c < 0x32) || (local_3d != '\x01')) {
      if ((byte)(local_3c - 0xf) < 0x23) {
        if (local_3d != '\x01') {
          cVar4 = '\0';
        }
      }
      else if (local_3c < 0xf) {
        cVar4 = local_3d == '\x01';
      }
      else {
        cVar4 = '\0';
      }
    }
  }
  else {
    cVar4 = '\0';
  }
  hal_btcoex_SetAntIsolationType(param_1,cVar4);
  if (((3 < rtw_drv_log_level) &&
      (printk("%s%sRTW: %s : ant_num = %d\n",&_LC0,&_LC0,"hal_btcoex_ParseAntIsolationConfigFile",
              local_3b), 3 < rtw_drv_log_level)) &&
     (printk("%s%sRTW: %s : ant_distance = %d\n",&_LC0,&_LC0,
             "hal_btcoex_ParseAntIsolationConfigFile",local_3c), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s : rfe_type = %d\n",&_LC0,&_LC0,"hal_btcoex_ParseAntIsolationConfigFile",
           local_3d);
  }
  return 1;
}
