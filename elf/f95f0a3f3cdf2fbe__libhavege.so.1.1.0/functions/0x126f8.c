// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime，返回处理结果。
// 名称：FUN_000126f8
// 地址：0x126f8
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000126f8(void)

{
  timespec local_10;

  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000000000 + local_10.tv_nsec;
}
