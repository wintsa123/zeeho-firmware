// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage、QPlatformBackingStore::~QPlatformBackingStore，操作全局量 PTR_FUN_0001be7c_1_00033938，读写参数对象字段，返回处理结果。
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
