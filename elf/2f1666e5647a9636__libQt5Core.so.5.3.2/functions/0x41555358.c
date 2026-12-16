// 功能：实现 rename：处理相关业务逻辑；调用 QFile::rename、QFile，返回处理结果。
// 名称：rename
// 地址：0x41555358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::rename(QString const&, QString const&) */

undefined4 __thiscall QFile::rename(QFile *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QFile *pQStack_18;
  QString *pQStack_14;
  QString *pQStack_10;

  pQStack_18 = this;
  pQStack_14 = param_1;
  pQStack_10 = param_2;
  QFile((QFile *)&pQStack_18,(QString *)this);
  uVar1 = rename((QFile *)&pQStack_18,param_1);
  ~QFile((QFile *)&pQStack_18);
  return uVar1;
}
