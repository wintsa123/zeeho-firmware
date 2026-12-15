// 功能：实现 mkdtemp：处理相关业务逻辑；调用 FUN_41da72dc，根据条件分支处理，返回处理结果。
// 名称：mkdtemp
// 地址：0x41e044fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * mkdtemp(char *__template)

{
  int iVar1;

  iVar1 = FUN_41da72dc(__template,0,0,1);
  if (iVar1 != 0) {
    __template = (char *)0x0;
  }
  return __template;
}
