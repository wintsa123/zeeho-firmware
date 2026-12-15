// 功能：实现 basename：处理相关业务逻辑；调用 rindex，根据条件分支处理，返回处理结果。
// 名称：basename
// 地址：0x41dccbbc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * basename(char *__filename)

{
  char *pcVar1;

  pcVar1 = rindex(__filename,0x2f);
  if (pcVar1 == (char *)0x0) {
    return __filename;
  }
  return pcVar1 + 1;
}
