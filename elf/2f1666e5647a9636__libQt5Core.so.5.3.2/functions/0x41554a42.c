// 功能：QFile：读取 Link。
// 名称：readLink
// 地址：0x41554a42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::readLink(QString const&) */

QString * QFile::readLink(QString *param_1)

{
  QString *in_r1;
  QFileInfo aQStack_14 [8];

  QFileInfo::QFileInfo(aQStack_14,in_r1);
  QFileInfo::readLink();
  QFileInfo::~QFileInfo(aQStack_14);
  return param_1;
}
