// 功能：实现 number：处理相关业务逻辑；调用 QByteArray::number、setNum，根据条件分支处理，返回处理结果。
// 名称：number
// 地址：0x414e3df6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::number(int, int) */

QByteArray * __thiscall QByteArray::number(QByteArray *this,int param_1,int param_2)

{
  *(undefined1 **)this = QArrayData::shared_null;
  if (param_2 == 10) {
    setNum(CONCAT44(param_1,this),param_1);
  }
  else {
    setNum(CONCAT44(param_1,this),param_1);
  }
  return this;
}
