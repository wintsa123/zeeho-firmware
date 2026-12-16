// 功能：QString::toLocal8Bit() &&：将 QString 内容按本地 8 位编码转换为 QByteArray 返回（右值重载）。
// 名称：toLocal8Bit
// 地址：0x41f98470
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() && */

void QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int *in_r1;

  ::QString::toLocal8Bit_helper(in_r0,*(int *)(*in_r1 + 0xc) + *in_r1);
  return;
}
