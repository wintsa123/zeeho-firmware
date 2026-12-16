// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<<
// 地址：0x4187e044
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QSizePolicy const&) */

void operator<<(QDataStream *param_1,QSizePolicy *param_2)

{
  uint uVar1;

  uVar1 = (uint)(byte)param_2[3];
  QDataStream::operator<<
            (param_1,(byte)param_2[2] & 0xf0 | ((uVar1 & 0x3f) >> 5) << 8 | (byte)param_2[2] & 0xf |
                     (uVar1 & 0x1f) << 9 | ((uVar1 & 0x7f) >> 6) << 0xe |
                     (uint)((byte)param_2[3] >> 7) << 0xf | (uint)(byte)param_2[1] << 0x10 |
                     (uint)(byte)*param_2 << 0x18);
  return;
}
