// 功能：实现 jpeg_set_linear_quality：设置、写入或发送数据；调用 jpeg_add_quant_table，操作全局量 DAT_00044c08、DAT_00044d08。
// 名称：jpeg_set_linear_quality
// 地址：0x203f8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_linear_quality(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  jpeg_add_quant_table(param_1,0,&DAT_00044c08,param_2,param_3);
  jpeg_add_quant_table(param_1,1,&DAT_00044d08,param_2,param_3);
  return;
}
