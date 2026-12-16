// 功能：实现 CsrBtHfLpTimeout：执行同步、等待或加解锁操作；调用 block、CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrSchedTimerSet、__stack_chk_fail，操作全局量 DAT_002dc6c0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfLpTimeout
// 地址：0x179a5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00179a9a) */

void CsrBtHfLpTimeout(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;

  *(uint *)(param_2 + 0x28) = (uint)param_1;
  *(undefined4 *)(*(int *)(param_2 + 0x20) + (short)(ushort)param_1 * 0xe8 + 0xc0) = 0;
  iVar1 = __stack_chk_guard;
  if ((param_2 != 0) &&
     (iVar4 = *(int *)(param_2 + 0x20) + *(int *)(param_2 + 0x28) * 0xe8, iVar4 != 0)) {
    if (*(int *)(param_2 + 0x60) << 0x1d < 0) {
      cVar3 = '\0';
      *(undefined1 *)(iVar4 + 0xbe) = 0;
    }
    else {
      cVar3 = *(char *)(iVar4 + 0xbe);
    }
    if (*(char *)(iVar4 + 0xbd) == cVar3) {
      if (*(char *)(iVar4 + 0xc4) != '\0') {
        *(char *)(iVar4 + 0xc4) = *(char *)(iVar4 + 0xc4) + -1;
      }
    }
    else {
      *(undefined1 *)(iVar4 + 0xc5) = 1;
      CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar4 + 8),cVar3,0);
      CsrBtCmPutMessageDownstream();
      cVar3 = *(char *)(iVar4 + 0xc4);
      if (((cVar3 != '\0') && (*(char *)(iVar4 + 0xc4) = cVar3 + -1, cVar3 != '\x01')) &&
         (*(int *)(iVar4 + 0xc0) == 0)) {
        uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtHfLpTimeout,*(undefined2 *)(param_2 + 0x28),
                                 param_2);
        *(undefined4 *)(iVar4 + 0xc0) = uVar2;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
