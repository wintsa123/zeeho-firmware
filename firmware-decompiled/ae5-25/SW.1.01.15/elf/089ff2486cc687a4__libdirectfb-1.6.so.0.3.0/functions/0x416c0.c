// 功能：实现 SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface_Real::SetAlphaRamp，操作全局量 LAB_00031130，读写参数对象字段，返回处理结果。
// 名称：SetAlphaRamp
// 地址：0x416c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::SetAlphaRamp(unsigned char, unsigned char, unsigned char, unsigned char)
    */

void DirectFB::ISurface_Real::SetAlphaRamp(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  (*(code *)&LAB_00031130)(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  return;
}
