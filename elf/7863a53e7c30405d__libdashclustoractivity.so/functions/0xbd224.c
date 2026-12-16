// 功能：QString::arg(int,int,int,QChar) 的薄跳板：直接调用 ::QString::arg 后原样返回输出参数。
// 名称：arg
// 地址：0xbd224
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::arg(int, int, int, QChar) const */

undefined4 QString::arg(undefined4 param_1)

{
  ::QString::arg();
  return param_1;
}
