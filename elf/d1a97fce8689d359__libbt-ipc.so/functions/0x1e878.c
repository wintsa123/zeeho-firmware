// 功能：实现 BTSrv_disconnect：清理、释放相关资源或注销对象；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，按多分支选择处理路径。
// 名称：BTSrv_disconnect
// 地址：0x1e878
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_disconnect(BTAddr_ *param_1,undefined4 param_2)

{
  BTAddr_ BVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 auStack_6c [36];
  int local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  local_3c = 0;
  local_38 = 0;
  local_2c = __stack_chk_guard;
  local_34 = 0;
  local_30 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_3c);
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    BVar1 = *param_1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s addr:%s profile:%d,bt_paired_devices_num:%d",
                        "BTSrv_disconnect",&local_3c,param_2,bt_paired_devices_num);
    BVar1 = *param_1;
  }
  if (((((BVar1 == (BTAddr_)0xff) && (param_1[1] == (BTAddr_)0xff)) && (param_1[2] == (BTAddr_)0xff)
       ) && ((param_1[3] == (BTAddr_)0xff && (param_1[4] == (BTAddr_)0xff)))) &&
     (param_1[5] == (BTAddr_)0xff)) {
    memset(&local_3c,0,0xe);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    if (0 < bt_paired_devices_num) {
      iVar2 = 1;
LAB_0001e992:
      BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
      switch(param_2) {
      case 0:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1f < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"SE",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 1:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1a < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"PD",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 2:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1e < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"DA",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 3:
      case 5:
        if (*(int *)(paired_devices + iVar2 * 0x2c8 + 0x30) << 0x18 < 0) {
          cmd_write((BTAddr_ *)0x0,"SH",(char *)&local_3c);
        }
      default:
        goto switchD_0001e9a8_caseD_4;
      case 6:
        cmd_write((BTAddr_ *)0x0,"CD",(char *)&local_3c);
switchD_0001e9a8_caseD_4:
        iVar2 = iVar2 + 1;
        if (bt_paired_devices_num < iVar2) break;
        goto LAB_0001e992;
      }
    }
LAB_0001e8de:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    switch(param_2) {
    case 0:
      cmd_write((BTAddr_ *)0x0,"SE",(char *)&local_3c);
      break;
    case 1:
      cmd_write((BTAddr_ *)0x0,"PD",(char *)&local_3c);
      break;
    case 2:
      cmd_write((BTAddr_ *)0x0,"DA",(char *)&local_3c);
      break;
    case 3:
    case 5:
      cmd_write((BTAddr_ *)0x0,"SH",(char *)&local_3c);
      break;
    case 4:
      iVar2 = BTSrv_getRemoteDevice(param_1,auStack_6c);
      if ((iVar2 == 0) && (local_48 == 0x54c)) {
        cmd_write((BTAddr_ *)0x0,"BD",(char *)&local_3c);
      }
      else {
        cmd_write((BTAddr_ *)0x0,"HA",(char *)&local_3c);
      }
      break;
    case 6:
      cmd_write((BTAddr_ *)0x0,"CD",(char *)&local_3c);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
