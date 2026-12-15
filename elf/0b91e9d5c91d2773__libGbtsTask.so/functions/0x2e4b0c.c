// 功能：实现 CsrBtGattConnInstUpdateMtu：设置、写入或发送数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateMtu
// 地址：0x2e4b0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e4b52) */

void CsrBtGattConnInstUpdateMtu(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;

  if ((*(short *)(param_1 + 0x44) != *param_2) || (*(short *)(param_1 + 8) != 1)) {
    return;
  }
  sVar1 = param_2[1];
  *(short *)(param_1 + 0x28) = sVar1;
  iVar3 = __stack_chk_guard;
  uVar6 = *(uint *)(param_1 + 0x20);
  uVar5 = *(uint *)(param_1 + 0x24);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  puVar4[6] = sVar1;
  *(uint *)(puVar4 + 2) = uVar5;
  *(uint *)(puVar4 + 4) = uVar6 & 0xffff0000;
  *puVar4 = 0x8010;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(uVar5 & 0xffff,puVar4);
  return;
}
