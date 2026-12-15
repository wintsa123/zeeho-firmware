// 功能：QString::fromLocal8Bit(char const*,int)：由本地 8 位编码字符串构造 QString；param_1 非空且 param_2 为 -1 时先用 strlen 求长度，再调用 QString::fromLocal8Bit_helper 并返回 this。
// 名称：fromLocal8Bit
// 地址：0xf76c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::fromLocal8Bit(char const*, int) */

QString * __thiscall QString::fromLocal8Bit(QString *this,char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (param_2 == -1)) {
    strlen(param_1);
  }
  ::QString::fromLocal8Bit_helper((char *)this,(int)param_1);
  return this;
}
