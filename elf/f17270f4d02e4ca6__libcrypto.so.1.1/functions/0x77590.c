// 功能：读取并返回 param_1 偏移 0x488 处的字段。
// 名称：ASYNC_get_wait_ctx
// 地址：0x77590
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_get_wait_ctx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x488);
}
