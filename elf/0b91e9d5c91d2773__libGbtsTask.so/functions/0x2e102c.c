// 功能：实现 CsrBtGattDisconnectIndSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattDisconnectIndSend
// 地址：0x2e102c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDisconnectIndSend
               (uint param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined4 *param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  *(uint *)(puVar3 + 6) = param_4 & 0xffff0000;
  iVar2 = __stack_chk_guard;
  *(uint *)(puVar3 + 2) = param_1;
  *puVar3 = 0x800c;
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  *(undefined4 *)(puVar3 + 8) = *param_5;
  *(undefined4 *)(puVar3 + 10) = uVar4;
  *(undefined4 *)(puVar3 + 0xc) = uVar5;
  *(undefined4 *)(puVar3 + 0xe) = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
