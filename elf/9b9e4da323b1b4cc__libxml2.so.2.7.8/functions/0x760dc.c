// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075b74、xmlHashFree、FUN_00075c98、xmlDictFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000760dc
// 地址：0x760dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000760dc(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00075b74();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00075b74();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x18),0x75c6f);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00075c98();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
