// 功能：实现 is_disconnected_by_addr_and_profile：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、is_log_enable、get_log_level、__android_log_print、addr_equal，使用字符串 "goc-ipc"，并访问全局量 DAT_0003e488，根据条件分支处理。
// 名称：is_disconnected_by_addr_and_profile
// 地址：0x175c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* is_disconnected_by_addr_and_profile(BTAddr_*, unsigned int) */

void is_disconnected_by_addr_and_profile(BTAddr_ *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  BTAddr_ *pBVar6;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar5 = DAT_00041c50;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black list head:%x,max_count:%d,profile_id:0x%x",DAT_0003e4a0,
                        iVar5,param_2);
  }
  if ((DAT_00041c48 == '\0') || ((param_2 & DAT_00041c4c) == 0)) {
    if (0 < iVar5) {
      iVar2 = 0;
      pBVar6 = (BTAddr_ *)&DAT_0003e4a8;
      do {
        iVar3 = addr_equal(param_1,pBVar6);
        if ((iVar3 != 0) && ((param_2 & *(uint *)(pBVar6 + 0x30)) == 0)) {
          iVar5 = is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,"goc-ipc","disconnect by black list");
          }
          goto LAB_0001767e;
        }
        iVar2 = iVar2 + 1;
        pBVar6 = pBVar6 + 0x2c8;
      } while (iVar2 != iVar5);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar4 = 0;
  }
  else {
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","disconnect by rule3");
    }
LAB_0001767e:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
