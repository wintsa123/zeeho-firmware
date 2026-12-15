// 功能：将 param_1 写入 DAT_00688285。
// 名称：SetInstallSigPipeHandlerFlag
// 地址：0x31ea2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetInstallSigPipeHandlerFlag(bool) */

void Aws::Http::SetInstallSigPipeHandlerFlag(bool param_1)

{
  DAT_00688285 = param_1;
  return;
}
