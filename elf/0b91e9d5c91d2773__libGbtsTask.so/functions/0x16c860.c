// 功能：实现 CsrBtAvrcpUtilDataFragRxHandle：解析输入并执行相应处理流程；调用 CsrBtAvrcpUtilDataFragRxFree、CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader、memcpy、CsrPmemFree，操作全局量 LAB_0016c8a0、LAB_0016c8f6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilDataFragRxHandle
// 地址：0x16c860
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilDataFragRxHandle(int param_1,ushort *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *__dest;
  byte *pbVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  uVar5 = (uint)*param_2;
  if (0x206 < uVar5) {
    uVar2 = 0;
    goto LAB_0016c8a0;
  }
  pbVar3 = (byte *)*param_3;
  uVar4 = (*pbVar3 & 0xf) >> 2;
  if (uVar4 == 2) {
    if ((*(int *)(param_1 + 0xd8) != 0) && (*(ushort *)(param_1 + 0xd4) + uVar5 < 0x205)) {
      __n = uVar5 - 1;
      pbVar3 = pbVar3 + 1;
      __dest = (void *)((uint)*(ushort *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8));
      goto LAB_0016c8f6;
    }
  }
  else {
    if (uVar4 != 3) {
      if (uVar4 != 1) {
        CsrBtAvrcpUtilDataFragRxFree();
        uVar2 = 1;
        goto LAB_0016c8a0;
      }
      CsrBtAvrcpUtilDataFragRxFree();
      uVar2 = CsrPmemAlloc(0x203);
      *(undefined4 *)(param_1 + 0xd8) = uVar2;
      CsrBtAvrcpDataInsertAvctpHeader(uVar2,*(byte *)*param_3 >> 4,(*(byte *)*param_3 & 3) >> 1);
      pbVar3 = (byte *)(*param_3 + 4);
      __dest = (void *)(*(int *)(param_1 + 0xd8) + 3);
      __n = *param_2 - 4;
LAB_0016c8f6:
      memcpy(__dest,pbVar3,__n);
      uVar2 = 0;
      *(ushort *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + -1 + *param_2;
      goto LAB_0016c8a0;
    }
    if ((*(int *)(param_1 + 0xd8) != 0) && (*(ushort *)(param_1 + 0xd4) + uVar5 < 0x205)) {
      memcpy((void *)((uint)*(ushort *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8)),pbVar3 + 1,
             uVar5 - 1);
      CsrPmemFree(*param_3);
      uVar2 = 1;
      iVar6 = *(int *)(param_1 + 0xd8);
      *param_2 = *(short *)(param_1 + 0xd4) + -1 + *param_2;
      *param_3 = iVar6;
      *(undefined2 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      goto LAB_0016c8a0;
    }
  }
  CsrBtAvrcpUtilDataFragRxFree(param_1);
  uVar2 = 0;
LAB_0016c8a0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
