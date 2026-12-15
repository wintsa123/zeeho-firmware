// 功能：实现 CsrBtSppRfcSdcConResultHandler：处理相关业务逻辑；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、FUN_00180260、FUN_001800c4、CsrBtUtilBllFreeLinkedList，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppRfcSdcConResultHandler
// 地址：0x183198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppRfcSdcConResultHandler
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6,undefined1 param_7,undefined4 param_8,
               undefined4 param_9,undefined2 param_10,short param_11,short param_12,
               undefined4 param_13)

{
  undefined4 *puVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined2 local_44;
  undefined2 uStack_42;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;

  local_3c = param_5;
  puVar1 = (undefined4 *)(param_1 + 0x10);
  local_50 = param_13;
  local_4c = param_8;
  uStack_48 = param_9;
  _local_44 = CONCAT22(uStack_42,param_10);
  local_34 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *puVar1 = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  local_40 = param_4;
  if (param_12 == 0xc && param_11 == 0) {
    CsrBtCmLogicalChannelTypeReq_struct(1,param_4,param_5,param_3);
    CsrBtCmMsgTransport();
    FUN_00180260(param_1,local_40,local_3c,param_6,param_7,local_4c,uStack_48,(short)_local_44,0,0xe
                );
    *(undefined1 *)(param_1 + 6) = 3;
    *(undefined1 *)(param_1 + 0x60) = 0;
    if (*(int *)(param_1 + 0x28) == -1) {
      *(undefined4 *)(param_1 + 0x28) = param_3;
    }
    FUN_001800c4(param_1,1,param_6,local_40,local_3c);
  }
  else {
    *(bool *)(param_1 + 0xe) = param_12 == 0xc && param_11 == 0;
    *(undefined1 *)(param_1 + 6) = 1;
    if (*(short *)(param_1 + 0x22) != 0) {
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    }
    if (*(char *)(param_1 + 0x9e) == '\0') {
      FUN_00180260(param_1,*puVar1,*(undefined4 *)(param_1 + 0x14),0,0,param_8,param_9,param_10,
                   param_11,param_12);
    }
    else {
      *(undefined1 *)(param_1 + 0x9e) = 0;
      FUN_00180260(param_1,*puVar1,*(undefined4 *)(param_1 + 0x14),0,0,param_8,param_9,param_10,3,
                   0xc);
    }
  }
  CsrBtUtilBllFreeLinkedList(&local_50,CsrBtUtilBllPfreeWrapper);
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
