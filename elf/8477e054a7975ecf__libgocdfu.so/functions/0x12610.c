// 功能：实现 smReset：清理、释放相关资源或注销对象；调用 close、free，操作全局量 DAT_000235d4、DAT_000235d8，根据条件分支处理。
// 名称：smReset
// 地址：0x12610
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smReset(void)

{
  DAT_000235d4 = 0;
  DAT_000235d8 = 0;
  DAT_000235dc = 0;
  DAT_000235e0 = 0;
  DAT_000235e4 = 0;
  DAT_000235e8 = 0;
  DAT_000235d0 = 0;
  if (DAT_000235ec != 0) {
    close(DAT_000235ec);
    DAT_000235ec = 0;
  }
  if (DAT_000235cc != (void *)0x0) {
    free(DAT_000235cc);
  }
  DAT_000235cc = (void *)0x0;
  return;
}
