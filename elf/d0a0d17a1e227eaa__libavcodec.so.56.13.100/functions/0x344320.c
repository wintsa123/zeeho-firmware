// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003437d8、avcodec_open2、FUN_00343854，返回处理结果。
// 名称：FUN_00344320
// 地址：0x344320
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00344320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_003437d8();
  uVar1 = avcodec_open2(param_1,param_2,param_3);
  FUN_00343854(param_1);
  return uVar1;
}
