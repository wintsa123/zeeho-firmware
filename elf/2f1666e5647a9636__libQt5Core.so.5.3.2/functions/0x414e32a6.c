// 功能：实现 number：处理相关业务逻辑；调用 QByteArray::number、setNum，返回处理结果。
// 名称：number
// 地址：0x414e32a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::number(double, char, int) */

QByteArray * QByteArray::number(double param_1,char param_2,int param_3)

{
  QByteArray *this;
  int in_r2;

  this = (QByteArray *)(int)param_2;
  *(undefined1 **)this = QArrayData::shared_null;
  setNum(this,param_1,(char)param_3,in_r2);
  return this;
}
