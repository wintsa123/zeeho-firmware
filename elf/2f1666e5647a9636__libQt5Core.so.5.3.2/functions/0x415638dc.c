// 功能：QStandardPaths：启用 TestMode。
// 名称：enableTestMode
// 地址：0x415638dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::enableTestMode(bool) */

void QStandardPaths::enableTestMode(bool param_1)

{
  DAT_4178d658 = param_1;
  return;
}
