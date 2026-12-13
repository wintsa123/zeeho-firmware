// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：FUN_00019450
// 地址：0x19450
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00019450(void)

{
  int iVar1;
  timespec local_18;
  timespec local_10;

  iVar1 = clock_gettime(7,&local_18);
  if ((iVar1 == 0) && (iVar1 = clock_gettime(1,&local_10), iVar1 == 0)) {
    return local_18.tv_sec - local_10.tv_sec;
  }
  return 0;
}
