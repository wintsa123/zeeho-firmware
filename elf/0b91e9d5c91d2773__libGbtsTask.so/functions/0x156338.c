// 功能：实现 CsrBtMapcServiceCleanupHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearchOffsetUint8、CsrCmnListIterateAllowRemove、ObexUtilDeinit、CsrCmnListElementRemove、__stack_chk_fail，操作全局量 DAT_00153f9d，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcServiceCleanupHandler
// 地址：0x156338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcServiceCleanupHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0x5c,0x28,*(undefined1 *)(param_2 + 2));
  if (iVar2 != 0) {
    CsrCmnListIterateAllowRemove(iVar2 + 0x10,&DAT_00153f9d,0);
    ObexUtilDeinit(iVar2 + 0x2c);
    CsrCmnListElementRemove(param_1 + 0x5c,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
