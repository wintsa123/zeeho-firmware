// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4187e084
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QSizePolicy&) */

QDataStream * operator>>(QDataStream *param_1,QSizePolicy *param_2)

{
  ushort uVar1;
  QSizePolicy *local_14 [2];

  local_14[0] = param_2;
  QDataStream::operator>>(param_1,(int *)local_14);
  uVar1 = (ushort)local_14[0];
  *(ushort *)(param_2 + 2) =
       uVar1 & 0xff | (ushort)((((uint)local_14[0] & 0x3fff) >> 9) << 8) |
       (ushort)((((uint)local_14[0] & 0x1ff) >> 8) << 0xd) | uVar1 & 0x4000 | uVar1 & 0x8000;
  param_2[1] = SUB41((uint)local_14[0] >> 0x10,0);
  *param_2 = SUB41((uint)local_14[0] >> 0x18,0);
  return param_1;
}
