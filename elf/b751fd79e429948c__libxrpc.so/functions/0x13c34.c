// 功能：Parameter：写入 Double。
// 名称：writeDouble
// 地址：0x13c34
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeDouble(double) */

undefined4 Parameter::writeDouble(double param_1)

{
  int in_r0;
  uint uVar1;

  uVar1 = *(int *)(in_r0 + 0x10) + 8;
  if (*(uint *)(in_r0 + 8) <= uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeDouble",0xc4,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(double *)(*(int *)(in_r0 + 4) + *(int *)(in_r0 + 0x10)) = param_1;
  *(uint *)(in_r0 + 0x10) = uVar1;
  return 0;
}
