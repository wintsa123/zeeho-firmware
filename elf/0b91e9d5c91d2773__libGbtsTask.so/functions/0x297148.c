// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00485c20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00297148
// 地址：0x297148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297148(int param_1)

{
  char cVar1;

  if (*(short *)(*(int *)(param_1 + 0x24) + 2) == 0) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x24) + 4);
    if (cVar1 == '`' || cVar1 == 'D') {
      DAT_00485c20 = 1;
      return;
    }
    DAT_00485c20 = 0;
  }
  return;
}
