// 功能：处理 SppDataCfm。
// 名称：handleSppDataCfm
// 地址：0x144d60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppDataCfm(int param_1)

{
  time_t tVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  void *__s;
  char acStack_38 [20];
  int iStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 0x52) == '\x01') {
    uVar4 = spp_get_connection_by_instance();
    spp_fifo_state_lock("handleSppDataCfm",0x254,uVar4);
    if (*(char *)(param_1 + 0x19) == '\x04') {
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    __s = (void *)CsrPmemAlloc(*(undefined2 *)(param_1 + 0x16));
    memset(__s,0x31,(uint)*(ushort *)(param_1 + 0x16));
    CsrBtSppAppSendData(param_1,__s,*(undefined2 *)(param_1 + 0x16));
    CsrPmemFree(__s);
    uVar4 = spp_get_connection_by_instance(param_1);
    spp_fifo_state_unlock("handleSppDataCfm",0x25c,uVar4);
    if (local_1c == __stack_chk_guard) {
      uVar6 = (uint)*(ushort *)(param_1 + 0x16);
      iStack_24 = __stack_chk_guard;
      tVar1 = time((time_t *)0x0);
      if (DAT_0047f174 == 0) {
        DAT_0047f178 = uVar6 + DAT_0047f178;
        uVar4 = 0;
        DAT_0047f174 = tVar1;
      }
      else {
        DAT_0047f178 = uVar6 + DAT_0047f178;
        if (tVar1 - DAT_0047f174 < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = __aeabi_idiv(DAT_0047f178);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","SPPTest",uVar4,uVar6);
          }
          DAT_0047f178 = 0;
          DAT_0047f174 = tVar1;
          uVar5 = spp_get_connection_by_instance(param_1);
          acStack_38[0] = '\0';
          acStack_38[1] = '\0';
          acStack_38[2] = '\0';
          acStack_38[3] = '\0';
          acStack_38[4] = '\0';
          acStack_38[5] = '\0';
          acStack_38[6] = '\0';
          acStack_38[7] = '\0';
          acStack_38[8] = '\0';
          acStack_38[9] = '\0';
          acStack_38[10] = '\0';
          acStack_38[0xb] = '\0';
          acStack_38[0xc] = '\0';
          acStack_38[0xd] = '\0';
          acStack_38[0xe] = '\0';
          acStack_38[0xf] = '\0';
          acStack_38[0x10] = '\0';
          acStack_38[0x11] = '\0';
          acStack_38[0x12] = '\0';
          acStack_38[0x13] = '\0';
          sprintf(acStack_38,"%ld B/s",uVar4);
          sVar2 = strlen(acStack_38);
          ap_send_spp_ind_data(param_1 + 0x34,uVar5,acStack_38,sVar2);
        }
      }
      if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar4);
      }
      return;
    }
  }
  else {
    iVar3 = CsrPmemAlloc(*(undefined2 *)(param_1 + 0x16));
    if (iVar3 == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"spp cfm malloc fail");
      }
      uVar4 = spp_get_connection_by_instance(param_1);
      spp_fifo_state_lock("handleSppDataCfm",0x263,uVar4);
      if (*(char *)(param_1 + 0x19) == '\x04') {
        *(undefined1 *)(param_1 + 0x19) = 3;
      }
      uVar4 = spp_get_connection_by_instance(param_1);
      if (local_1c == __stack_chk_guard) {
        spp_fifo_state_unlock("handleSppDataCfm",0x267,uVar4);
        return;
      }
    }
    else {
      uVar4 = spp_get_connection_by_instance(param_1);
      uVar5 = spp_get_connection_by_instance(param_1);
      spp_fifo_state_lock("handleSppDataCfm",0x26b,uVar5);
      uVar6 = spp_fifo_output(uVar4,iVar3,*(undefined2 *)(param_1 + 0x16));
      if ((((int)uVar6 < 1) ||
          (iVar7 = CsrBtSppAppSendData(param_1,iVar3,uVar6 & 0xffff), iVar7 < 0)) &&
         (*(char *)(param_1 + 0x19) == '\x04')) {
        *(undefined1 *)(param_1 + 0x19) = 3;
      }
      uVar4 = spp_get_connection_by_instance(param_1);
      spp_fifo_state_unlock("handleSppDataCfm",0x279,uVar4);
      if (local_1c == __stack_chk_guard) {
        CsrPmemFree(iVar3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
