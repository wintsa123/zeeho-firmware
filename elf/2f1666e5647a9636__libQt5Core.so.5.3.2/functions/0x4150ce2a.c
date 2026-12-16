// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，返回处理结果。
// 名称：operator>>
// 地址：0x4150ce2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QChar&) */

QDataStream * operator>>(QDataStream *param_1,QChar *param_2)

{
  undefined4 uStack_14;

  uStack_14 = param_2;
  QDataStream::operator>>(param_1,(short *)((int)&uStack_14 + 2));
  *(undefined2 *)param_2 = uStack_14._2_2_;
  return param_1;
}
