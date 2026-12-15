// 功能：QString::fromUtf8：若传入 C 字符串非空且长度为 -1，则先 strlen 求长度，再调用 QString::fromUtf8_helper 构造 UTF-8 字符串。
// 名称：fromUtf8
// 地址：0x52b96
// 组件：libcfeasyconnect.so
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
