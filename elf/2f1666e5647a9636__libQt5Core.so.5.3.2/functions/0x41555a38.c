// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QFile::size、QFileDevice::size，返回处理结果。
// 名称：size
// 地址：0x41555a38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::size() const */

void QFile::size(void)

{
  QFileDevice *in_r0;

  QFileDevice::size(in_r0);
  return;
}
