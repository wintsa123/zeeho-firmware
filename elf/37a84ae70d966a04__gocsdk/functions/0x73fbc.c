// 功能：将调用转交给 syscall。
// 名称：FUN_00073fbc
// 地址：0x73fbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073fbc(void)

{
  syscall(0xe0);
  return;
}
