// 功能：实现 toEncoded：处理相关业务逻辑；调用 QUrl::toEncoded、toString、QString::toLatin1_helper、FUN_414d7bdc，返回处理结果。
// 名称：toEncoded
// 地址：0x41565140
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toEncoded(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const
    */

QString * QUrl::toEncoded(QString *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  uint uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  toString((QString *)&uStack_14,param_2,param_3 & 0xf80fffff | 0x1f00000,param_4,param_1);
  QString::toLatin1_helper(param_1,(QString *)&uStack_14);
  FUN_414d7bdc((QString *)&uStack_14);
  return param_1;
}
