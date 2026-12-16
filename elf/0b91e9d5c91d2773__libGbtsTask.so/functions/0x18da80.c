// 功能：实现 CsrBtSdRemoveGattDatabaseReqAnyState：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrBtSdGattDbRemoveSubscriber、CsrBtSdGattDbDeallocateInstance、CsrBtSdGattDbCloseSearch、CsrBtSdQueueHandler，操作全局量 DAT_0018c1e5，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdRemoveGattDatabaseReqAnyState
// 地址：0x18da80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRemoveGattDatabaseReqAnyState(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar9 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar9 + 8);
  if (iVar4 != 0) {
    iVar10 = *(int *)(iVar4 + 0xc4);
    if ((iVar10 != 0) &&
       (iVar5 = CsrBtSdGattDbRemoveSubscriber(iVar10,*(undefined2 *)(iVar9 + 2)), iVar5 == 0)) {
      if ((*(byte *)(iVar4 + 200) == 0) || (*(byte *)(iVar4 + 200) - 4 < 2)) {
        CsrBtSdGattDbDeallocateInstance(iVar10);
        *(undefined4 *)(iVar4 + 0xc4) = 0;
      }
      else {
        CsrBtSdGattDbCloseSearch(param_1,5,0xf);
      }
    }
    *(undefined1 *)(iVar4 + 200) = 0;
  }
  CsrBtSdQueueHandler(param_1,0x12,&DAT_0018c1e5);
  iVar4 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar9 + 2);
  uVar6 = *(undefined4 *)(iVar9 + 4);
  uVar7 = *(undefined4 *)(iVar9 + 8);
  uVar8 = *(undefined4 *)(iVar9 + 0xc);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8013;
  *(undefined4 *)(puVar3 + 2) = uVar6;
  *(undefined4 *)(puVar3 + 4) = uVar7;
  *(undefined4 *)(puVar3 + 6) = uVar8;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x11e,puVar3);
  return;
}
