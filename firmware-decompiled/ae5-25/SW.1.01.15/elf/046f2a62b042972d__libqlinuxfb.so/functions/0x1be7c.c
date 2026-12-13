// 功能：功能未能确认；可见对 QImage、QPlatformBackingStore 的调用。
// 名称：FUN_0001be7c
// 地址：0x1be7c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001be7c(QPlatformBackingStore *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001be7c_1_00033938;
  QImage::~QImage((QImage *)(param_1 + 0xc));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return param_1;
}
