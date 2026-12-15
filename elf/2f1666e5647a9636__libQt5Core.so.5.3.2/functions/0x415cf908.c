// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QDateTime::QDateTime、FUN_415cf880，读写参数对象字段，返回处理结果。
// 名称：FUN_415cf908
// 地址：0x415cf908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QFile * FUN_415cf908(QFile *param_1,QString *param_2)

{
  QFile::QFile(param_1,param_2);
  QDateTime::QDateTime((QDateTime *)(param_1 + 0xc));
  param_1[0x10] = (QFile)0x0;
  FUN_415cf880(param_1);
  return param_1;
}
