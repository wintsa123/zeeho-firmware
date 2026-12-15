// 功能：实现 gco2D_SetStretchFactors：设置、写入或发送数据；操作全局量 DAT_00055520，读写参数对象字段，使用常量 0x2c0、0x2d8、0x2dc，返回处理结果。
// 名称：gco2D_SetStretchFactors
// 地址：0x1c5f0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetStretchFactors(int param_1,undefined4 param_2,undefined4 param_3)

{
  param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
  *(undefined4 *)(param_1 + 0x2d8) = param_2;
  *(undefined4 *)(param_1 + 0x2dc) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
