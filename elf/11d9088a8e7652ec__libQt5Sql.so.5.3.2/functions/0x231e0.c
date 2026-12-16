// 功能：实现 fieldSerial：处理相关业务逻辑；调用 QSqlResultPrivate::fieldSerial、QString::fromUtf16，包含循环遍历，返回处理结果。
// 名称：fieldSerial
// 地址：0x231e0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResultPrivate::fieldSerial(int) const */

int QSqlResultPrivate::fieldSerial(int param_1)

{
  int in_r2;
  short *psVar1;
  short asStack_e [2];
  short sStack_a;

  psVar1 = &sStack_a;
  for (; 0 < in_r2; in_r2 = in_r2 >> 4) {
    psVar1 = psVar1 + -1;
    *psVar1 = ((ushort)in_r2 & 0xf) + 0x61;
  }
  psVar1[-2] = 0x3a;
  psVar1[-1] = (short)((int)&sStack_a - (int)psVar1 >> 1) + 0x61;
  QString::fromUtf16((ushort *)param_1,(int)(psVar1 + -2));
  return param_1;
}
