// 功能：QXmlUtils：判断是否为 EncName。
// 名称：isEncName
// 地址：0x415d8f18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isEncName(QString const&) */

undefined4 __thiscall QXmlUtils::isEncName(QXmlUtils *this,QString *param_1)

{
  undefined4 uVar1;
  QXmlUtils *pQStack_18;
  QString *local_14;

  pQStack_18 = this;
  local_14 = param_1;
  local_14 = (QString *)QString::fromLatin1_helper("[A-Za-z][A-Za-z0-9._\\-]*",0x18);
  QRegExp::QRegExp((QRegExp *)&pQStack_18,&local_14,1,0);
  FUN_414d7bdc(&local_14);
  uVar1 = QRegExp::exactMatch((QRegExp *)&pQStack_18,(QString *)this);
  QRegExp::~QRegExp((QRegExp *)&pQStack_18);
  return uVar1;
}
