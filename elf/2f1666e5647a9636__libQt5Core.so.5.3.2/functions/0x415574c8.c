// 功能：实现 absoluteDir：处理相关业务逻辑；调用 QFileInfo::absoluteDir、absolutePath、QDir::QDir、FUN_414d7bdc，返回处理结果。
// 名称：absoluteDir
// 地址：0x415574c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::absoluteDir() const */

void QFileInfo::absoluteDir(void)

{
  QDir *in_r0;
  QString aQStack_14 [8];

  absolutePath();
  QDir::QDir(in_r0,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return;
}
