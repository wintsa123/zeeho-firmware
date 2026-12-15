// 功能：实现 BTPhoneMgr_BTPhone_getOutgoingCall：查询、读取或获取所需数据；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、addr_equal，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_getOutgoingCall
// 地址：0x19a9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_getOutgoingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BTAddr_ *pBVar4;
  undefined1 *puVar5;
  int iVar6;
  char local_4c [16];
  char local_3c [16];
  int local_2c;

  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_4c[0xc] = '\0';
  local_4c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_4c);
  iVar2 = is_log_enable();
  iVar6 = 0;
  if ((iVar2 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    iVar6 = __android_log_print(4,"goc-ipc","%s addr:%s,bt_paired_devices_num:%d",
                                "BTPhoneMgr_BTPhone_getOutgoingCall",local_4c,bt_paired_devices_num)
    ;
  }
  if (-1 < bt_paired_devices_num) {
    iVar6 = 0;
    bVar1 = false;
    puVar5 = paired_devices;
    do {
      local_3c[0] = '\0';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '\0';
      local_3c[5] = '\0';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_3c[8] = '\0';
      local_3c[9] = '\0';
      local_3c[10] = '\0';
      local_3c[0xb] = '\0';
      local_3c[0xc] = '\0';
      local_3c[0xd] = '\0';
      BTAddr_t_to_str((BTAddr_ *)puVar5,local_3c);
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","[j=%d] addr:%s",iVar6,local_3c);
      }
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        if (param_2 == (void *)0x0) {
          iVar2 = is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,"goc-ipc","%s pstBtCall is null",
                                "BTPhoneMgr_BTPhone_getOutgoingCall");
          }
        }
        else {
          pBVar4 = (BTAddr_ *)(puVar5 + 0x60);
          iVar2 = 0;
          do {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
            if ((pBVar4[0x82] == (BTAddr_)0x0) || (1 < *(int *)(pBVar4 + -0x18) - 2U)) {
              iVar3 = is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
                __android_log_print(6,"goc-ipc","i=%d last_call_list_exsit:%d,callState:%d",iVar2,
                                    pBVar4[0x82],*(undefined4 *)(pBVar4 + -0x18));
              }
            }
            else {
              memcpy(param_2,pBVar4 + -0x18,0x98);
              iVar3 = is_log_enable();
              if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
                bVar1 = true;
              }
              else {
                __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getOutgoingCall number:%s",
                                    pBVar4);
                bVar1 = true;
              }
            }
            iVar2 = iVar2 + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
            pBVar4 = pBVar4 + 0xa0;
          } while (iVar2 != 4);
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    iVar6 = 0;
    if (bVar1) goto LAB_00019bb4;
  }
  iVar6 = is_log_enable(iVar6);
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getOutgoingCall");
  }
  iVar6 = 1;
LAB_00019bb4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
