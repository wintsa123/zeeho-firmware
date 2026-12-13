// 功能：功能未能确认；可见对 __fxstat64 的调用。
// 名称：FUN_00031f9c
// 地址：0x31f9c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00031f9c(int param_1)

{
  int iVar1;
  stat64 sStack_70;

  iVar1 = __fxstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return (sStack_70.st_mode & 0xf000) == 0x6000;
  }
  return false;
}
