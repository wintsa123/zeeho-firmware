// 功能：实现 CsrHqDeinit：清理、释放相关资源或注销对象；调用 CsrCmnListDeinit、CsrSchedMessageGet、CsrHciFreeUpstreamMessageContents、CsrHqFreeDownstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历。
// 名称：CsrHqDeinit
// 地址：0x297978
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqDeinit(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  short local_a;

  uVar2 = *param_1;
  CsrCmnListDeinit(uVar2);
  while (iVar1 = CsrSchedMessageGet(&local_a,&local_10), iVar1 != 0) {
    if (local_a == 0x600) {
      CsrHciFreeUpstreamMessageContents(0x600,local_10);
    }
    else if (local_a == 0x602) {
      CsrHqFreeDownstreamMessageContents(0x602,local_10);
    }
    CsrPmemFree(local_10);
  }
  CsrPmemFree(uVar2);
  return;
}
