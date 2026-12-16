// 功能：读取 uuid_from_uuidlist。
// 名称：read_uuid_from_uuidlist
// 地址：0x16d14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* read_uuid_from_uuidlist(BTAddr_*, BTSrvEirUuid_*) */

void read_uuid_from_uuidlist(BTAddr_ *param_1,BTSrvEirUuid_ *param_2)

{
  int iVar1;
  undefined1 *__s2;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  undefined1 *local_38;
  int *local_34;
  int local_2c;

  local_34 = &__stack_chk_guard;
  local_2c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < dev_uuid_cnt) {
    iVar3 = 0;
    __s2 = dev_uuid_info;
    local_38 = dev_uuid_info;
    do {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = memcmp(param_1,__s2,6);
      }
      else {
        local_108 = (uint)(byte)__s2[6];
        local_10c = (uint)(byte)__s2[5];
        local_110 = (uint)(byte)__s2[4];
        local_114 = (uint)(byte)__s2[3];
        local_118 = (uint)(byte)__s2[2];
        local_11c = (uint)(byte)__s2[1];
        local_120 = (uint)(byte)*__s2;
        __android_log_print(4,"goc-ipc","index:%d,pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X,len:%d",
                            iVar3);
        iVar1 = memcmp(param_1,__s2,6);
      }
      if (iVar1 == 0) {
        memcpy(param_2,local_38 + iVar3 * 0xf7 + 6,0xf1);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        uVar6 = *(undefined4 *)param_2;
        uVar5 = *(undefined4 *)(param_2 + 4);
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar2 = *(undefined4 *)(param_2 + 0xc);
        memcpy(&local_120,param_2 + 0x10,0xe1);
        print_uuid(uVar6,uVar5,uVar4,uVar2);
        if (local_2c == *local_34) {
          return;
        }
        goto LAB_00016e4a;
      }
      iVar3 = iVar3 + 1;
      __s2 = __s2 + 0xf7;
    } while (iVar3 < dev_uuid_cnt);
  }
  *param_2 = 0;
  if (local_2c == *local_34) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
    return;
  }
LAB_00016e4a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
