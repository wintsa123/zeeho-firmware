// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41e9ef14
// 地址：0x41e9ef14
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9ef14(undefined4 *param_1,QPixmap *param_2)

{
  QPixmap *this;

  this = operator_new(0x18);
  QPixmap::QPixmap(this,param_2);
  *param_1 = this;
  return;
}
