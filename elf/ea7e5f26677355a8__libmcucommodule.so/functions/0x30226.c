// 功能：为非空且长度为 -1 的 UTF-8 输入先计算字节数，再转交 fromUtf8_helper 构造结果字符串。
// 名称：fromUtf8
// 地址：0x30226
// 组件：libmcucommodule.so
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
