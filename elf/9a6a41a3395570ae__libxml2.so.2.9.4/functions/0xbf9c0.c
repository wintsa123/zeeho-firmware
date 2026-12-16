// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bf9c0
// 地址：0xbf9c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bf9c0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlOutputBufferClose();
  }
  (*xmlFree)(param_1);
  return;
}
