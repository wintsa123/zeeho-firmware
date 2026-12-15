// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，读写参数对象字段。
// 名称：FUN_0001b262
// 地址：0x1b262
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b262(int param_1,undefined4 *param_2)

{
  uint in_fpscr;
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}
