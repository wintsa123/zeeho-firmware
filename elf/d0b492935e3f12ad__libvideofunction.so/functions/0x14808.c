// 功能：ZepRender：读取 Now。
// 名称：getNow
// 地址：0x14808
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::getNow() */

longlong ZepRender::getNow(void)

{
  int iVar1;
  timeval local_18;

  iVar1 = gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    return (longlong)((local_18.tv_sec % 0x15180) * 1000 + local_18.tv_usec / 1000);
  }
  return 0;
}
