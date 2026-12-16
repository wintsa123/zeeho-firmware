// 功能：构造 set_csb_data_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_set_csb_data_req
// 地址：0x289c6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_set_csb_data_req
               (undefined1 param_1,undefined1 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  void *pvVar2;
  undefined2 *puVar3;
  void *__src;
  size_t __n;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x28);
  puVar3 = memset(pvVar2,0,0x28);
  *(undefined1 *)(puVar3 + 2) = param_1;
  *(undefined1 *)((int)puVar3 + 5) = param_2;
  *(char *)(puVar3 + 3) = (char)param_3;
  *puVar3 = 0xc76;
  if (param_3 != 0) {
    uVar4 = 0;
    uVar5 = 0;
    do {
      __n = param_3 - uVar5 & 0xff;
      if (0x1f < __n) {
        __n = 0x20;
      }
      pvVar2 = (void *)CsrPmemAlloc();
      __src = (void *)(param_4 + uVar5);
      *(void **)(puVar3 + ((uVar4 & 0xff) + 2) * 2) = pvVar2;
      uVar5 = uVar5 + __n & 0xff;
      uVar4 = uVar4 + 1;
      memcpy(pvVar2,__src,__n);
      param_3 = (uint)*(byte *)(puVar3 + 3);
    } while (uVar5 < param_3);
  }
  if (param_5 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
      return;
    }
  }
  else {
    *param_5 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
