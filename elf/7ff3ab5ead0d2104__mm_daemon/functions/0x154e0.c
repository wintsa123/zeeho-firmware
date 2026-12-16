// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime、VectorSignedToFloat，返回处理结果。
// 名称：FUN_000154e0
// 地址：0x154e0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000154e0(void)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  timespec local_10;

  clock_gettime(0,&local_10);
  dVar1 = (double)VectorSignedToFloat(local_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(local_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 * 1000.0 + dVar2 / 1000000.0,0);
}
