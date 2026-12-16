// 功能：处理 AvConnectCfm。
// 名称：handleAvConnectCfm
// 地址：0x1160e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvConnectCfm(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  iVar4 = __stack_chk_guard;
  if (*(int *)(param_2 + 0xc) == 0x148000) {
    puVar8 = (undefined4 *)(param_2 + 4);
    iVar2 = param_1 + 0x110;
    uVar6 = 0;
    do {
      iVar3 = CsrBtBdAddrEq(puVar8,iVar2);
      if (iVar3 != 0) {
        *(char *)(param_1 + 0x10) = (char)uVar6;
        iVar2 = uVar6 * 0x30 + param_1;
        if (*(char *)(iVar2 + 0x25) != '\0') {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,0x303524,"handleAvConnectCfm",
                                *(undefined1 *)(iVar2 + 0x25));
          }
          uVar6 = (uint)*(byte *)(param_1 + 0x10);
        }
        iVar2 = uVar6 * 0x30 + param_1;
        puVar7 = (undefined4 *)(param_1 + (uVar6 + 0x22) * 8);
        *(undefined1 *)(iVar2 + 0x26) = 0;
        *(undefined1 *)(iVar2 + 0x28) = 1;
        *(undefined1 *)(iVar2 + 0x25) = 1;
        *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(param_2 + 2);
        *(undefined4 *)((uVar6 + 1) * 0x30 + param_1 + 8) = *(undefined4 *)(param_2 + 0x10);
        uVar5 = *(undefined4 *)(param_2 + 8);
        *puVar7 = *puVar8;
        puVar7[1] = uVar5;
        iVar2 = av_has_other_connection(puVar8);
        if (iVar2 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"AV connection established\n");
          }
          puVar8 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
          CsrBtCmRoleDiscoveryReqSend(*(undefined2 *)(param_1 + 0x14),*puVar8,puVar8[1]);
          iVar2 = filtersRun(param_1,0);
          if (((iVar2 == 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"Error initialising filters!\n");
          }
        }
        else {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"has other av connection");
          }
        }
        goto LAB_0011610a;
      }
      uVar6 = uVar6 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar6 != 3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar4 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar4 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x303538,"handleAvConnectCfm");
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Establishment failed, remote device not responding...\n")
      ;
    }
LAB_0011610a:
    iVar2 = __stack_chk_guard;
    if (iVar4 == __stack_chk_guard) {
      puVar8 = (undefined4 *)(param_2 + 4);
      if ((DAT_0047d284 != '\0') && (iVar4 = CsrBtBdAddrEq(puVar8,&DAT_0047d288), iVar4 != 0)) {
        DAT_0047d284 = '\0';
      }
      if (DAT_0047d290 != 0) {
        CsrSchedTimerCancel(DAT_0047d290,0);
        DAT_0047d290 = 0;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        iVar4 = *(int *)(param_2 + 0xc);
      }
      else {
        if (puVar8 == (undefined4 *)0x0) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0x8c),"null",4);
          *(undefined1 *)(iVar4 + 0x90) = 0;
        }
        else {
          uVar1 = *(ushort *)(param_2 + 10);
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
        }
        uVar6 = (uint)*(ushort *)(param_2 + 0xc);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,0x2ffc8c,"handleA2dpConnectCfm",iVar4 + 0x8c,uVar6);
        iVar4 = *(int *)(param_2 + 0xc);
      }
      if (iVar4 == 0x148000) {
        avrcp_check_a2dp_cancel(puVar8);
        iVar4 = a2dp_get_stream_support();
        if (iVar4 != 0) {
          a2dp_start_stream(puVar8);
        }
        ap_send_a2dp_connected(puVar8,0);
        DAT_0047d2a4 = '\0';
      }
      else if ((iVar4 == 0x148009) && (DAT_0047d2a4 == '\0')) {
        DAT_0047d294 = *puVar8;
        DAT_0047d298 = *(undefined4 *)(param_2 + 8);
        CsrSchedTimerSet(&DAT_000f4240,&LAB_0011ddb8_1,0);
        DAT_0047d2a4 = DAT_0047d2a4 + '\x01';
      }
      else {
        iVar4 = a2dp_get_connection(puVar8);
        if (iVar4 == 0xff) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"a2dp connect failed");
          }
          ap_send_a2dp_disconnected(puVar8);
        }
        else {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "a2dp connect failed,while another connection exits, duplicate connect ignore"
                               );
          }
        }
        DAT_0047d2a4 = '\0';
      }
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
