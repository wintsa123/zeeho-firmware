// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHqRegisterReqHandler
// 地址：0x29764c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqRegisterReqHandler(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;

  CsrHqInsertSubscriber
            (param_1,*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
             *(undefined1 *)(param_2 + 6));
  puVar1 = (undefined2 *)CsrPmemAlloc(6);
  *puVar1 = 0x8000;
  puVar1[1] = *(undefined2 *)(param_2 + 4);
  puVar1[2] = 0;
  CsrSchedMessagePut(*(undefined2 *)(param_2 + 2),0x602,puVar1);
  return;
}
