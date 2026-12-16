// 功能：实现 jpeg_quality_scaling：处理相关业务逻辑；调用 FUN_00044690，根据条件分支处理，返回处理结果。
// 名称：jpeg_quality_scaling
// 地址：0x2042c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jpeg_quality_scaling(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 < 1) {
    return 5000;
  }
  if (100 < param_1) {
    return 0;
  }
  if (param_1 < 0x32) {
    iVar1 = FUN_00044690(5000,param_1,param_3,param_4,param_4);
    return iVar1;
  }
  return (100 - param_1) * 2;
}
