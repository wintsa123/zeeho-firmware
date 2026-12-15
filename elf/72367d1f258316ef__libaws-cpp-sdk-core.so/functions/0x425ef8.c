// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00425ef8
// 地址：0x425ef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425ef8(int *param_1,int *param_2)

{
  memset(param_1,0,0x50);
  FUN_00424eb0(param_1 + 7);
  FUN_00424eb0(param_1 + 2);
  *param_1 = (int)param_2;
  param_1[1] = *param_2;
  aws_ref_count_acquire(param_2 + 0x36);
  return;
}
