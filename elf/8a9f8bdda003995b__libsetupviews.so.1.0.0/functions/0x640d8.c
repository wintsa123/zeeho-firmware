// 功能：通过过程链接表转发对 WifiControl::disable 的调用。
// 名称：disable
// 地址：0x640d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WifiControl::disable(string *param_1)

{
  disable(param_1);
  return;
}
