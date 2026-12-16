// 功能：实现 td_thr_dbsuspend：处理相关业务逻辑；调用 write，使用字符串 "td_thr_dbsuspend "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_dbsuspend
// 地址：0x1212c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_thr_dbsuspend(void)

{
  if (DAT_00025190 == 0) {
    return 0xe;
  }
  write(2,"td_thr_dbsuspend\n",0x11);
  return 0xe;
}
