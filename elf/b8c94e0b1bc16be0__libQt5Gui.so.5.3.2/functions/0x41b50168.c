// 功能：QRawFont：加载 FromFile。
// 名称：loadFromFile
// 地址：0x41b50168
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::loadFromFile(QString const&, float, QFont::HintingPreference) */

void __thiscall
QRawFont::loadFromFile(QRawFont *param_2,QRawFont *this,QString *param_1,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_2c [4];
  QFile aQStack_28 [12];

  QFile::QFile(aQStack_28,param_1);
  iVar1 = QFile::open(aQStack_28,1);
  if (iVar1 != 0) {
    QIODevice::readAll();
    loadFromData(param_2,this,auStack_2c,param_4);
    FUN_41adc2cc(auStack_2c);
  }
  QFile::~QFile(aQStack_28);
  return;
}
