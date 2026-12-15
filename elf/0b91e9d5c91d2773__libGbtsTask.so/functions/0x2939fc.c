// 功能：写入 linkkey。
// 名称：write_linkkey
// 地址：0x2939fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_linkkey(undefined4 param_1,int param_2)

{
  int iVar1;
  void *__s;
  char *__src;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t __n;
  byte *pbVar5;
  char *pcVar6;
  char *__s_00;
  char *__s_01;
  char *__s_02;
  int local_74;
  char local_60 [16];
  char local_50 [36];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"write_linkkey");
  }
  iVar1 = 0;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = 0;
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = 0;
  __s = (void *)CsrPmemAlloc(0x94);
  __src = memset(__s,0,0x94);
  if (__src == (char *)0x0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"print_hex malloc err");
      local_74 = 0;
      goto LAB_00293aa6;
    }
  }
  else {
    pbVar5 = (byte *)(param_2 + 9);
    do {
      pbVar5 = pbVar5 + 1;
      iVar2 = sprintf(__src + iVar1,"%02X",(uint)*pbVar5);
      iVar1 = iVar1 + iVar2;
    } while (pbVar5 != (byte *)(param_2 + 0x19));
    local_74 = addr_to_str(local_60,param_1);
    if (local_74 != 0) {
      iVar1 = memcmp(local_60,"FFFFFFFFFFFF",0xc);
      if (iVar1 == 0) {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"write_linkkey bdaddr_is_FFFFFFFFFFFF");
        }
        local_74 = 0;
        CsrPmemFree(__src);
      }
      else {
        iVar1 = 0;
        pcVar3 = stpcpy(local_50,__src);
        pcVar6 = &DAT_0048341c;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
        do {
          if (*pcVar6 == '\0') goto LAB_00293afe;
          iVar2 = strcmp(pcVar6,local_60);
          if (iVar2 == 0) {
            iVar2 = strcmp(&DAT_0048344f + iVar1 * 0x66,local_50);
            if (iVar2 == 0) {
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
            }
            else {
              sVar4 = (int)pcVar3 - (int)local_50;
              if (0x31 < (int)sVar4) {
                sVar4 = 0x32;
              }
              memcpy(&DAT_0048344f + iVar1 * 0x66,local_50,sVar4);
              (&DAT_0048344f)[sVar4 + iVar1 * 0x66] = 0;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
              FUN_0029316c();
            }
            goto LAB_00293aa6;
          }
          iVar1 = iVar1 + 1;
          pcVar6 = pcVar6 + 0x66;
        } while (iVar1 != 100);
        pcVar6 = &DAT_0048344f;
        __s_02 = &DAT_0048341c;
        do {
          __s_01 = __s_02 + 0x66;
          sVar4 = strlen(__s_02);
          __s_00 = pcVar6 + 0x66;
          memset(__s_02,0,sVar4);
          sVar4 = strlen(pcVar6);
          memset(pcVar6,0,sVar4);
          sVar4 = strlen(__s_01);
          memcpy(__s_02,__s_01,sVar4);
          sVar4 = strlen(__s_00);
          memcpy(pcVar6,__s_00,sVar4);
          pcVar6 = __s_00;
          __s_02 = __s_01;
        } while (__s_01 != (char *)0x485b8e);
        pcVar6 = (char *)0x485bf4;
        sVar4 = strlen((char *)0x485b8e);
        memset((void *)0x485b8e,0,sVar4);
        sVar4 = strlen(&DAT_00485bc1);
        memset(&DAT_00485bc1,0,sVar4);
LAB_00293afe:
        sVar4 = strlen(local_60);
        if (0x31 < (int)sVar4) {
          sVar4 = 0x32;
        }
        memcpy(pcVar6,local_60,sVar4);
        iVar1 = iVar1 * 0x66;
        __n = (int)pcVar3 - (int)local_50;
        if (0x31 < (int)__n) {
          __n = 0x32;
        }
        (&DAT_00483404)[sVar4 + iVar1 + 0x18] = 0;
        memcpy(&DAT_0048344f + iVar1,local_50,__n);
        (&DAT_00483404)[__n + iVar1 + 0x4b] = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
        FUN_0029316c();
        CsrPmemFree(__src);
      }
      goto LAB_00293aa6;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s addr err","write_linkkey");
      goto LAB_00293aa6;
    }
  }
  local_74 = 0;
LAB_00293aa6:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_74);
  }
  return;
}
