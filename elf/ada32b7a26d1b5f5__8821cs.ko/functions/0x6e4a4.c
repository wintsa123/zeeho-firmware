// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、macstr2num、rtw_end_of_queue_search、__local_bh_enable_ip，使用字符串 "%s%sRTW: [%s] data = %s "，并访问全局量 LAB_0006e5d0，根据条件分支处理。
// 名称：FUN_0006e4a4
// 地址：0x6e4a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e4a4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int *local_90 [2];
  undefined4 local_88;
  char local_84 [4];
  undefined4 uStack_80;
  undefined1 local_7c;
  int local_44;
  char local_3e [32];
  undefined2 local_1e;
  undefined4 local_1c;

  iVar5 = *(int *)(param_1 + 0x480);
  local_1e = 0;
  local_1c = 0;
  local_3e[0] = '\0';
  local_3e[1] = '\0';
  memset(local_3e + 2,0,0x1e);
  local_44 = 0;
  local_84[0] = '\0';
  local_84[1] = '\0';
  local_84[2] = '\0';
  local_84[3] = '\0';
  memset(&uStack_80,0,0x3c);
  if (3 < rtw_drv_log_level) {
    local_90[0] = param_5;
    printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_get_device_name");
  }
  macstr2num(&local_1e,param_5);
  *(int *)(((uint)local_90 & 0xffffe000) + 4) = *(int *)(((uint)local_90 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(iVar5 + 0x60);
  do {
    iVar2 = rtw_end_of_queue_search(iVar5 + 0x60,piVar4);
    if (iVar2 == 1) {
      __local_bh_enable_ip(0x6e5a0,0x200);
LAB_0006e5d0:
      builtin_strncpy(local_84,"\n\nN=",4);
      uStack_80 = 0x30303030;
      local_7c = 0;
LAB_0006e5ac:
      sVar3 = strlen(local_84);
      *(short *)(param_3 + 4) = (short)sVar3;
      _rtw_memcpy(param_4,local_84,sVar3);
      return 0;
    }
    iVar2 = _rtw_memcmp((int)piVar4 + 0x6d,&local_1e,6);
    if (iVar2 != 0) {
      local_88 = 0;
      local_90[0] = (int *)(uint)*(byte *)((int)piVar4 + 0x73);
      iVar5 = rtw_get_wps_ie_from_scan_queue
                        ((int)piVar4 + 0xf5,*(undefined4 *)((int)piVar4 + 0xf1),0,&local_88);
      if (iVar5 == 0) {
        bVar1 = false;
      }
      else {
        local_44 = 0x20;
        local_90[0] = &local_44;
        rtw_get_wps_attr_content(iVar5,local_88,0x1011,local_3e);
        bVar1 = false;
        if (local_44 != 0) {
          sprintf(local_84,"\n\nN=%s",local_3e);
          bVar1 = true;
        }
      }
      __local_bh_enable_ip(0x6e5a0,0x200);
      if (bVar1) goto LAB_0006e5ac;
      goto LAB_0006e5d0;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
