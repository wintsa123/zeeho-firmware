// 功能：发送 HfSupportedHfInd。
// 名称：sendHfSupportedHfInd
// 地址：0x17e494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendHfSupportedHfInd(int param_1)

{
  ushort uVar1;
  void *__s;
  int iVar2;
  undefined2 *puVar3;
  ushort uVar4;
  ushort local_36;
  void *local_34;
  undefined1 *local_30;
  int local_2c;

  uVar4 = 0;
  uVar1 = *(ushort *)(param_1 + 0x70);
  local_2c = __stack_chk_guard;
  puVar3 = (undefined2 *)(*(int *)(param_1 + 0x6c) + -2);
  local_36 = 8;
  __s = (void *)CsrPmemAlloc(8);
  local_34 = memset(__s,0,(uint)local_36);
  memcpy(local_34,"AT+BIND=",(uint)local_36);
  while( true ) {
    uVar4 = uVar4 + 1;
    local_30 = (undefined1 *)CsrPmemAlloc(0xc);
    *local_30 = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[8] = 0;
    local_30[9] = 0;
    local_30[10] = 0;
    local_30[0xb] = 0;
    puVar3 = puVar3 + 1;
    CsrIntToBase10(*puVar3,local_30);
    appendString(&local_34,&local_36,&local_30);
    if (uVar1 <= uVar4) break;
    *(undefined1 *)((int)local_34 + (local_36 - 1)) = 0x2c;
  }
  *(undefined1 *)((int)local_34 + (local_36 - 1)) = 0xd;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar2 + 0x88) == 0) {
    *(undefined4 *)(iVar2 + 0x88) = 0x1f;
  }
  CsrBtHfHsSendCmDataReq(param_1,local_36,local_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
