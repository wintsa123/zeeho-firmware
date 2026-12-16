// 功能：实现 CH_FlushTxqe：复制、移动或整理数据；调用 CIDME_GetCidcb、L2CA_DataWriteCfm、FLOW_DataWriteComplete、CH_EmptyAbortQueue、CsrMblkDestroy，根据条件分支处理，读写参数对象字段。
// 名称：CH_FlushTxqe
// 地址：0x26d7d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_FlushTxqe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 0x14));
  if ((iVar2 != 0 && param_2 != 0x822) && (uVar3 = *(uint *)(param_1 + 4), 1 < uVar3)) {
    if (uVar3 < 4) {
      L2CA_DataWriteCfm(iVar2,*(undefined2 *)(param_1 + 0x16),*(undefined2 *)(param_1 + 0x1a),
                        param_2);
    }
    else if ((uVar3 == 4) && (*(int *)(iVar2 + 0x34) != 0)) {
      FLOW_DataWriteComplete(iVar2,param_1,param_2);
    }
  }
  CH_EmptyAbortQueue(iVar2,param_1 + 0x20,param_2);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
