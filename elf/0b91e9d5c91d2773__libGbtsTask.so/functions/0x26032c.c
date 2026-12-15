// 功能：实现 DM_SendTBDADDRCommandComplete：设置、写入或发送数据；调用 CsrPmemAlloc、memset、tbdaddr_copy、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：DM_SendTBDADDRCommandComplete
// 地址：0x26032c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SendTBDADDRCommandComplete(undefined2 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *puVar2 = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  if (param_3 != 0) {
    tbdaddr_copy(puVar2 + 4,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
