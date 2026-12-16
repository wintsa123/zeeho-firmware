// 功能：实现 CsrBtHidhDataIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhDataIndSend
// 地址：0x14ac14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhDataIndSend(int param_1,undefined1 param_2,undefined2 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *puVar3 = 0x8006;
  bVar1 = *param_4;
  puVar3[2] = param_3;
  *(byte **)(puVar3 + 4) = param_4;
  *(byte *)((int)puVar3 + 3) = bVar1 & 3;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
