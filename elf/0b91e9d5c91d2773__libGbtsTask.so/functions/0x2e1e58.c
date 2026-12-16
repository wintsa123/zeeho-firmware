// 功能：实现 CsrBtGattAccessWriteIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAccessWriteIndSend
// 地址：0x2e1e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAccessWriteIndSend
               (uint param_1,uint param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9,
               undefined2 param_10)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x2c);
  iVar2 = __stack_chk_guard;
  *(uint *)(puVar3 + 4) = param_2 & 0xffff0000;
  puVar3[6] = param_3;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(uint *)(puVar3 + 2) = param_1;
  *puVar3 = 0x8007;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xc) = param_6;
  *(undefined4 *)(puVar3 + 0xe) = param_7;
  puVar3[0x10] = param_8;
  *(undefined4 *)(puVar3 + 0x12) = param_9;
  puVar3[0x14] = param_10;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
