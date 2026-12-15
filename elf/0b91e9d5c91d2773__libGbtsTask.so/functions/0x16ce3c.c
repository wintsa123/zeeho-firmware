// 功能：实现 CsrBtAvrcpSdpRestartSearch：查询、读取或获取所需数据；调用 CsrCmnListSearchOffsetUint8、CsrBtAvrcpSdpSearchStart、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpSdpRestartSearch
// 地址：0x16ce3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSdpRestartSearch(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x60,3);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x1e) != '\x03')) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtAvrcpSdpSearchStart(param_1,iVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
