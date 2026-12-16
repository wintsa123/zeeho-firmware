// 功能：QXmlStreamWriter：写入 Characters。
// 名称：writeCharacters
// 地址：0x415d3acc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeCharacters(QString const&) */

void QXmlStreamWriter::writeCharacters(QString *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  FUN_415d39e2(uVar1,1);
  FUN_415d2c58(uVar1);
  return;
}
