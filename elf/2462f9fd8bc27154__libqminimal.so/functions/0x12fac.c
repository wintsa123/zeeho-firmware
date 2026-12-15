// 功能：通过过程链接表转发对 QImage::save 的调用。
// 名称：save
// 地址：0x12fac
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::save(QString *param_1,char *param_2,int param_3)

{
  save(param_1,param_2,param_3);
  return;
}
