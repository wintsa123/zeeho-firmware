// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、close，根据条件分支处理，返回处理结果。
// 名称：FUN_0007867c
// 地址：0x7867c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007867c(void)

{
  int __fd;

  __fd = socket(10,1,0);
  if (__fd == -1) {
    return 0;
  }
  close(__fd);
  return 1;
}
