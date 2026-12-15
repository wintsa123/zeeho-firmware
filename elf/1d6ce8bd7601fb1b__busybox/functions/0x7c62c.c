// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c48c、thunk_FUN_0008f50c，操作全局量 DAT_000d9a80、DAT_000baeed，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c62c
// 地址：0x7c62c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c62c(int param_1)

{
  if (*(int *)(DAT_000d9a80 + 0x40) == param_1) {
    return;
  }
  *(int *)(DAT_000d9a80 + 0x40) = param_1;
  FUN_0007c48c(&DAT_000baeed);
  thunk_FUN_0008f50c((&DAT_000baef2)[param_1]);
  return;
}
