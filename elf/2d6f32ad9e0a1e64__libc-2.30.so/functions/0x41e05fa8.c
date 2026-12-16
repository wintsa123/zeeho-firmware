// 功能：实现 syslog：处理相关业务逻辑；调用 FUN_41e05bb0。
// 名称：syslog
// 地址：0x41e05fa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void syslog(int __pri,char *__fmt,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_41e05bb0(__pri,__fmt,&uStack_8,0);
  return;
}
