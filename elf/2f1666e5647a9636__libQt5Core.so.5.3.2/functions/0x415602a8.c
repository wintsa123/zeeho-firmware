// 功能：构造 QTemporaryFile 对象。
// 名称：QTemporaryFile
// 地址：0x415602a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::QTemporaryFile(QString const&) */

QTemporaryFile * __thiscall QTemporaryFile::QTemporaryFile(QTemporaryFile *this,QString *param_1)

{
  QFilePrivate *pQVar1;

  pQVar1 = operator_new(0xc0);
  FUN_41560274();
  QFile::QFile((QFile *)this,pQVar1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_417888b4;
  QString::operator=((QString *)(*(int *)(this + 4) + 0xbc),param_1);
  return this;
}
