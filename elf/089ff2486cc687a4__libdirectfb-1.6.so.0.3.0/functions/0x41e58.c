// 功能：实现 BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface_Real::BackToFrontCopy、dfb_back_to_front_copy_stereo，读写参数对象字段，返回处理结果。
// 名称：BackToFrontCopy
// 地址：0x41e58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::BackToFrontCopy(DFBSurfaceStereoEye, DFBRegion const*, DFBRegion const*)
    */

undefined4 DirectFB::ISurface_Real::BackToFrontCopy(int param_1)

{
  dfb_back_to_front_copy_stereo(*(undefined4 *)(param_1 + 8));
  return 0;
}
