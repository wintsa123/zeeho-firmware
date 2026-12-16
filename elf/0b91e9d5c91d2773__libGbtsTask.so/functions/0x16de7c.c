// 功能：实现 CsrBtAvrcpUtilPendingDataSend：设置、写入或发送数据；调用 CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、CsrCmnListElementRemove、__stack_chk_fail，操作全局量 LAB_0016dee6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilPendingDataSend
// 地址：0x16de7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilPendingDataSend(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)(param_1 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x18) != param_2) {
      puVar3 = (undefined4 *)(param_1 + 0x3c);
    }
    if ((*(char *)(puVar3 + 2) == '\0') && (*(char *)((int)puVar3 + 6) == '\x03')) {
      iVar4 = puVar3[3];
      if (iVar4 != 0) {
        CsrBtCml2caDataReq_struct(*puVar3,*(undefined2 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),0)
        ;
        CsrBtCmPutMessageDownstream();
        iVar2 = __stack_chk_guard;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        if (iVar1 == iVar2) {
          CsrCmnListElementRemove(puVar3 + 3,iVar4);
          return;
        }
        goto LAB_0016dee6;
      }
      *(undefined1 *)(puVar3 + 2) = 1;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0016dee6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
