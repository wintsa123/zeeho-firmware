// 功能：实现 rfc_send_datawrite_cfm：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_datawrite_cfm
// 地址：0x27ec04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_datawrite_cfm(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_4 != 0) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  puVar3[1] = (short)param_1;
  puVar3[2] = param_2;
  puVar3[3] = param_3;
  *puVar3 = 0x68a;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6);
  return;
}
