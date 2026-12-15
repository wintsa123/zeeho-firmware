// 功能：实现 codecForHtml：处理相关业务逻辑；调用 QTextCodec::codecForHtml、FUN_415bc9a8，使用字符串 "ISO-8859-1"，返回处理结果。
// 名称：codecForHtml
// 地址：0x415bc538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForHtml(QByteArray const&) */

void QTextCodec::codecForHtml(QByteArray *param_1)

{
  QByteArray *pQVar1;
  QTextCodec *extraout_r2;

  pQVar1 = (QByteArray *)FUN_415bc9a8("ISO-8859-1");
  codecForHtml((QTextCodec *)param_1,pQVar1,extraout_r2);
  return;
}
