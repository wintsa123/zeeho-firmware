// 功能：实现 hash：处理相关业务逻辑；调用 QMessageAuthenticationCode::hash、QMessageAuthenticationCode、FUN_414d7bbc、setKey、addData，返回处理结果。
// 名称：hash
// 地址：0x41505540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::hash(QByteArray const&, QByteArray const&,
   QCryptographicHash::Algorithm) */

QMessageAuthenticationCode * __thiscall
QMessageAuthenticationCode::hash
          (QMessageAuthenticationCode *this,QByteArray *param_1,QByteArray *param_2,
          undefined4 param_4)

{
  QMessageAuthenticationCode *pQStack_20;
  undefined1 *local_1c;

  local_1c = QArrayData::shared_null;
  pQStack_20 = this;
  QMessageAuthenticationCode((QMessageAuthenticationCode *)&pQStack_20,param_4,&local_1c);
  FUN_414d7bbc(&local_1c);
  setKey((QMessageAuthenticationCode *)&pQStack_20,param_2);
  addData((QMessageAuthenticationCode *)&pQStack_20,param_1);
  result();
  ~QMessageAuthenticationCode((QMessageAuthenticationCode *)&pQStack_20);
  return this;
}
