// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41e9eeb2
// 地址：0x41e9eeb2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9eeb2(undefined4 *param_1,QImage *param_2)

{
  QImage *this;

  this = operator_new(0x10);
  QImage::QImage(this,param_2);
  *param_1 = this;
  return;
}
