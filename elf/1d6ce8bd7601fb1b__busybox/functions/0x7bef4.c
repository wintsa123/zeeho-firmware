// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0008a950，使用字符串 "send:\'%s\'"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007bef4
// 地址：0x7bef4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007bef4(undefined4 param_1)

{
  if (*(int *)(DAT_000d9a80 + 8) != 0) {
    FUN_000974ac("send:\'%s\'",param_1);
  }
  FUN_0008a950("%s\r\n",param_1);
  return;
}
