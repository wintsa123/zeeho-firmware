// 功能：调用 CsrPmemFree 释放内存。
// 名称：FUN_002971f4
// 地址：0x2971f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002971f4(int param_1,int param_2)

{
  CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 8);
  return;
}
