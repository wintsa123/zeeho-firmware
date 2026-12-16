// 功能：通过过程链接表转发对 QImage::fromData 的调用。
// 名称：fromData
// 地址：0x11c4c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::fromData(uchar *param_1,int param_2,char *param_3)

{
  fromData(param_1,param_2,param_3);
  return;
}
