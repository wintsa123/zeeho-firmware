// 功能：实现 CsrBtGattDbAccessCompleteIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattDbAccessCompleteIndSend
// 地址：0x2e1ef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAccessCompleteIndSend
               (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined2 param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(uint *)(puVar3 + 4) = param_2 & 0xffff0000;
  *(uint *)(puVar3 + 2) = param_1;
  *puVar3 = 0x8033;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xc) = param_6;
  puVar3[0xe] = param_7;
  *(undefined1 *)(puVar3 + 0xf) = param_8;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
