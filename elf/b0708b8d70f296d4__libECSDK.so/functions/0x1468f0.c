// 功能：实现 outsig_deinit：清理、释放相关资源或注销对象；调用 close。
// 名称：outsig_deinit
// 地址：0x1468f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_deinit(void)

{
  close((int)pipefd);
  close(pipefd._4_4_);
  return;
}
