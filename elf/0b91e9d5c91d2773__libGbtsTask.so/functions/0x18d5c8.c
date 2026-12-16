// 功能：实现 CsrBtSdSendSdSearchConfigCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendSdSearchConfigCfm
// 地址：0x18d5c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendSdSearchConfigCfm
               (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar2[1] = param_3;
  puVar2[2] = param_4;
  *puVar2 = 0x800d;
  if (param_1 == 0) {
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    *(undefined4 *)(puVar2 + 8) = uVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x11e,puVar2);
  return;
}
