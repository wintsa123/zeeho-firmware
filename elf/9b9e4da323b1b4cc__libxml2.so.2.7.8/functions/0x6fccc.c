// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006fccc
// 地址：0x6fccc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006fccc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
