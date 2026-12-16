// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictFree，根据条件分支处理。
// 名称：FUN_000bd87c
// 地址：0xbd87c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bd87c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (*param_1 != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
