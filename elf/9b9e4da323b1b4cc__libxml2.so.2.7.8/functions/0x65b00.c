// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、xmlXPathFreeObject，根据条件分支处理。
// 名称：FUN_00065b00
// 地址：0x65b00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00065b00(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    xmlFreeDoc();
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (param_1[7] != 0) {
    xmlXPathFreeObject();
  }
  (*xmlFree)(param_1);
  return;
}
