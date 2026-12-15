// 功能：实现 _sethtent：处理相关业务逻辑；调用 fopen、rewind，使用字符串 "/etc/hosts"，并访问全局量 DAT_0002c658，根据条件分支处理。
// 名称：_sethtent
// 地址：0x1901c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void _sethtent(undefined4 param_1)

{
  if (DAT_0002c658 == (FILE *)0x0) {
    DAT_0002c658 = fopen("/etc/hosts","rce");
  }
  else {
    rewind(DAT_0002c658);
  }
  DAT_0002c65c = param_1;
  return;
}
