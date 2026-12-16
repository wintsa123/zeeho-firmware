// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075b74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075f1e
// 地址：0x75f1e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075f1e(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00075b74();
  }
  (*xmlFree)(param_1);
  return;
}
