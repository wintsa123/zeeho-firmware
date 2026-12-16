// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001225e
// 地址：0x1225e
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

int FUN_0001225e(int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 4));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 8));
  }
  if (*(void **)(param_1 + 0xbc) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xbc));
  }
  QImage::~QImage((QImage *)(param_1 + 0xc));
  return param_1;
}
