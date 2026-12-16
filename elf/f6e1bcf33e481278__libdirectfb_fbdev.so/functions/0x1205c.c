// 功能：通过过程链接表转发对 fbdev_bg_lock 的调用。
// 名称：fbdev_bg_lock
// 地址：0x1205c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void fbdev_bg_lock(void)

{
  fbdev_bg_lock();
  return;
}
