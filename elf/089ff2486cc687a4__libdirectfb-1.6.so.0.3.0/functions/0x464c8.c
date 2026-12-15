// 功能：实现 Core_TLS__deinit：清理、释放相关资源或注销对象；调用 pthread_key_delete、__errno_location、errno2result，操作全局量 DAT_000c0c44，根据条件分支处理。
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
