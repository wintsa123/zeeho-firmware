// 功能：实现 td_log：输出日志或调试信息；调用 write，使用字符串 "td_log "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_log
// 地址：0x11058
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_log(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_log\n",7);
  return 0;
}
