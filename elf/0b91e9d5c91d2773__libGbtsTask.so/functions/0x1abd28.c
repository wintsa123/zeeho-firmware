// 功能：实现 CsrBtCmL2caGetChannelInfoCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caGetChannelInfoCfmHandler
// 地址：0x1abd28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caGetChannelInfoCfmHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  uint local_20;
  int local_1c;

  iVar6 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar6 + 4) | 0x10000;
  iVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  if ((iVar3 != 0) && (puVar5 = *(undefined2 **)(iVar3 + 0xc), puVar5 != (undefined2 *)0x0)) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(undefined2 *)(iVar6 + 6);
    uVar2 = *puVar5;
    puVar4[4] = *(undefined2 *)(iVar6 + 8);
    *(uint *)(puVar4 + 2) = local_20;
    *puVar4 = 0x820c;
    puVar4[5] = uVar1;
    puVar4[6] = 0;
    puVar4[7] = 0xc;
    CsrSchedMessagePut(uVar2,0x104,puVar4);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
