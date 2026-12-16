// 功能：实现 BTPhoneMgr_getIncomingCallPhone：查询、读取或获取所需数据；调用 addr_equal、pthread_mutex_lock、BTAddr_t_to_str、is_log_enable、get_log_level，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTPhoneMgr_getIncomingCallPhone
// 地址：0x18dd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_getIncomingCallPhone(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 *puVar4;
  int iVar5;
  char acStack_3c [16];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        pBVar3 = (BTAddr_ *)puVar4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar3[0xe2] != (BTAddr_)0x0) && (*(int *)(pBVar3 + 0x48) - 4U < 2)) {
            *(undefined4 *)param_1 = *(undefined4 *)puVar4;
            *(undefined2 *)(param_1 + 4) = *(undefined2 *)(puVar4 + 4);
            BTAddr_t_to_str(param_1,acStack_3c);
            iVar2 = is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getIncomingCallPhone",
                                  acStack_3c);
            }
          }
          pBVar3 = pBVar3 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        } while (pBVar3 != (BTAddr_ *)(puVar4 + 0x280));
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    param_1 = (BTAddr_ *)0x0;
    if (bVar1) goto LAB_00018e72;
  }
  iVar5 = is_log_enable(param_1);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    param_1 = (BTAddr_ *)0x1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getIncomingCallPhone");
    param_1 = (BTAddr_ *)0x1;
  }
LAB_00018e72:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
