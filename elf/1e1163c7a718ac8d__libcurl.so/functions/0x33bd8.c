// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4、FUN_00033698，使用字符串 "Cannot SEARCH without a query string."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033bd8
// 地址：0x33bd8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00033bd8(int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(param_1 + 0x10c) + 0x1c) == 0) {
    FUN_00020dc4(param_1,"Cannot SEARCH without a query string.");
    return 3;
  }
  iVar1 = FUN_00033698(param_1,"SEARCH %s");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0xd;
  }
  return iVar1;
}
