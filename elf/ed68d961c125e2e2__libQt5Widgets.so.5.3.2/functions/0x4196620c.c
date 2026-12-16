// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，读写参数对象字段。
// 名称：FUN_4196620c
// 地址：0x4196620c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196620c(undefined4 *param_1,undefined4 *param_2)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = uVar1;
  uVar1 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = uVar1;
  return;
}
