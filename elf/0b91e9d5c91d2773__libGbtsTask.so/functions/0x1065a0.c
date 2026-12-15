// 功能：处理 tun_data 事件。
// 名称：on_tun_data
// 地址：0x1065a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void on_tun_data(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  void *__dest;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  if (panAppInstData != 0) {
    if (*(char *)(panAppInstData + 0x22) == '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar3 == __stack_chk_guard) {
          __android_log_print(4,&DAT_002fd634,"%s not connected","on_tun_data");
          return;
        }
        goto LAB_00106716;
      }
    }
    else {
      if (0xd < param_2) {
        iVar4 = get_time_s();
        if (DAT_0047a87c == 0) {
          DAT_0047a880 = DAT_0047a880 + param_2;
          DAT_0047a87c = iVar4;
        }
        else {
          DAT_0047a880 = DAT_0047a880 + param_2;
          if (0 < iVar4 - DAT_0047a87c) {
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
              iVar5 = param_2;
              uVar7 = __aeabi_idiv(DAT_0047a880,iVar4 - DAT_0047a87c);
              __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","pan_send",uVar7,iVar5);
            }
            DAT_0047a880 = 0;
            DAT_0047a87c = iVar4;
          }
        }
        puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
        __dest = (void *)CsrPmemAlloc(param_2);
        *puVar6 = 3;
        puVar6[1] = 1;
        memcpy(__dest,(void *)((int)param_1 + 0xe),param_2 - 0xeU);
        puVar6[9] = (short)(param_2 - 0xeU);
        iVar4 = __stack_chk_guard;
        *(undefined4 *)(puVar6 + 3) = *param_1;
        puVar6[5] = *(undefined2 *)(param_1 + 1);
        *(undefined4 *)(puVar6 + 6) = *(undefined4 *)((int)param_1 + 6);
        puVar6[8] = *(undefined2 *)((int)param_1 + 10);
        uVar1 = *(undefined1 *)(param_1 + 3);
        uVar2 = *(undefined1 *)((int)param_1 + 0xd);
        *(void **)(puVar6 + 10) = __dest;
        puVar6[2] = CONCAT11(uVar1,uVar2);
        if (iVar3 == iVar4) {
          CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar6);
          return;
        }
        goto LAB_00106716;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s less length:%d","on_tun_data",param_2);
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00106716:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
