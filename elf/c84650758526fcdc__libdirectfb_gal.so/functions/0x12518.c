// 功能：实现 directfb_gal_dtor：处理相关业务逻辑；操作全局量 LAB_0001224c、UNK_00019424。
// 名称：directfb_gal_dtor
// 地址：0x12518
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void processEntry directfb_gal_dtor(void)

{
  (*(code *)&LAB_0001224c)(&dfb_graphics_drivers,&UNK_00019424);
  return;
}
