// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittable::unlock、QImage::~QImage、FUN_0001a5ae、QBlittable::~QBlittable，操作全局量 PTR_FUN_0001acc4_1_000338a4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001acc4
// 地址：0x1acc4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QBlittable * FUN_0001acc4(QBlittable *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001acc4_1_000338a4;
  QBlittable::unlock();
  QImage::~QImage((QImage *)(param_1 + 0xc));
  FUN_0001a5ae(*(undefined4 *)(param_1 + 8));
  QBlittable::~QBlittable(param_1);
  return param_1;
}
