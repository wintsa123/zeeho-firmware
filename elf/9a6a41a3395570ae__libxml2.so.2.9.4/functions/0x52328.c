// 功能：将 param_1 写入 DAT_000f6598。
// 名称：xmlSetExternalEntityLoader
// 地址：0x52328
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetExternalEntityLoader(undefined4 param_1)

{
  DAT_000f6598 = param_1;
  return;
}
