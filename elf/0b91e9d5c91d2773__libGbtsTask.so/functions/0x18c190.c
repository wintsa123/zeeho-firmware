// 功能：实现 CsrBtScDatabaseReqHandler：处理相关业务逻辑；调用 CsrBtScDatabaseCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDatabaseReqHandler
// 地址：0x18c190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDatabaseReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  CsrBtScDatabaseCfmSend
            (*(undefined2 *)(iVar2 + 2),iVar2 + 4,*(undefined1 *)(iVar2 + 0xc),
             *(undefined1 *)(iVar2 + 0xd),0xff,0,0,5,*(undefined1 *)(iVar2 + 0x14));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
