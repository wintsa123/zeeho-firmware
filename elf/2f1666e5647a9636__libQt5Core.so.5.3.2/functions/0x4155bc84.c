// 功能：QProcess：读取 AllStandardError。
// 名称：readAllStandardError
// 地址：0x4155bc84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::readAllStandardError() */

void QProcess::readAllStandardError(void)

{
  QProcess *in_r1;

  readChannel(in_r1);
  setReadChannel();
  QIODevice::readAll();
  setReadChannel();
  return;
}
