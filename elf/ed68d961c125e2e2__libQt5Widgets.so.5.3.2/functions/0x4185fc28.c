// 功能：通过过程链接表转发对 QImage::mirrored_inplace 的调用。
// 名称：mirrored_inplace
// 地址：0x4185fc28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::mirrored_inplace(bool param_1,bool param_2)

{
  mirrored_inplace(param_1,param_2);
  return;
}
