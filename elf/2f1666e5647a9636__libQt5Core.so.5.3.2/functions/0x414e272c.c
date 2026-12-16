// 功能：实现 operator&：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414d5462，返回处理结果。
// 名称：operator&
// 地址：0x414e272c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QBitArray const&, QBitArray const&) */

QBitArray * operator&(QBitArray *param_1,QBitArray *param_2)

{
  QBitArray *in_r2;

  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  FUN_414d5462();
  QBitArray::operator&=(param_1,in_r2);
  return param_1;
}
