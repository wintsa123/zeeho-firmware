// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlListClear。
// 名称：FUN_000500b0
// 地址：0x500b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000500b0(undefined4 *param_1)

{
  xmlListClear();
  (*xmlFree)(*param_1);
  (*xmlFree)(param_1);
  return;
}
