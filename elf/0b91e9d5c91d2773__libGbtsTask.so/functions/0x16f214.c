// 功能：实现 CsrBtAvrcpCtGetAttributesIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtCopyBackwards、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetAttributesIndSend
// 地址：0x16f214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetAttributesIndSend
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6,undefined4 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  *(undefined1 *)(puVar2 + 1) = param_2;
  *(undefined1 *)((int)puVar2 + 3) = param_3;
  *(undefined1 *)(puVar2 + 6) = param_5;
  puVar2[7] = param_6;
  *(undefined4 *)(puVar2 + 8) = param_7;
  *puVar2 = 0x822e;
  CsrBtCopyBackwards(puVar2 + 2,param_4,8);
  puVar2[10] = param_8;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar2);
  return;
}
