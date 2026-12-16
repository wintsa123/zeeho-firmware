// 功能：实现 CsrBtScGattHandler：处理相关业务逻辑；调用 CsrBtScCopyFriendlyName、CsrPmemAlloc、memset、memcpy、CsrPmemFree，操作全局量 LAB_00187dea，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScGattHandler
// 地址：0x187d44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScGattHandler(int param_1)

{
  int iVar1;
  void *pvVar2;
  short *psVar3;

  iVar1 = __stack_chk_guard;
  psVar3 = *(short **)(param_1 + 0x20);
  if (*psVar3 == -0x7f00) {
    if (*(int *)(psVar3 + 2) != 0) {
      if (*(char *)(*(int *)(psVar3 + 2) + (uint)(ushort)psVar3[1] + -1) == '\0') {
        CsrBtScCopyFriendlyName(param_1 + 0x51);
      }
      else {
        pvVar2 = (void *)CsrPmemAlloc((ushort)psVar3[1] + 1);
        pvVar2 = memset(pvVar2,0,(ushort)psVar3[1] + 1);
        memcpy(pvVar2,*(void **)(psVar3 + 2),(uint)(ushort)psVar3[1]);
        CsrBtScCopyFriendlyName(param_1 + 0x51,pvVar2);
        CsrPmemFree(pvVar2);
      }
    }
    if (*(char *)(param_1 + 0x142) == '\x02') {
      CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
      CsrBtScForwardPendingInd(param_1,param_1 + 0x51);
      *(undefined1 *)(param_1 + 0x142) = 3;
    }
    else if (*(char *)(param_1 + 0x142) == '\x04') {
      if (iVar1 == __stack_chk_guard) {
        CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
        return;
      }
      goto LAB_00187dea;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00187dea:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
