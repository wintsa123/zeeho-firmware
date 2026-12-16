// 功能：实现 mktemp：处理相关业务逻辑；调用 FUN_41da72dc，根据条件分支处理，返回处理结果。
// 名称：mktemp
// 地址：0x41e044c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * mktemp(char *__template)

{
  int iVar1;

  iVar1 = FUN_41da72dc(__template,0,0,2);
  if (iVar1 < 0) {
    *__template = '\0';
  }
  return __template;
}
