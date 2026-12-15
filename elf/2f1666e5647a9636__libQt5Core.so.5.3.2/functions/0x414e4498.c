// 功能：实现 fromBase64：处理相关业务逻辑；调用 QByteArray::fromBase64，返回处理结果。
// 名称：fromBase64
// 地址：0x414e4498
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fromBase64(QByteArray const&) */

QByteArray * __thiscall QByteArray::fromBase64(QByteArray *this,QByteArray *param_1)

{
  fromBase64(this,param_1,0);
  return this;
}
