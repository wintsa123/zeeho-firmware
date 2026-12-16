// 功能：QString::fromUtf8(const char*, int)：输入端为 UTF-8 字符串，长度参数为 -1 时先 strlen，随后调用 QString::fromUtf8_helper 生成 QString。
// 名称：fromUtf8
// 地址：0x3f1ec
// 组件：libapis.so.1.0.0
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
