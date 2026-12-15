// 功能：通过过程链接表转发对 libbinder.so::android::IBinder::remoteBinder 的调用。
// 名称：remoteBinder
// 地址：0x12380
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::remoteBinder(void)

{
  remoteBinder();
  return;
}
