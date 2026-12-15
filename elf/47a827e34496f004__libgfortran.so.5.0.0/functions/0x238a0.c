// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000237ac、FUN_00023000、exit，使用字符串 " Error termination. Backtrace: "，并访问全局量 DAT_000c49fc，根据条件分支处理。
// 名称：FUN_000238a0
// 地址：0x238a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000238a0(int param_1)

{
  if ((DAT_000c49fc == 1) || ((DAT_000c49fc == -1 && (DAT_000c49bc == 1)))) {
    FUN_000237ac("\nError termination. Backtrace:\n");
    FUN_00023000(0);
  }
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
