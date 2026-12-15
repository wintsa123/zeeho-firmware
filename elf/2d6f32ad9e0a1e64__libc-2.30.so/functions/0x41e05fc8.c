// 功能：将调用转交给 FUN_41e05bb0，不传入参数。
// 名称：vsyslog
// 地址：0x41e05fc8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  FUN_41e05bb0();
  return;
}
