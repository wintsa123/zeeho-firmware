// 功能：将 param_1 写入 DAT_000235d4。
// 名称：smSetState
// 地址：0x125f4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smSetState(undefined4 param_1)

{
  DAT_000235d4 = param_1;
  return;
}
