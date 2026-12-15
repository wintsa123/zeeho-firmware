// 功能：实现 CsrBtCmL2caRestoreRxQueue：处理相关业务逻辑；调用 CsrMessageQueuePop、FUN_001ab704、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmL2caRestoreRxQueue
// 地址：0x1ab7cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caRestoreRxQueue(undefined4 param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2a [2];
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if ((param_2[0x12] != 0) && (param_2[0xe] != 0)) {
    while (iVar3 = CsrMessageQueuePop(param_2 + 0xc,auStack_2a,&local_28), iVar2 = local_28,
          iVar3 != 0) {
      uVar1 = *(ushort *)(local_28 + 4);
      uVar4 = *(undefined4 *)(local_28 + 0xc);
      param_2[0x12] = param_2[0x12] + -1;
      param_2[0xe] = param_2[0xe] + -1;
      FUN_001ab704(*param_2,uVar1 | 0x10000,uVar4,param_2[0x38]);
      CsrPmemFree(iVar2);
      if ((param_2[0x12] == 0) || (param_2[0xe] == 0)) break;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
