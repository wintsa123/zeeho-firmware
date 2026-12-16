// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QImage::QImage、FUN_41b5fcac、__cxa_guard_release，操作全局量 DAT_41bfac00、DAT_41bfac04，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b5edf0
// 地址：0x41b5edf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41b5edf0(void)

{
  int iVar1;
  QImage *this;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfac00 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41bfac00), iVar1 != 0)) {
    this = (QImage *)&DAT_41bfac04;
    iVar1 = 0xd;
    do {
      QImage::QImage(this);
      QImage::QImage(this + 0x10);
      iVar1 = iVar1 + -1;
      this = this + 0x20;
    } while (iVar1 != 0);
    DAT_41bfada4 = 0;
    FUN_41b5fcac(&DAT_41bfac04);
    DAT_41bfabf0 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfac00);
    __aeabi_atexit(&DAT_41bfac04,&LAB_41b5e2d8_1,&DAT_41bf7cf4);
  }
  return &DAT_41bfac04;
}
