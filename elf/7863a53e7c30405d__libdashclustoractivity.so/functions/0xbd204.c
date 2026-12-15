// 功能：QString::fromUtf8(char const*, int) 的转发包装：当长度参数为 -1 时按 NUL 终止串计算 strlen，随后委托 QString::fromUtf8_helper 构造 QString。
// 名称：fromUtf8
// 地址：0xbd204
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::fromUtf8(char const*, int) */

QString * __thiscall QString::fromUtf8(QString *this,char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (param_2 == -1)) {
    strlen(param_1);
  }
  ::QString::fromUtf8_helper((char *)this,(int)param_1);
  return this;
}
