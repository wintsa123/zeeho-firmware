// 功能：实现 rfc_send_portneg_ind：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_portneg_ind
// 地址：0x27eb9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_portneg_ind(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x12);
  puVar2 = memset(__s,0,0x12);
  puVar2[2] = param_2;
  puVar2[1] = (short)param_1;
  *puVar2 = 0x68d;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_3 + 1);
  if (*(char *)(param_3 + 1) == '\0') {
    uVar3 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    puVar2[8] = *(undefined2 *)(param_3 + 10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6,puVar2);
  return;
}
