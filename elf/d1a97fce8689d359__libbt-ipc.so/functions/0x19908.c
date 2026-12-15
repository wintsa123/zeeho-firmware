// 功能：实现 BTPhoneMgr_BTPhone_getIncomingCall：查询、读取或获取所需数据；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、addr_equal，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_getIncomingCall
// 地址：0x19908
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_getIncomingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  BTAddr_ *pBVar5;
  undefined1 *puVar6;
  int iVar7;
  char local_3c [16];
  int local_2c;

  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar3 = is_log_enable();
  iVar7 = 0;
  if ((iVar3 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    iVar7 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_BTPhone_getIncomingCall",
                                local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar7 = 0;
    bVar1 = false;
    puVar6 = paired_devices;
    do {
      bVar2 = addr_equal(param_1,(BTAddr_ *)puVar6);
      if ((bVar2 & param_2 != (void *)0x0) != 0) {
        pBVar5 = (BTAddr_ *)(puVar6 + 0x60);
        iVar3 = 4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar5[0x82] != (BTAddr_)0x0) && (*(int *)(pBVar5 + -0x18) - 4U < 2)) {
            memcpy(param_2,pBVar5 + -0x18,0x98);
            iVar4 = is_log_enable();
            if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
              bVar1 = true;
            }
            else {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getIncomingCall number:%s",pBVar5)
              ;
              bVar1 = true;
            }
          }
          pBVar5 = pBVar5 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0x2c8;
    } while (iVar7 <= bt_paired_devices_num);
    iVar7 = 0;
    if (bVar1) goto LAB_000199cc;
  }
  iVar7 = is_log_enable(iVar7);
  if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
    iVar7 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getIncomingCall");
    iVar7 = 1;
  }
LAB_000199cc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}
