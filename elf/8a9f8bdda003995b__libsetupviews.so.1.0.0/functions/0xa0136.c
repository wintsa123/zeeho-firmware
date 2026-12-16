// 功能：QString::toLocal8Bit：将 QString 转为本地 8 位编码的 QByteArray（调试/日志输出用）。
// 名称：toLocal8Bit
// 地址：0xa0136
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() && */

void QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int *in_r1;

  ::QString::toLocal8Bit_helper(in_r0,*(int *)(*in_r1 + 0xc) + *in_r1);
  return;
}
