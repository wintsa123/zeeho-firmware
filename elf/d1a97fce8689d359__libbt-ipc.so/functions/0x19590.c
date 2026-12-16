// 功能：实现 BTPhoneMgr_BTPhone_getProgressingCall：查询、读取或获取所需数据；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、printf_call_list，使用字符串 "goc-ipc"，并访问全局量 LAB_000195fe，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_getProgressingCall
// 地址：0x19590
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_getProgressingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  BTAddr_ *pBVar6;
  undefined1 *puVar7;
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
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_BTPhone_getProgressingCall",local_3c);
  }
  puVar7 = paired_devices;
  uVar3 = printf_call_list("paired_devices",(Goc_Device_Info *)paired_devices);
  if (-1 < bt_paired_devices_num) {
    bVar1 = false;
    iVar2 = 0;
LAB_000195fe:
    do {
      iVar4 = addr_equal(param_1,(BTAddr_ *)puVar7);
      if (iVar4 == 0) {
        iVar4 = is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          puVar7 = puVar7 + 0x2c8;
          iVar4 = iVar2 + 1;
          __android_log_print(6,"goc-ipc","%s %d not this addr",
                              "BTPhoneMgr_BTPhone_getProgressingCall",iVar2);
          iVar2 = iVar4;
          if (bt_paired_devices_num < iVar4) break;
          goto LAB_000195fe;
        }
      }
      else if (param_2 != (void *)0x0) {
        pBVar6 = (BTAddr_ *)(puVar7 + 0x60);
        iVar4 = 4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar6[0x82] != (BTAddr_)0x0) && (*(int *)(pBVar6 + -0x18) == 0)) {
            memcpy(param_2,pBVar6 + -0x18,0x98);
            iVar5 = is_log_enable();
            if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
              bVar1 = true;
            }
            else {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getProgressingCall number:%s",
                                  pBVar6);
              bVar1 = true;
            }
          }
          pBVar6 = pBVar6 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 0x2c8;
    } while (iVar2 <= bt_paired_devices_num);
    uVar3 = 0;
    if (bVar1) goto LAB_00019656;
  }
  iVar2 = is_log_enable(uVar3);
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    uVar3 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getProgressingCall");
    uVar3 = 1;
  }
LAB_00019656:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
