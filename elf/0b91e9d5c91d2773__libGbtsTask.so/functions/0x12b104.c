// 功能：处理 HfCind。
// 名称：handleHfCind
// 地址：0x12b104
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfCind(int param_1,uint param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"indicatorSupported:%s",param_3);
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"indicatorValue:%s",param_4);
  }
  if (param_3 != (char *)0x0) {
    iVar1 = 7;
    do {
      while( true ) {
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        pcVar2 = strchr(param_3,0x22);
        if (pcVar2 == (char *)0x0) goto LAB_0012b246;
        pcVar2 = pcVar2 + 1;
        param_3 = strchr(pcVar2,0x22);
        if (param_3 == (char *)0x0) goto LAB_0012b246;
        memcpy(&local_38,pcVar2,(int)param_3 - (int)pcVar2);
        local_3c = 0;
        local_3a = 0;
        pcVar2 = strchr(param_4,0x2c);
        if (pcVar2 != (char *)0x0) break;
        local_3c = CONCAT11(local_3c._1_1_,*param_4);
        iVar3 = ap_is_log_enable();
        if (iVar3 == 0) goto LAB_0012b1ce;
LAB_0012b266:
        iVar3 = get_log_level();
        if (iVar3 < 2) goto LAB_0012b1ce;
        __android_log_print(4,&DAT_002fd634,"type_ind:%s,value_ind:%s",&local_38,&local_3c);
        iVar3 = strcmp((char *)&local_38,"call");
        if (iVar3 != 0) goto LAB_0012b1dc;
LAB_0012b28c:
        lVar5 = strtol((char *)&local_3c,(char **)0x0,10);
        iVar3 = param_1 + param_2 * 0x3b0;
        *(long *)(iVar3 + 0x10c) = lVar5;
        iVar3 = iVar3 + 0x108;
        if (lVar5 == 1) {
LAB_0012b2b4:
          hfp_send_clcc(10,param_2 & 0xff);
          uVar4 = CsrTimeGet(0);
          *(undefined4 *)(iVar3 + 8) = uVar4;
        }
joined_r0x0012b2d4:
        param_3 = param_3 + 1;
        iVar1 = iVar1 + -1;
        param_4 = pcVar2 + 1;
        if (iVar1 == 0) goto LAB_0012b246;
      }
      memcpy(&local_3c,param_4,(int)pcVar2 - (int)param_4);
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0012b266;
LAB_0012b1ce:
      iVar3 = strcmp((char *)&local_38,"call");
      if (iVar3 == 0) goto LAB_0012b28c;
LAB_0012b1dc:
      iVar3 = strcmp((char *)&local_38,"callsetup");
      if (iVar3 == 0) {
        lVar5 = strtol((char *)&local_3c,(char **)0x0,10);
        iVar3 = param_1 + param_2 * 0x3b0;
        *(long *)(iVar3 + 0x114) = lVar5;
        iVar3 = iVar3 + 0x110;
        if (lVar5 == 0) goto joined_r0x0012b2d4;
        goto LAB_0012b2b4;
      }
      iVar3 = strcmp((char *)&local_38,"callheld");
      if (iVar3 == 0) {
        lVar5 = strtol((char *)&local_3c,(char **)0x0,10);
        iVar3 = param_1 + param_2 * 0x3b0;
        *(long *)(iVar3 + 0x11c) = lVar5;
        iVar3 = iVar3 + 0x118;
        if (lVar5 != 0) goto LAB_0012b2b4;
        goto joined_r0x0012b2d4;
      }
      iVar3 = strcmp((char *)&local_38,"signal");
      if (iVar3 == 0) {
        uVar6 = strtol((char *)&local_3c,(char **)0x0,10);
        iVar3 = param_1 + param_2 * 0x3b0;
        *(char *)(iVar3 + 0x125) = (char)uVar6;
        iVar3 = iVar3 + 8;
        if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
          (*ap_send_single_signal_battery_roam_value)(iVar3,1,uVar6 & 0xff);
        }
LAB_0012b39e:
        ap_send_signal_battery_val(iVar3);
        goto joined_r0x0012b2d4;
      }
      iVar3 = strcmp((char *)&local_38,"battchg");
      if (iVar3 == 0) {
        uVar6 = strtol((char *)&local_3c,(char **)0x0,10);
        iVar3 = param_1 + param_2 * 0x3b0;
        *(char *)(iVar3 + 0x124) = (char)uVar6;
        iVar3 = iVar3 + 8;
        if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
          (*ap_send_single_signal_battery_roam_value)(iVar3,2,uVar6 & 0xff);
        }
        goto LAB_0012b39e;
      }
      iVar3 = strcmp((char *)&local_38,"service");
      if (iVar3 != 0) {
        iVar3 = strcmp((char *)&local_38,"roam");
        if (iVar3 == 0) {
          uVar6 = strtol((char *)&local_3c,(char **)0x0,10);
          iVar3 = param_1 + param_2 * 0x3b0;
          *(char *)(iVar3 + 0x126) = (char)uVar6;
          iVar3 = iVar3 + 8;
          if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
            (*ap_send_single_signal_battery_roam_value)(iVar3,3,uVar6 & 0xff);
          }
          goto LAB_0012b39e;
        }
        goto joined_r0x0012b2d4;
      }
      lVar5 = strtol((char *)&local_3c,(char **)0x0,10);
      if (ap_send_single_signal_battery_roam_value == (code *)0x0) goto joined_r0x0012b2d4;
      param_4 = pcVar2 + 1;
      (*ap_send_single_signal_battery_roam_value)(param_1 + param_2 * 0x3b0 + 8,4,lVar5);
      iVar1 = iVar1 + -1;
      param_3 = param_3 + 1;
    } while (iVar1 != 0);
  }
LAB_0012b246:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
