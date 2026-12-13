// 功能：QString：执行赋值操作。
// 名称：operator=
// 地址：0x41f987e8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QString * __thiscall QString::operator=(QString *this,char *param_1)

{
  undefined4 uVar1;
  char *local_14 [2];

  local_14[0] = param_1;
  fromUtf8((QString *)local_14,param_1,-1);
  uVar1 = *(undefined4 *)this;
  *(char **)this = local_14[0];
  local_14[0] = (char *)uVar1;
  ~QString((QString *)local_14);
  return this;
}
