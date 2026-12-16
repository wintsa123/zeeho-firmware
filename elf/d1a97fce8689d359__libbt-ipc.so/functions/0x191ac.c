// 功能：实现 BTPhoneMgr_getIncomingCallNum：查询、读取或获取所需数据；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、addr_equal，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTPhoneMgr_getIncomingCallNum
// 地址：0x191ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_getIncomingCallNum(BTAddr_ *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  BTAddr_ *__src;
  undefined1 *puVar4;
  int iVar5;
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
  iVar5 = 0;
  if ((iVar2 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    iVar5 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getIncomingCallNum",local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        __src = (BTAddr_ *)(puVar4 + 0x60);
        iVar2 = 4;
        __n = param_3;
        if (0x7f < (int)param_3) {
          __n = 0x80;
        }
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((__src[0x82] != (BTAddr_)0x0) && (*(int *)(__src + -0x18) - 4U < 2)) {
            memcpy(param_2,__src,__n);
            iVar3 = is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_getIncomingCallNum number:%s",__src);
            }
          }
          __src = __src + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    iVar5 = 0;
    if (bVar1) goto LAB_0001926a;
  }
  iVar5 = is_log_enable(iVar5);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    iVar5 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getIncomingCallNum");
    iVar5 = 1;
  }
LAB_0001926a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
