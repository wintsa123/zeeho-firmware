// 功能：通过过程链接表转发对 QByteArray::fromRawData 的调用。
// 名称：fromRawData
// 地址：0x142cc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::fromRawData(char *param_1,int param_2)

{
  fromRawData(param_1,param_2);
  return;
}
