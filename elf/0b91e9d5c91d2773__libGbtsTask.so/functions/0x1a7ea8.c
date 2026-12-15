// 功能：实现 CsrBtCmPropgateAclDisconnectEvents：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateAclDisconnectEvents
// 地址：0x1a7ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateAclDisconnectEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  bVar1 = *(byte *)(param_3 + 0x10);
  uVar7 = *(undefined4 *)(param_3 + 8);
  uVar2 = *(undefined1 *)(param_3 + 0xc);
  uVar3 = *(undefined2 *)(param_3 + 0xe);
  puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar5 = __stack_chk_guard;
  puVar6[6] = (ushort)bVar1;
  *(undefined4 *)(puVar6 + 2) = uVar7;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  puVar6[5] = uVar3;
  *puVar6 = 0x8722;
  puVar6[7] = 0;
  if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar6);
  return;
}
