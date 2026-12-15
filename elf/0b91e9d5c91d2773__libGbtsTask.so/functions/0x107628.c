// 功能：更新 ip_thread。
// 名称：update_ip_thread
// 地址：0x107628
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void update_ip_thread(void)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  __pid_t _Var4;
  long lVar5;
  int *piVar6;
  char local_60 [20];
  in_addr local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [20];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar5 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d\n","update_ip_thread",lVar5);
  }
  prctl(0xf,"update_ip_thread");
  sleep(10);
  if (DAT_0047b08c != '\0') {
    do {
      sleep(1);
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
      local_60[0xc] = '\0';
      local_60[0xd] = '\0';
      local_60[0xe] = '\0';
      local_60[0xf] = '\0';
      local_60[0x10] = '\0';
      local_60[0x11] = '\0';
      local_4c.s_addr = 0;
      local_48 = 0;
      local_44 = 0;
      iVar1 = socket(2,2,0);
      local_60[0x10] = '\x02';
      local_60[0x11] = '\0';
      strncpy(local_60,tun_name,0xf);
      ioctl(iVar1,0x8915,local_60);
      close(iVar1);
      pcVar2 = inet_ntoa(local_4c);
      iVar1 = strcmp(pcVar2,s_192_168_44_2_0046d4d0);
      if (iVar1 == 0) {
        iVar1 = get_tun_data_ok();
        if (iVar1 == 0) {
          FUN_00107480();
        }
      }
      else {
        strcpy(s_192_168_44_2_0046d4d0,pcVar2);
        iVar1 = strcmp("0.0.0.0",s_192_168_44_2_0046d4d0);
        if (iVar1 == 0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"local_ip is empty");
          }
          g_tun_data = 0;
          pan_disconnect(0);
          break;
        }
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        local_40[4] = '\0';
        local_40[5] = '\0';
        local_40[6] = '\0';
        local_40[7] = '\0';
        local_40[8] = '\0';
        local_40[9] = '\0';
        local_40[10] = '\0';
        local_40[0xb] = '\0';
        local_40[0xc] = '\0';
        local_40[0xd] = '\0';
        local_40[0xe] = '\0';
        local_40[0xf] = '\0';
        local_40[0x10] = '\0';
        local_40[0x11] = '\0';
        local_40[0x12] = '\0';
        local_40[0x13] = '\0';
        pcVar2 = strrchr(s_192_168_44_2_0046d4d0,0x2e);
        if (pcVar2 == (char *)0x0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,&DAT_002fd634,
                                "last . find return null,what happened to inet_ntoa??\n");
          }
        }
        else {
          memcpy(local_40,s_192_168_44_2_0046d4d0,(size_t)(pcVar2 + -0x46d4cf));
          sVar3 = strlen(local_40);
          pcVar2 = local_40 + sVar3;
          pcVar2[0] = '1';
          pcVar2[1] = '\0';
          _Var4 = fork();
          if (_Var4 == 0) {
            piVar6 = __errno_location();
            *piVar6 = 0;
            execlp("ndc","ndc","resolver","setnetdns",tun_name,local_40,"114.114.114.114",0);
            if (((*piVar6 != 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
               (iVar1 = get_log_level(), 1 < iVar1)) {
              pcVar2 = strerror(*piVar6);
              __android_log_print(4,&DAT_002fd634,"ndc resolver setnetdns %s gateway:%s error %s",
                                  tun_name,local_40,pcVar2);
            }
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"---->ip address:%s<-----\n",s_192_168_44_2_0046d4d0
                               );
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"---->gateway:%s<-----\n",local_40);
          }
        }
      }
    } while (DAT_0047b08c != '\0');
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar5 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d over\n","update_ip_thread",lVar5);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
