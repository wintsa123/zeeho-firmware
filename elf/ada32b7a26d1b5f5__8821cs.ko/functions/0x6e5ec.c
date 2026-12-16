// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、printk、macstr2num、rtw_end_of_queue_search、__local_bh_enable_ip，使用字符串 "%s%sRTW: [%s] data = %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e5ec
// 地址：0x6e5ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e5ec(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStackY_178 [128];
  char local_dc [4];
  undefined4 uStack_d8;
  char acStack_d4 [4];
  undefined2 uStack_d0;
  undefined1 local_ce;
  uint local_9c;
  byte local_98;
  byte local_97;
  undefined4 local_38;
  int local_34;
  undefined2 local_2e;
  undefined4 local_2c;

  iVar5 = *(int *)(param_1 + 0x480);
  local_2e = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_9c = 0;
  memset(&local_98,0,0x60);
  local_dc[0] = '\0';
  local_dc[1] = '\0';
  local_dc[2] = '\0';
  local_dc[3] = '\0';
  memset(&uStack_d8,0,0x3c);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_get_go_device_address");
  }
  macstr2num(&local_2e,param_5);
  *(int *)(((uint)(auStackY_178 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStackY_178 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar6 = *(undefined4 **)(iVar5 + 0x60);
  bVar1 = false;
  do {
    iVar2 = rtw_end_of_queue_search(iVar5 + 0x60,puVar6);
    if (iVar2 == 1) {
      __local_bh_enable_ip(0x6e724,0x200);
      if (bVar1) {
        sprintf(local_dc,"\n\ndev_add=%.2X:%.2X:%.2X:%.2X:%.2X:%.2X",local_9c & 0xff,
                local_9c >> 8 & 0xff,local_9c >> 0x10 & 0xff,local_9c >> 0x18,(uint)local_98,
                (uint)local_97);
      }
      else {
        builtin_strncpy(local_dc,"\n\nde",4);
        uStack_d8._0_1_ = 'v';
        uStack_d8._1_1_ = '_';
        uStack_d8._2_1_ = 'a';
        uStack_d8._3_1_ = 'd';
        builtin_strncpy(acStack_d4,"d=NU",4);
        uStack_d0 = 0x4c4c;
        local_ce = 0;
      }
      sVar4 = strlen(local_dc);
      *(short *)(param_3 + 4) = (short)sVar4;
      _rtw_memcpy(param_4,local_dc,sVar4);
      return 0;
    }
    iVar2 = _rtw_memcmp((int)puVar6 + 0x6d,&local_2e,6);
    if (iVar2 != 0) {
      for (iVar2 = rtw_bss_ex_get_p2p_ie((int)puVar6 + 0x69,0,&local_34); iVar2 != 0;
          iVar2 = rtw_get_p2p_ie(local_34 + iVar2,
                                 (int)puVar6 +
                                 *(int *)((int)puVar6 + 0xf1) + (0xf5 - (local_34 + iVar2)),0,
                                 &local_34)) {
        _rtw_memset(&local_9c,0,100);
        local_38 = 100;
        iVar3 = rtw_get_p2p_attr_content(iVar2,local_34,3,&local_9c);
        if (iVar3 != 0) {
          bVar1 = true;
          break;
        }
        iVar3 = rtw_get_p2p_attr_content(iVar2,local_34,0xd,&local_9c);
        if (iVar3 != 0) {
          bVar1 = true;
          break;
        }
      }
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}
