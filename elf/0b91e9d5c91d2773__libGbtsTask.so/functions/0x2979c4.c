// 功能：实现 CsrHqFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrHqFreeUpstreamMessageContents
// 地址：0x2979c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqFreeUpstreamMessageContents(int param_1,short *param_2)

{
  if ((param_1 == 0x602) && (*param_2 == -0x7ffe)) {
    CsrPmemFree(*(undefined4 *)(param_2 + 6));
    param_2[6] = 0;
    param_2[7] = 0;
    return;
  }
  return;
}
