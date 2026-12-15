// 功能：将调用转交给 QFileDevice::permissions，不传入参数。
// 名称：permissions
// 地址：0x41555610
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::permissions() const */

void QFile::permissions(void)

{
  QFileDevice::permissions();
  return;
}
