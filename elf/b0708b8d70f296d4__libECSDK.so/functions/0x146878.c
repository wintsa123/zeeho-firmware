// 功能：实现 outsig_send：设置、写入或发送数据；调用 write，根据条件分支处理。
// 名称：outsig_send
// 地址：0x146878
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_send(void)

{
  if (pipefd._4_4_ == 0) {
    return;
  }
  write(pipefd._4_4_,"1",1);
  return;
}
