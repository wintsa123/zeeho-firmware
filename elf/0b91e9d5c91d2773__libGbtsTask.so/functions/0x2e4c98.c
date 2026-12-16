// 功能：实现 CsrBtGattParamConnChangeIndSendHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattParamConnChangeIndSendHandler
// 地址：0x2e4c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattParamConnChangeIndSendHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;

  iVar4 = __stack_chk_guard;
  iVar5 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0x24);
  if ((iVar5 == 0) || (-1 < *(int *)(iVar5 + 0x44) << 0x1d)) {
    if (iVar4 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    iVar5 = __stack_chk_guard;
    uVar3 = *(undefined2 *)(param_2 + 0x2c);
    uVar7 = *(uint *)(param_2 + 0x24);
    uVar1 = *(undefined2 *)(param_2 + 0x30);
    uVar2 = *(undefined2 *)(param_2 + 0x2e);
    *(uint *)(puVar6 + 4) = (uint)*(ushort *)(param_2 + 0x22) << 0x10;
    *puVar6 = 0x8036;
    *(uint *)(puVar6 + 2) = uVar7;
    puVar6[6] = uVar3;
    puVar6[7] = uVar1;
    puVar6[8] = uVar2;
    if (iVar4 == iVar5) {
      CsrSchedMessagePut(uVar7 & 0xffff,0x131);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
