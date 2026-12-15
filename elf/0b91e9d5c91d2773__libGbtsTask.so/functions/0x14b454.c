// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、CsrBtCmFreeUpstreamMessageContents、CsrBtHiddFreeDownstreamMessageContents，根据条件分支处理。
// 名称：FUN_0014b454
// 地址：0x14b454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014b4a0) */

void FUN_0014b454(int param_1)

{
  if (param_1 == 0x104) {
    CsrBtCmFreeUpstreamMessageContents();
    return;
  }
  if (param_1 == 0x120) {
    CsrBtHiddFreeDownstreamMessageContents();
    return;
  }
  return;
}
