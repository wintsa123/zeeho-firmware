// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_000150e8
// 地址：0x150e8
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_000150e8(void)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar2 = 0;
  if (-1 < iVar1) {
    dVar3 = (double)VectorSignedToFloat(local_10.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(local_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = SUB84(dVar3 / 1000000.0 + dVar4,0);
  }
  return uVar2;
}
