// 功能：实现 CsrBtHfSendUpdatedHfIndValue：设置、写入或发送数据；调用 CsrCmnListSearchOffsetUint16、CsrPmemAlloc、memset、memcpy、CsrIntToBase10，使用字符串 "AT+BIEV="，并访问全局量 LAB_0017e71c，根据条件分支处理。
// 名称：CsrBtHfSendUpdatedHfIndValue
// 地址：0x17e5a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendUpdatedHfIndValue(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;
  ushort local_2e;
  void *local_2c;
  undefined1 *local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearchOffsetUint16
                    (*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xd0,8,param_2);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) == '\0')) {
    uVar2 = 3;
  }
  else {
    if ((*(char *)(iVar1 + 0xd) == '\0') || (*(ushort *)(iVar1 + 10) != param_3)) {
      *(undefined1 *)(iVar1 + 0xd) = 1;
      *(short *)(iVar1 + 10) = (short)param_3;
      local_2e = 8;
      __s = (void *)CsrPmemAlloc(8);
      local_2c = memset(__s,0,(uint)local_2e);
      memcpy(local_2c,"AT+BIEV=",(uint)local_2e);
      local_28 = (undefined1 *)CsrPmemAlloc(0xc);
      *local_28 = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[4] = 0;
      local_28[5] = 0;
      local_28[6] = 0;
      local_28[7] = 0;
      local_28[8] = 0;
      local_28[9] = 0;
      local_28[10] = 0;
      local_28[0xb] = 0;
      CsrIntToBase10(param_2,local_28);
      appendString(&local_2c,&local_2e,&local_28);
      *(undefined1 *)((int)local_2c + (local_2e - 1)) = 0x2c;
      local_28 = (undefined1 *)CsrPmemAlloc(0xc);
      *local_28 = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[4] = 0;
      local_28[5] = 0;
      local_28[6] = 0;
      local_28[7] = 0;
      local_28[8] = 0;
      local_28[9] = 0;
      local_28[10] = 0;
      local_28[0xb] = 0;
      CsrIntToBase10(param_3,local_28);
      appendString(&local_2c,&local_2e,&local_28);
      *(undefined1 *)((int)local_2c + (local_2e - 1)) = 0xd;
      iVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
      if (*(int *)(iVar1 + 0x88) == 0) {
        *(undefined4 *)(iVar1 + 0x88) = 0x22;
      }
      CsrBtHfHsSendCmDataReq(param_1,local_2e,local_2c);
      goto LAB_0017e71c;
    }
    uVar2 = 0xffff;
  }
  CsrBtHfSendHfGeneralCfmMsg(param_1,uVar2,0x8033);
LAB_0017e71c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
