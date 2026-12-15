// 功能：QString::fromUtf8(char const*, int)：从 UTF-8 C 字符串构造 QString，长度为 -1 时先求 strlen。
// 名称：fromUtf8
// 地址：0x41f98484
// 组件：libappframework.so.1.0.0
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
