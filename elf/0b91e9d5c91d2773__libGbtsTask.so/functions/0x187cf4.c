// 功能：实现 CsrBtScLeReadRemoteNameCancel：查询、读取或获取所需数据；调用 block、CsrBtCmCancelReadRemoteNameReqSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeReadRemoteNameCancel
// 地址：0x187cf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00187d34) */

void CsrBtScLeReadRemoteNameCancel(int param_1)

{
  if (*(char *)(param_1 + 0x14c) == '\0') {
    CsrBtCmCancelReadRemoteNameReqSend
              (CSR_BT_SC_IFACEQUEUE,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c))
    ;
    return;
  }
  return;
}
