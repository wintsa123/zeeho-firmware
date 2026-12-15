// 功能：实现 CsrBtScDmEncryptCfmEncryptionS：转换、编码或序列化数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtScResetInstData，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmEncryptCfmEncryptionS
// 地址：0x187598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmEncryptCfmEncryptionS(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar5 + 0xc) == '\x01') {
    uVar6 = 0;
  }
  else {
    uVar6 = 6;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  uVar1 = *(undefined2 *)(iVar5 + 0xe);
  *puVar3 = 0x8004;
  puVar3[1] = uVar6;
  puVar3[2] = 0x21;
  puVar3[3] = uVar1;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  CsrSchedMessagePut(*param_1,0x102,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}
