// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e806、VectorSignedToFloat，操作全局量 DAT_000d9a80。
// 名称：FUN_000129f8
// 地址：0x129f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000129f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  FUN_0009e806(&local_10,0);
  dVar2 = (double)VectorSignedToFloat(local_c,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(local_10,(byte)(in_fpscr >> 0x16) & 3);
  *DAT_000d9a80 = dVar1 + dVar2 * 1e-06 + 2208988800.0;
  return;
}
