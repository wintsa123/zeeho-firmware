// 功能：实现 BTSrv_getConnectionState：查询、读取或获取所需数据；调用 BTAddr_t_to_str、pthread_mutex_lock、memcmp、is_log_enable、get_log_level，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，按多分支选择处理路径。
// 名称：BTSrv_getConnectionState
// 地址：0x1ac64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void BTSrv_getConnectionState(BTAddr_ *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *__s2;
  int iVar4;
  char acStack_3c [16];
  int local_2c;

  iVar4 = 0;
  local_2c = __stack_chk_guard;
  BTAddr_t_to_str(param_1,acStack_3c);
  *param_3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = bt_paired_devices_num;
  __s2 = paired_devices;
  do {
    __s2 = __s2 + 0x2c8;
    if ((iVar1 < 1) || (iVar1 < iVar4)) goto switchD_0001acfc_default;
    iVar4 = iVar4 + 1;
    iVar2 = memcmp(param_1,__s2,6);
  } while (iVar2 != 0);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","find addr");
  }
  switch(param_2) {
  case 0:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1f;
    break;
  case 1:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1a;
    break;
  case 2:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1e;
    break;
  case 3:
  case 5:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x18;
    break;
  case 4:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x17;
    break;
  default:
    goto switchD_0001acfc_default;
  }
  if (iVar1 < 0) {
    *param_3 = 2;
  }
  else {
    *param_3 = 0;
  }
switchD_0001acfc_default:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    if (*param_3 == 2) {
      pcVar3 = "CONNECTED";
    }
    else {
      pcVar3 = "DISCONNECTED";
    }
    __android_log_print(4,"goc-ipc","%s %s eProfile %d is %s","BTSrv_getConnectionState",acStack_3c,
                        param_2,pcVar3);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
