// 功能：实现 btsnoop_close：清理、释放相关资源或注销对象；调用 pthread_mutex_destroy、close、free、fprintf，使用字符串 "[GOC-D] stop dump hci data %s"，并访问全局量 DAT_00485c1c，根据条件分支处理。
// 名称：btsnoop_close
// 地址：0x296560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void btsnoop_close(void)

{
  if (DAT_00485c1c != (int *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00485c1c + 1));
    if (*DAT_00485c1c != -1) {
      close(*DAT_00485c1c);
    }
    free(DAT_00485c1c);
    DAT_00485c1c = (int *)0x0;
    fprintf(stdout,"[GOC-D] stop dump hci data %s","\n");
  }
  return;
}
