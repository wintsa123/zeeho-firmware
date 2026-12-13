// 功能：通过过程链接表转发对 __endmntent 的调用。
// 名称：__endmntent
// 地址：0x420f4928
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __endmntent(void)

{
  __endmntent();
  return;
}
