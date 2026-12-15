// 功能：清除 uuid_to_uuidlist_by_addr。
// 名称：clear_uuid_to_uuidlist_by_addr
// 地址：0x16c10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* clear_uuid_to_uuidlist_by_addr(BTAddr_*) */

void clear_uuid_to_uuidlist_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < dev_uuid_cnt) {
    iVar4 = 0;
    puVar7 = dev_uuid_info;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar7);
      if (iVar2 != 0) {
        iVar3 = is_log_enable();
        if (iVar3 == 0) {
          iVar5 = iVar4 << 3;
          iVar6 = iVar4 << 8;
        }
        else {
          iVar3 = get_log_level();
          iVar5 = iVar4 * 8;
          iVar6 = iVar4 * 0x100;
          if (1 < iVar3) {
            __android_log_print(4,"goc-ipc","the same addr in dev list i:%d,len:%d,cnt:%d",iVar4,
                                dev_uuid_info[iVar4 * 0xf7 + 6],dev_uuid_cnt);
          }
        }
        iVar4 = (iVar6 - iVar5) - iVar4;
        memset(dev_uuid_info + iVar4 + 7,0,0xf0);
        dev_uuid_info[iVar4 + 6] = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        goto LAB_00016ca0;
      }
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 0xf7;
    } while (iVar4 < dev_uuid_cnt);
  }
  iVar2 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
LAB_00016ca0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
