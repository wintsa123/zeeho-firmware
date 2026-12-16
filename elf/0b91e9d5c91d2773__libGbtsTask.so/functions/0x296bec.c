// 功能：实现 CsrBccmdPrivateFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBccmdPrivateFreeDownstreamMessageContents
// 地址：0x296bec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdPrivateFreeDownstreamMessageContents(int param_1,short *param_2)

{
  if ((param_1 == 0x601) && (*param_2 == 2)) {
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    param_2[4] = 0;
    param_2[5] = 0;
    return;
  }
  return;
}
