// 功能：Parser：解析 HexColor。
// 名称：parseHexColor
// 地址：0x41b480ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseHexColor(QColor*) */

bool __thiscall QCss::Parser::parseHexColor(Parser *this,QColor *param_1)

{
  int iVar1;
  int local_34;
  undefined1 auStack_30 [4];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  FUN_41b4ca7a(local_2c,this);
  QColor::setNamedColor((QString *)param_1);
  FUN_41ad6ade(local_2c);
  iVar1 = *(int *)param_1;
  if (iVar1 != 0) {
    FUN_41b4ca94(this);
  }
  else {
    local_2c[4] = -0x65;
    local_2c[5] = '\n';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qcssparser.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_20 = "bool QCss::Parser::parseHexColor(QColor*)";
    local_1c = "default";
    FUN_41b4ca7a(auStack_30,this);
    QString::toLatin1_helper_inplace((QString *)&local_34);
    QMessageLogger::warning
              (local_2c,"QCssParser::parseHexColor: Unknown color name \'%s\'",
               *(int *)(local_34 + 0xc) + local_34);
    FUN_41adc2cc((QString *)&local_34);
    FUN_41ad6ade(auStack_30);
  }
  return iVar1 != 0;
}
