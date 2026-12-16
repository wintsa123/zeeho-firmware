// 功能：实现 rfc_send_line_status_ind：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_line_status_ind
// 地址：0x27e81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_line_status_ind(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  puVar5 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  iVar6 = *(int *)(param_1 + 8);
  *puVar5 = 0x690;
  iVar4 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(iVar6 + 4);
  puVar5[1] = uVar1;
  uVar2 = *(undefined2 *)(iVar6 + 0x3c);
  *(undefined1 *)(puVar5 + 3) = param_2;
  *(undefined1 *)((int)puVar5 + 7) = param_3;
  puVar5[2] = uVar2;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,6,puVar5);
  return;
}
