// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e4bc、FUN_0003e538，读写参数对象字段。
// 名称：FUN_0003e5ca
// 地址：0x3e5ca
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003e5ca(int param_1)

{
  FUN_0003e4bc(param_1 + 0x228,avpriv_mjpeg_bits_dc_luminance,avpriv_mjpeg_val_dc,0xc);
  FUN_0003e4bc(param_1 + 0x238,avpriv_mjpeg_bits_dc_chrominance,avpriv_mjpeg_val_dc,0xc);
  FUN_0003e538(param_1 + 0x268,avpriv_mjpeg_bits_ac_luminance,avpriv_mjpeg_val_ac_luminance,0xfb,1);
  FUN_0003e538(param_1 + 0x278,avpriv_mjpeg_bits_ac_chrominance,avpriv_mjpeg_val_ac_chrominance,0xfb
               ,1);
  FUN_0003e4bc(param_1 + 0x2a8,avpriv_mjpeg_bits_ac_luminance,avpriv_mjpeg_val_ac_luminance,0xfb);
  FUN_0003e4bc(param_1 + 0x2b8,avpriv_mjpeg_bits_ac_chrominance,avpriv_mjpeg_val_ac_chrominance,0xfb
              );
  return;
}
