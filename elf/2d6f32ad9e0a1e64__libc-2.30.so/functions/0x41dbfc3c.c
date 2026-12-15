// 功能：调用 lseek64 并返回其结果。
// 名称：_IO_file_seek
// 地址：0x41dbfc3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off64_t _IO_file_seek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  __off64_t _Var1;

  _Var1 = lseek64(*(int *)(param_1 + 0x38),CONCAT44(param_4,param_3),param_5);
  return _Var1;
}
