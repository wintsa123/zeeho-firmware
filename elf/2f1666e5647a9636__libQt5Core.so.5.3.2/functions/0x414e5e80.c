// 功能：构造 QCommandLineParser 对象。
// 名称：QCommandLineParser
// 地址：0x414e5e80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::QCommandLineParser() */

QCommandLineParser * __thiscall QCommandLineParser::QCommandLineParser(QCommandLineParser *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x2c);
  *puVar1 = QArrayData::shared_null;
  puVar1[1] = QListData::shared_null;
  puVar1[4] = QListData::shared_null;
  puVar1[5] = QListData::shared_null;
  puVar1[6] = QListData::shared_null;
  puVar1[7] = QArrayData::shared_null;
  puVar1[2] = QHashData::shared_null;
  puVar1[3] = QHashData::shared_null;
  puVar1[9] = 0;
  *(undefined2 *)(puVar1 + 10) = 0;
  puVar1[8] = QArrayData::shared_null;
  *(undefined1 *)((int)puVar1 + 0x2a) = 1;
  *(undefined4 **)this = puVar1;
  return this;
}
