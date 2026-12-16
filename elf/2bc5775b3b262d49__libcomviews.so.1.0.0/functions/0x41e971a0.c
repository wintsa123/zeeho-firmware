// 功能：QString：执行赋值操作。
// 名称：operator=
// 地址：0x41e971a0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QString * __thiscall QString::operator=(QString *this,char *param_1)

{
  undefined4 uVar1;
  char *local_14 [2];

  local_14[0] = param_1;
  if (param_1 != (char *)0x0) {
    strlen(param_1);
  }
  ::QString::fromUtf8_helper((char *)local_14,(int)param_1);
  uVar1 = *(undefined4 *)this;
  *(char **)this = local_14[0];
  local_14[0] = (char *)uVar1;
  ~QString((QString *)local_14);
  return this;
}
