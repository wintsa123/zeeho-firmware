// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_0001cccc
// 地址：0x1cccc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001cccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char acStack_40 [44];

  snprintf(acStack_40,0x28,"%u",param_2);
  FUN_0001cbbc(param_1,param_3,param_4);
  FUN_0001c8c0(param_1,param_3,acStack_40,param_5);
  return;
}
