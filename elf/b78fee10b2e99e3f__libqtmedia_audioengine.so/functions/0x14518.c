// 功能：通过过程链接表转发对 QFileDevice::writeData 的调用。
// 名称：writeData
// 地址：0x14518
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileDevice::writeData(char *param_1,longlong param_2)

{
  writeData(param_1,param_2);
  return;
}
