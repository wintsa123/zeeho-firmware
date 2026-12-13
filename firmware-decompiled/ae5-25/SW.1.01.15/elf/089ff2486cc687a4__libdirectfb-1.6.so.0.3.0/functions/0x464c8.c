// 功能：功能未能确认；可见对 pthread_key_delete、__errno_location 的调用。
// 名称：Core_TLS__deinit
// 地址：0x464c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Core_TLS__deinit(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_key_delete(DAT_000c0c44);
  if (iVar1 == 0) {
    DAT_000c0c44 = 0xffffffff;
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
