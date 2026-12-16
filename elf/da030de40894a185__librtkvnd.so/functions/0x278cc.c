// 功能：实现 poll_cleanup：清理、释放相关资源或注销对象；调用 bw_debug、timer_delete，使用字符串 "poll_cleanup: timer_created %d"，并访问全局量 DAT_0004935c，根据条件分支处理。
// 名称：poll_cleanup
// 地址：0x278cc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_cleanup(void)

{
  bw_debug(stdout,"poll_cleanup: timer_created %d",DAT_0004935c._1_1_);
  if (DAT_0004935c._1_1_ == '\x01') {
    timer_delete(DAT_0004935c._4_4_);
    return;
  }
  return;
}
