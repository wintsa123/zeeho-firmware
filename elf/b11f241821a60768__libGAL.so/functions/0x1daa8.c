// 功能：实现 gco2D_SetROP：设置、写入或发送数据；操作全局量 DAT_00055520，读写参数对象字段，使用常量 0x2c0、0x274、0x275，返回处理结果。
// 名称：gco2D_SetROP
// 地址：0x1daa8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetROP(int param_1,undefined1 param_2,undefined1 param_3)

{
  param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
  *(undefined1 *)(param_1 + 0x274) = param_2;
  *(undefined1 *)(param_1 + 0x275) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
