// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::~QDateTime、QFile::~QFile，读写参数对象字段，返回处理结果。
// 名称：FUN_415cf0aa
// 地址：0x415cf0aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QFile * FUN_415cf0aa(QFile *param_1)

{
  QDateTime::~QDateTime((QDateTime *)(param_1 + 0xc));
  QFile::~QFile(param_1);
  return param_1;
}
