// 功能：实现 CsrBtCmWriteAutoFlushTimeout：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWriteAutoFlushTimeout
// 地址：0x1a576c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteAutoFlushTimeout(int param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined2 *puVar7;
  undefined2 uVar8;
  bool bVar9;
  undefined8 uVar10;

  puVar7 = __stack_chk_guard;
  uVar3 = returnL2capSmallestFlushTo();
  uVar10 = returnAclTable(param_1,param_2);
  iVar4 = (int)uVar10;
  if (((iVar4 == 0) || (*(ushort *)(iVar4 + 0x5c) == uVar3)) || (*(byte *)(param_1 + 0x5c) < 4)) {
    if (puVar7 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(short *)(iVar4 + 0x5c) = (short)uVar3;
    if (uVar3 == 0xffff) {
      uVar8 = 0;
      uVar6 = extraout_r2;
    }
    else {
      lVar1 = (ulonglong)(uVar3 * 1000) * 0xd1b71759;
      uVar6 = (undefined4)lVar1;
      uVar8 = (undefined2)(((uint)((ulonglong)lVar1 >> 0x20) & 0x1ffffff) >> 9);
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10,(int)((ulonglong)uVar10 >> 0x20),uVar6);
    puVar5[6] = uVar8;
    puVar2 = __stack_chk_guard;
    *puVar5 = 0x3e;
    uVar6 = *(undefined4 *)(iVar4 + 0x34);
    uVar10 = *(undefined8 *)(iVar4 + 0x30);
    bVar9 = puVar7 == puVar2;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(puVar5 + 4) = uVar6;
    puVar7 = puVar5;
    if (bVar9) {
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),puVar7);
}
